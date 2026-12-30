#include <iostream>
#include <string>

#include "analyzer.h"
#include "report.h"

using namespace std;

int main() {

    string filename;

    cout << "================================\n";
    cout << "       CODEGUARD ANALYZER\n";
    cout << "================================\n";

    cout << "Enter C++ file name: ";

    cin >> filename;

    Analyzer analyzer;

    analyzer.analyzeFile(filename);

    Report report;

    report.display(analyzer.getIssues());

    return 0;
}