// logging.cpp
#include "logging.h"
#include <fstream>
#include <iostream>

// ANSI color codes for terminal output
const std::string BLUE = "\033[34m";
const std::string ORANGE = "\033[33m";
const std::string RED = "\033[31m";
const std::string RESET = "\033[0m";

// Global log file
static std::ofstream logFile;

bool initLog(const std::string& filename) {
	// Open file in truncation mode to overwrite previous content
	logFile.open(filename, std::ios::out | std::ios::trunc);

	if (!logFile.is_open()) {
		std::cerr << "Failed to open log file: " << filename << std::endl;
		return false;
	}

	return true;
}

void dbg(LogType type, const std::string& message) {
	if (!logFile.is_open()) {
		return;  // Log not initialized
	}

	std::string typeStr;
	std::string colorCode;

	// Set type string and color based on log type
	switch (type) {
		case LOG_NOTE:
			typeStr = "NOTE";
			colorCode = BLUE;
			break;
		case LOG_WARNING:
			typeStr = "WARNING";
			colorCode = ORANGE;
			break;
		case LOG_ERROR:
			typeStr = "ERROR";
			colorCode = RED;
			break;
		default:
			typeStr = "UNKNOWN";
			colorCode = RESET;
	}

	// Write to log file (without colors)
	logFile << "[" << typeStr << "] " << message << std::endl;

	// Make sure it's written immediately
	logFile.flush();
}

void closeLog() {
	if (logFile.is_open()) {
		logFile.close();
	}
}