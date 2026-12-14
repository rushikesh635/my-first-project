#include <iostream>
#include "calculator.h"

using namespace std;

bool testAdd() {
    return add(10, 20) == 30;
}

bool testSubtract() {
    return subtract(20, 10) == 10;
}

bool testMultiply() {
    return multiply(5, 5) == 25;
}

int main() {
    int passed = 0;
    int failed = 0;

    if (testAdd()) {
        cout << "PASS: Addition Test" << endl;
        passed++;
    } else {
        cout << "FAIL: Addition Test" << endl;
        failed++;
    }

    if (testSubtract()) {
        cout << "PASS: Subtraction Test" << endl;
        passed++;
    } else {
        cout << "FAIL: Subtraction Test" << endl;
        failed++;
    }

    if (testMultiply()) {
        cout << "PASS: Multiplication Test" << endl;
        passed++;
    } else {
        cout << "FAIL: Multiplication Test" << endl;
        failed++;
    }

    cout << "\nTotal Passed: " << passed << endl;
    cout << "Total Failed: " << failed << endl;

    return failed == 0 ? 0 : 1;
}