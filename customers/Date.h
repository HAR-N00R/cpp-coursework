/**
 * @file
 * Defines the Date class.
 */
#ifndef DATE_H
#define DATE_H
#include <string>
#include <iostream>
#include <sstream>
#include <iomanip>

/**
 * @class Date
 * Stores a date and provides basic operations.
 */
class Date {
    private:
    int day;
    int month;
    int year;

    // Returns the number of days in a given month/year.
    int daysInMonth(int year, int month);
    public:
    /**
     * Default constructor. Initializes to a default date.
     */
    Date();
    /**
     * Constructs a Date from year, month, and day.
     * @param year Year
     * @param month Month
     * @param day Day
     */
    Date(int year, int month, int day);
    /**
     * Constructs a Date from a formatted string (e.g., "YYYY-MM-DD").
     * @param formatted_date Date as string
     */
    Date(std::string formatted_date);
    /**
     * Gets the day of the month.
     * @return Day
     */
    int getDay() const;
    /**
     * Gets the month.
     * @return Month
     */
    int getMonth() const;
    /**
     * Gets the year.
     * @return Year
     */
    int getYear() const;
    /**
     * Sets the date.
     * @param year Year
     * @param month Month
     * @param day Day
     */
    void setDate(int year, int month, int day);
    /**
     * Sets the day.
     * @param day Day
     */
    void setDay(int day);
    /**
     * Sets the month.
     * @param month Month
     */
    void setMonth(int month);
    /**
     * Sets the year.
     * @param year Year
     */
    void setYear(int year);

    /**
     * Converts the date to a string in "YYYY-MM-DD" format.
     * @return String representation
     */
    std::string toString() const;

    bool operator==(const Date &rhs) const;
    bool operator!=(const Date &rhs) const;
    bool operator<(const Date &rhs)  const;
    bool operator<=(const Date &rhs) const;
    bool operator>(const Date &rhs)  const;
    bool operator>=(const Date &rhs) const;
};

std::ostream& operator<<(std::ostream& out, const Date &rhs);
std::ostream& operator<<(std::ostream& out, const Date *rhs);

#endif
