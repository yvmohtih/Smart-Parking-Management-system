#pragma once

#include <string>

class Logger {
public:
    Logger() = default;
    explicit Logger(std::string name);

    void setName(const std::string& name);
    std::string name() const;

    void setLogFile(const std::string& filePath);
    void log(const std::string& message) const;
    void logInfo(const std::string& message) const;
    void logWarning(const std::string& message) const;
    void logError(const std::string& message) const;

private:
    void writeLine(const std::string& level, const std::string& message) const;

    std::string name_;
    std::string logFilePath_;
};
