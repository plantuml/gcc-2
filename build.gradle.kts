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

// -Popt=NONE|BALANCED|AGGRESSIVE
val main = "CloneArray"
val opt = OptimizationLevel.valueOf(providers.gradleProperty("opt").getOrElse("BALANCED"))

teavm {
	// The bug is in the C backend only (Object.cloneLowLevel): JavaScript and Wasm GC
	// clone arrays in another way. They are built for comparison.
	js {
		mainClass.set(main)
		optimization.set(opt)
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
