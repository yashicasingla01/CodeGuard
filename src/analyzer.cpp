#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

#include "analyzer.h"

using namespace std;

void Analyzer::checkNamespace(
    const string& line,
    int lineNumber
) {

    if (line.find("using namespace std") != string::npos) {

        Diagnostic issue;

        issue.ruleID = "CG001";
        issue.message = "Avoid using namespace std";
        issue.severity = "WARNING";
        issue.lineNumber = lineNumber;

        issues.push_back(issue);
    }
}

void Analyzer::checkWhitespace(
    const string& line,
    int lineNumber
) {

    if (!line.empty() &&
        (line.back() == ' ' || line.back() == '\t')) {

        Diagnostic issue;

        issue.ruleID = "CG002";
        issue.message = "Trailing whitespace detected";
        issue.severity = "WARNING";
        issue.lineNumber = lineNumber;

        issues.push_back(issue);
    }
}

void Analyzer::checkLongLine(
    const string& line,
    int lineNumber
) {

    if (line.length() > 100) {

        Diagnostic issue;

        issue.ruleID = "CG003";
        issue.message = "Line exceeds 100 characters";
        issue.severity = "WARNING";
        issue.lineNumber = lineNumber;

        issues.push_back(issue);
    }
}

void Analyzer::analyzeFile(const string& filename) {

    ifstream file(filename);

    if (!file.is_open()) {
        cout << "Cannot open file!" << endl;
        return;
    }

    string line;
    int lineNumber = 0;

    issues.clear();

    while (getline(file, line)) {

        lineNumber++;

        checkNamespace(line, lineNumber);

        checkWhitespace(line, lineNumber);

        checkLongLine(line, lineNumber);
    }

    file.close();
}

vector<Diagnostic> Analyzer::getIssues() const {

    return issues;
}