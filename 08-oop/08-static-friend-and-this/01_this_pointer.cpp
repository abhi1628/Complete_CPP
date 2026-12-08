// Inside a member function, this points to the object the function was called on.
// Uses: telling a member apart from a parameter with the same name, returning
// *this for method chaining, and checking for self-assignment.
#include <iostream>
#include <string>

class QueryBuilder {
    std::string table;
    std::string condition;
    int limit = 0;

public:
    QueryBuilder& from(const std::string& table) {
        this->table = table;   // this-> distinguishes the member from the parameter
        return *this;
    }
    QueryBuilder& where(const std::string& condition) {
        this->condition = condition;
        return *this;
    }
    QueryBuilder& take(int limit) {
        this->limit = limit;
        return *this;
    }
    std::string build() const {
        std::string q = "SELECT * FROM " + table;
        if (!condition.empty())
            q += " WHERE " + condition;
        if (limit > 0)
            q += " LIMIT " + std::to_string(limit);
        return q;
    }
    const QueryBuilder* address() const { return this; }
};

int main() {
    QueryBuilder q;
    std::cout << q.from("students").where("cgpa > 8").take(10).build() << '\n';
    std::cout << std::boolalpha << "this == &q : " << (q.address() == &q) << '\n';
    return 0;
}
