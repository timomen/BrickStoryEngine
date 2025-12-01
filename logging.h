#pragma once

// logging.h
#ifndef LOGGING_H
#define LOGGING_H

#include <string>

// Log types
enum LogType {
	LOG_NOTE,
	LOG_WARNING,
	LOG_ERROR
};

// Initialize the logging system
bool initLog(const std::string& filename = "debug.log");

// Log a message with specified type
void dbg(LogType type, const std::string& message);

// Close the logging system
void closeLog();

#endif // LOGGING_H