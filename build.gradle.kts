import org.teavm.gradle.api.OptimizationLevel

plugins {
	java
	id("org.teavm")
}

repositories {
	mavenCentral()
	maven("https://teavm.org/maven/repository")
}

tasks.withType<JavaCompile> {
	options.release.set(17)
}

// -PmainClass=NestedWhile|NestedWhileVirtual
// -Popt=NONE|BALANCED|AGGRESSIVE (BALANCED is the default of the plugin for JavaScript)
// -Pobfuscated=true, -Pstrict=true (JavaScript only)
val main = providers.gradleProperty("mainClass").getOrElse("NestedWhile")
val opt = OptimizationLevel.valueOf(providers.gradleProperty("opt").getOrElse("BALANCED"))

teavm {
	js {
		mainClass.set(main)
		optimization.set(opt)
		obfuscated.set(providers.gradleProperty("obfuscated").getOrElse("false").toBoolean())
		strict.set(providers.gradleProperty("strict").getOrElse("false").toBoolean())
	}
	wasmGC {
		mainClass.set(main)
		optimization.set(opt)
	}
	c {
		mainClass.set(main)
		optimization.set(opt)
	}
}

// the same program on the JVM
tasks.register<JavaExec>("runJvm") {
	classpath = sourceSets["main"].runtimeClasspath
	mainClass.set(main)
}
