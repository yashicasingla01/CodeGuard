#ifndef REPORT_H
#define REPORT_H

#include <vector>
#include "diagnostic.h"

class Report {

public:

    void display(
        const std::vector<Diagnostic>& issues
    );

};

#endif