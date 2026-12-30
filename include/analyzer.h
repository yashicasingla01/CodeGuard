#ifndef ANALYZER_H
#define ANALYZER_H

#include <string>
#include <vector>

#include "diagnostic.h"

class Analyzer {

private:

    std::vector<Diagnostic> issues;

public:

    void analyzeFile(const std::string& filename);

    void checkNamespace(
        const std::string& line,
        int lineNumber
    );

    void checkWhitespace(
        const std::string& line,
        int lineNumber
    );

    void checkLongLine(
        const std::string& line,
        int lineNumber
    );

    std::vector<Diagnostic> getIssues() const;
};

#endif