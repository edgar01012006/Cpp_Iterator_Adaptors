#include <iostream>
#include <list>
#include <string>

#include "front_inserter_iterator.hpp"
#include "front_inserter.hpp"

void test_title(const std::string& title)
{
    std::cout << "\n========== " << title << " ==========\n";
}

/* -------------------------------------------------- */
/* BASIC INSERT TEST */
/* -------------------------------------------------- */

void test_basic_insertion()
{
    test_title("Basic Front Insertion (int)");

    std::list<int> l{3, 4, 5};

    auto it = mystd::front_inserter(l);
    it = 2;
    it = 1;

    std::cout << "List contents: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nSize: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* ORDER REVERSAL TEST */
/* -------------------------------------------------- */

void test_order_reversal()
{
    test_title("Order Reversal Behavior");

    std::list<int> l;

    auto it = mystd::front_inserter(l);

    for (int i = 1; i <= 5; ++i)
        it = i;

    std::cout << "Inserted 1..5 using front_inserter:\n";
    std::cout << "Expected order: 5 4 3 2 1\n";
    std::cout << "Actual order:   ";

    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\n";
}

/* -------------------------------------------------- */
/* OPERATOR *, ++ TEST */
/* -------------------------------------------------- */

void test_operator_behavior()
{
    test_title("Operator *, ++ Behavior");

    std::list<int> l{100};

    auto it = mystd::front_inserter(l);

    *it = 90;
    ++it = 80;
    it++ = 70;

    std::cout << "After chained operations: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nSize: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* MOVE SEMANTICS TEST */
/* -------------------------------------------------- */

struct test_class
{
    int _i;
    double _d;
    float _f;

    test_class(int i, double d, float f)
        : _i{i}, _d{d}, _f{f} {}

    friend std::ostream& operator<<(std::ostream& os, const test_class& other)
    {
        os << other._i << " "
           << other._d << " "
           << other._f;
        return os;
    }
};

void test_move_semantics()
{
    test_title("Move Semantics");

    std::list<test_class> l{
        test_class(1, 1.1, 1.1f),
        test_class(2, 2.2, 2.2f)
    };

    auto it = mystd::front_inserter(l);

    test_class temp(3, 3.3, 3.3f);
    it = temp;                      // lvalue
    it = test_class(4, 4.4, 4.4f);  // rvalue
    it = std::move(temp);           // moved lvalue

    std::cout << "List contents:\n";
    for (const auto& obj : l)
        std::cout << obj << "\n";

    std::cout << "Size: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* EMPTY CONTAINER TEST */
/* -------------------------------------------------- */

void test_empty_container()
{
    test_title("Empty Container");

    std::list<int> l;

    auto it = mystd::front_inserter(l);
    it = 42;

    std::cout << "After inserting into empty list: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nSize: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* MAIN */
/* -------------------------------------------------- */

int main()
{
    test_basic_insertion();
    test_order_reversal();
    test_operator_behavior();
    test_move_semantics();
    test_empty_container();

    std::cout << "\n========== All Tests Completed ==========\n";

    return 0;
}