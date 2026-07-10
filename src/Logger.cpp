#include "Logger.h"

#include <fstream>
#include <iostream>
#include <utility>

Logger::Logger(std::string name) : name_(std::move(name)) {}

void Logger::setName(const std::string& name) {
    name_ = name;
}

std::string Logger::name() const {
    return name_;
}

void Logger::setLogFile(const std::string& filePath) {
    logFilePath_ = filePath;
}

void Logger::log(const std::string& message) const {
    writeLine("INFO", message);
}

void Logger::logInfo(const std::string& message) const {
    writeLine("INFO", message);
}

void Logger::logWarning(const std::string& message) const {
    writeLine("WARNING", message);
}

void Logger::logError(const std::string& message) const {
    writeLine("ERROR", message);
}

void Logger::writeLine(const std::string& level, const std::string& message) const {
    const std::string line = "[" + name_ + "] [" + level + "] " + message;

    std::cout << line << std::endl;

    if (!logFilePath_.empty()) {
        std::ofstream file(logFilePath_, std::ios::app);
        if (file.is_open()) {
            file << line << std::endl;
        }
    }
}
