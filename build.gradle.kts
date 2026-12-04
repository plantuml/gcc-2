plugins {
	java
	id("org.teavm") version "0.17.0"
}

repositories {
	mavenCentral()
}

tasks.withType<JavaCompile> {
	options.release.set(17)
}

teavm {
	c {
		mainClass.set("BitCount")
		obfuscated.set(false)
		// full names (c/classes/java/lang/Integer.c) rather than short ones (c/c/j/l/Integer.c)
		shortFileNames.set(false)
		// default optimization (AGGRESSIVE) and heap of TeaVM
	}
}
