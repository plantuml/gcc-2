pluginManagement {
	// ./gradlew -PteavmVersion=x.y.z ... to try another version of TeaVM
	val teavmVersion = providers.gradleProperty("teavmVersion").getOrElse("0.17.1")
	repositories {
		gradlePluginPortal()
		mavenCentral()
		maven("https://teavm.org/maven/repository")
	}
	plugins {
		id("org.teavm") version teavmVersion
	}
}

rootProject.name = "nested-while"
