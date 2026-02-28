#include <iostream>
#include <list>
#include <string>

#include "back_inserter_iterator.hpp"
#include "back_inserter.hpp"

void test_title(const std::string& title)
{
    std::cout << "\n========== " << title << " ==========\n";
}

/* -------------------------------------------------- */
/* BASIC INSERT TEST */
/* -------------------------------------------------- */

void test_basic_insertion()
{
    test_title("Basic Insertion (int)");

    std::list<int> l{1, 2, 3};

    auto it = mystd::back_inserter(l);
    it = 4;
    it = 5;

    std::cout << "List contents: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nSize: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* OPERATOR CHAINING (* and ++) */
/* -------------------------------------------------- */

void test_operator_behavior()
{
    test_title("Operator *, ++ Behavior");

    std::list<int> l{10, 20};

    auto it = mystd::back_inserter(l);

    *it = 30;
    ++it = 40;
    it++ = 50;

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

    auto it = mystd::back_inserter(l);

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

    auto it = mystd::back_inserter(l);
    it = 100;

    std::cout << "After inserting into empty list: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nSize: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* MULTIPLE INSERTIONS LOOP */
/* -------------------------------------------------- */

void test_multiple_insertions()
{
    test_title("Multiple Insertions (Loop)");

    std::list<int> l;

    auto it = mystd::back_inserter(l);

    for (int i = 0; i < 5; ++i)
        it = i * 10;

    std::cout << "List contents: ";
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
    test_operator_behavior();
    test_move_semantics();
    test_empty_container();
    test_multiple_insertions();

    std::cout << "\n========== All Tests Completed ==========\n";

    return 0;
}