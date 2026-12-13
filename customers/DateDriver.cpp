/**
 * @file DateDriver.cpp
 * @brief Runs small tests for the Date class.
 * @details Shows default, parameter, and string constructors, prints dates, checks comparisons, and handles a bad date.
 * @see Date.h
 */
#include <iostream>
#include "Date.h"
#include <stdexcept>

/**
 * @brief Program start.
 * @return 0 on success.
 */
int main() {
    std::cout << "Welcome to DateDriver" << std::endl;
    std::cout << std::string(12,'-') << std::endl;
    Date* epoc = new Date();
    std::cout << "Epoc Date" << std::endl;
    std::cout << std::string(12,'-') << std::endl;
    std::cout << epoc->getMonth() << "/" << epoc->getDay()<< "/" << epoc->getYear() << std::endl;
    std::cout << std::string(12,'-') << std::endl;

    // Make a date with year, month, day.
    Date* independence = new Date(1776, 7, 4);
    std::cout << "Independence Date" << std::endl;
    std::cout << std::string(12,'-') << std::endl;
    std::cout << independence->getMonth() << "/" << independence->getDay()<< "/" << independence->getYear() << std::endl;
    std::cout << std::string(12,'-') << std::endl;

    // Make a date, then change day, month, and year.
    Date* christmas = new Date(1,1,1);
    christmas->setDay(25);
    christmas->setMonth(12);
    christmas->setYear(2025);
    std::cout << "Christmas Date" << std::endl;
    std::cout << std::string(12,'-') << std::endl;
    std::cout << christmas->getMonth() << "/" << christmas->getDay()<< "/" << christmas->getYear() << std::endl;

    try {
        Date* nope = new Date(2025,5,43);
    } catch(std::out_of_range error) {
        std::cerr << "failed to create date 5/43/2025 with error: " << error.what() << std::endl;
    }

    // Make dates to compare.
    Date *today = new Date(2025,9,9);
    Date *bestDayEver= new Date(2025,9,9);
    Date *suckyDay = new Date(2025,8,25);

    // Test equality (==).
    if (*today == *bestDayEver) {
        std::cout << std::string(12,'-') << std::endl;
        std::cout << "Today is the best day ever!" << std::endl;
    } else {
        std::cout << std::string(12,'-') << std::endl;
        std::cout << "Today is not the best day ever!" << std::endl;
    }

    // Test less-than (<).
    if (*today < *bestDayEver) {
        std::cout << std::string(12,'-') << std::endl;
        std::cout << "Should not see this" << std::endl;
    } else {
        std::cout << std::string(12,'-') << std::endl;
        std::cout << "Should see this" << std::endl;
    }

    // Test not-equal (!=).
    if (*today != *bestDayEver) {
        std::cout << std::string(12,'-') << std::endl;
        std::cout << "Should not see this" << std::endl;
    } else {
        std::cout << std::string(12,'-') << std::endl;
        std::cout << "Should see this" << std::endl;
    }

    // Compare different days.
    if (*suckyDay < *today) {
        std::cout << std::string(12,'-') << std::endl;
        std::cout << "Glad that's over" << std::endl;
    } else {
        std::cout << std::string(12,'-') << std::endl;
        std::cout << "Great, still have a sucky day to look forward too" << std::endl;
    }


    std::cout << std::string(12,'-') << std::endl;
    std::cout << "Today should be 09/09/2925 and it is " << *today << std::endl;

    // Make a date from a string.
    Date *firstDay = new Date("08/26/2025");
    std::cout << std::string(12,'-') << std::endl;
    std::cout << "first day should be 08/26/2025 and it is " << firstDay << std::endl;



    return 0;
}
