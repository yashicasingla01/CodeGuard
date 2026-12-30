#ifndef DIAGNOSTIC_H
#define DIAGNOSTIC_H

#include <string>

struct Diagnostic {
    std::string ruleID;
    std::string message;
    std::string severity;

    int lineNumber;
};

#endif