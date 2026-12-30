#include <iostream>
#include "report.h"

using namespace std;

void Report::display(
    const vector<Diagnostic>& issues
) {

    cout << "\n========== CODEGUARD REPORT ==========\n";

    if (issues.empty()) {

        cout << "No issues found!\n";

    }

    for (const auto& issue : issues) {

        cout << "\n[" << issue.severity << "] ";

        cout << issue.ruleID << endl;

        cout << "Line: "
             << issue.lineNumber << endl;

        cout << "Issue: "
             << issue.message << endl;
    }

    cout << "\nTotal issues: "
         << issues.size() << endl;

    cout << "======================================\n";
}