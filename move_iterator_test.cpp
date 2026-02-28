#include <iostream>
#include <vector>
#include <list>
#include <string>
#include <iterator>

#include "move_iterator.hpp"

void test_title(const std::string& title)
{
    std::cout << "\n========== " << title << " ==========\n";
}

/* -------------------------------------------------- */
/* BASIC DEREFERENCE TEST (vector<string>) */
/* -------------------------------------------------- */

void test_basic_dereference()
{
    test_title("Basic Dereference (Move from vector<string>)");

    std::vector<std::string> v{"one", "two", "three"};

    mystd::move_iterator<std::vector<std::string>::iterator> it(v.begin());

    std::string moved = *it;

    std::cout << "Moved value: " << moved << "\n";
    std::cout << "Vector[0] after move: \"" << v[0] << "\"\n";
}

/* -------------------------------------------------- */
/* INCREMENT / DECREMENT TEST */
/* -------------------------------------------------- */

void test_increment_decrement()
{
    test_title("Increment / Decrement Behavior");

    std::vector<int> v{10, 20, 30};

    mystd::move_iterator<std::vector<int>::iterator> it(v.begin());

    std::cout << "Initial: " << *it << "\n";

    ++it;
    std::cout << "After ++: " << *it << "\n";

    it++;
    std::cout << "After it++: " << *it << "\n";

    --it;
    std::cout << "After --: " << *it << "\n";

    it--;
    std::cout << "After it--: " << *it << "\n";
}

/* -------------------------------------------------- */
/* RANDOM ACCESS OPERATOR[] TEST */
/* -------------------------------------------------- */

void test_random_access()
{
    test_title("Random Access operator[]");

    std::vector<std::string> v{"A", "B", "C", "D"};

    mystd::move_iterator<std::vector<std::string>::iterator> it(v.begin());

    std::string moved = it[2];

    std::cout << "Moved value at index 2: " << moved << "\n";
    std::cout << "Vector[2] after move: \"" << v[2] << "\"\n";
}

/* -------------------------------------------------- */
/* BASE() TEST */
/* -------------------------------------------------- */

void test_base_function()
{
    test_title("base() Function");

    std::vector<int> v{1, 2, 3};

    mystd::move_iterator<std::vector<int>::iterator> it(v.begin() + 1);

    auto base_it = it.base();

    std::cout << "Value via base(): " << *base_it << "\n";
}

/* -------------------------------------------------- */
/* COPY CONSTRUCTION TEST */
/* -------------------------------------------------- */

void test_copy_construction()
{
    test_title("Copy Construction");

    std::vector<int> v{100, 200, 300};

    mystd::move_iterator<std::vector<int>::iterator> it1(v.begin());
    mystd::move_iterator<std::vector<int>::iterator> it2(it1);

    std::cout << "Original: " << *it1 << "\n";
    std::cout << "Copy:     " << *it2 << "\n";
}

/* -------------------------------------------------- */
/* ASSIGNMENT TEST */
/* -------------------------------------------------- */

void test_assignment()
{
    test_title("Assignment Operator");

    std::vector<int> v{7, 8, 9};

    mystd::move_iterator<std::vector<int>::iterator> it1(v.begin());
    mystd::move_iterator<std::vector<int>::iterator> it2(v.begin() + 2);

    it2 = it1;

    std::cout << "After assignment, it2 points to: " << *it2 << "\n";
}

/* -------------------------------------------------- */
/* MOVE WITH CUSTOM TYPE */
/* -------------------------------------------------- */

struct test_class
{
    std::string value;

    test_class(std::string v) : value(std::move(v)) {}

    friend std::ostream& operator<<(std::ostream& os, const test_class& obj)
    {
        os << obj.value;
        return os;
    }
};

void test_custom_type_move()
{
    test_title("Move with Custom Type");

    std::vector<test_class> v{
        test_class("alpha"),
        test_class("beta")
    };

    mystd::move_iterator<std::vector<test_class>::iterator> it(v.begin());

    test_class moved = *it;

    std::cout << "Moved object: " << moved << "\n";
    std::cout << "Original after move: \"" << v[0] << "\"\n";
}

/* -------------------------------------------------- */
/* MAIN */
/* -------------------------------------------------- */

int main()
{
    test_basic_dereference();
    test_increment_decrement();
    test_random_access();
    test_base_function();
    test_copy_construction();
    test_assignment();
    test_custom_type_move();

    std::cout << "\n========== All Tests Completed ==========\n";

    return 0;
}