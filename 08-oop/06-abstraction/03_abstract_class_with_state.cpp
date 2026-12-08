// An abstract class can hold data and constructors that every subclass shares.
// The template method pattern puts the fixed algorithm in the base class and
// leaves only the varying steps pure virtual.
#include <iostream>
#include <string>
#include <utility>

class Report {
    std::string title_;

protected:
    explicit Report(std::string title) : title_(std::move(title)) {}

    virtual void body() const = 0;                       // varies per report
    virtual std::string footer() const { return "-- end --"; }  // optional override

public:
    virtual ~Report() = default;

    void generate() const {                              // fixed sequence
        std::cout << "== " << title_ << " ==\n";
        body();
        std::cout << footer() << "\n\n";
    }
};

class SalesReport : public Report {
public:
    SalesReport() : Report("Sales") {}

protected:
    void body() const override { std::cout << "Q3 revenue: 4.2M\n"; }
};

class AuditReport : public Report {
public:
    AuditReport() : Report("Audit") {}

protected:
    void body() const override { std::cout << "No issues found\n"; }
    std::string footer() const override { return "-- signed: auditor --"; }
};

int main() {
    SalesReport sales;
    AuditReport audit;
    sales.generate();
    audit.generate();
    return 0;
}
