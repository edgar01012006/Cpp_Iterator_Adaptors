#include <iostream>
#include <list>
#include <vector>
#include <string>

#include "insert_iterator.hpp"
#include "inserter.hpp"

void test_title(const std::string& title)
{
    std::cout << "\n========== " << title << " ==========\n";
}

/* -------------------------------------------------- */
/* BASIC INSERT TEST (MIDDLE POSITION) */
/* -------------------------------------------------- */

void test_basic_insertion()
{
    test_title("Basic Insertion (Middle)");

    std::list<int> l{1, 2, 5, 6};

    auto pos = std::next(l.begin(), 2); // before 5
    auto it = mystd::inserter(l, pos);

    it = 3;
    it = 4;

    std::cout << "List contents: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nExpected: 1 2 3 4 5 6\n";
    std::cout << "Size: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* INSERT AT BEGINNING */
/* -------------------------------------------------- */

void test_insert_at_beginning()
{
    test_title("Insert At Beginning");

    std::list<int> l{3, 4, 5};

    auto it = mystd::inserter(l, l.begin());

    it = 1;
    it = 2;

    std::cout << "List contents: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nExpected: 1 2 3 4 5\n";
    std::cout << "Size: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* INSERT AT END */
/* -------------------------------------------------- */

void test_insert_at_end()
{
    test_title("Insert At End");

    std::list<int> l{1, 2, 3};

    auto it = mystd::inserter(l, l.end());

    it = 4;
    it = 5;

    std::cout << "List contents: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nExpected: 1 2 3 4 5\n";
    std::cout << "Size: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* OPERATOR *, ++ TEST */
/* -------------------------------------------------- */

void test_operator_behavior()
{
    test_title("Operator *, ++ Behavior");

    std::list<int> l{10, 40};

    auto pos = std::next(l.begin()); // before 40
    auto it = mystd::inserter(l, pos);

    *it = 20;
    ++it = 30;
    it++ = 35;

    std::cout << "After chained operations: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nExpected: 10 20 30 35 40\n";
    std::cout << "Size: " << l.size() << "\n";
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
        test_class(5, 5.5, 5.5f)
    };

    auto pos = std::next(l.begin());
    auto it = mystd::inserter(l, pos);

    test_class temp(2, 2.2, 2.2f);

    it = temp;                         // lvalue
    it = test_class(3, 3.3, 3.3f);     // rvalue
    it = std::move(temp);              // moved lvalue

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

    auto it = mystd::inserter(l, l.begin());

    it = 42;
    it = 84;

    std::cout << "After inserting into empty list: ";
    for (const auto& v : l)
        std::cout << v << " ";

    std::cout << "\nExpected: 42 84\n";
    std::cout << "Size: " << l.size() << "\n";
}

/* -------------------------------------------------- */
/* MULTIPLE INSERTIONS LOOP */
/* -------------------------------------------------- */

void test_multiple_insertions()
{
    test_title("Multiple Insertions (Loop)");

    std::list<int> l{100};

    auto it = mystd::inserter(l, l.begin());

    for (int i = 1; i <= 5; ++i)
        it = i;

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
    test_insert_at_beginning();
    test_insert_at_end();
    test_operator_behavior();
    test_move_semantics();
    test_empty_container();
    test_multiple_insertions();

    std::cout << "\n========== All Tests Completed ==========\n";

    return 0;
}