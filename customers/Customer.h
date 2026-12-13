/**
* @file Customer.h
 * @brief Defines the Customer class.
 */
#ifndef CUSTOMER_H
#define CUSTOMER_H
#include <string>
#include <ostream>
#include <iostream>
#include <sstream>
#include <iomanip>
#include "Date.h"

/**
 * @enum CustomerCompareOptions
 * @brief Options to compare Customer objects.
 */
using std::string;
enum CustomerCompareOptions {FullName, UserName, CustomerID, CustomerSince, DateOfBirth, CreditScore, HouseholdIncome, TotalSales};

/**
 * @class Customer
 * @brief Holds customer info and provides ways to access and compare it.
 */
class Customer {
    private:
    std::string customer_id;
    std::string username;
    std::string first_name;
    std::string last_name;
    std::string street_address;
    std::string city;
    std::string state;
    std::string postal_code;
    std::string email;
    std::string gender;
    std::string company;
    std::string job_title;
    std::string social_security_number;
    Date customer_since;
    Date date_of_birth;
    double household_income;
    int credit_score;
    double total_sales;
    static CustomerCompareOptions compareWith;

    // Full Name variable to be used in comparison by name operator
    std::string full_name;
    public:

    /**
     * @brief Creates an empty Customer.
     */
    Customer();

    /**
     * @brief Creates a Customer with given details.
     * @param customer_id Customer's ID.
     * @param username Customer's username.
     * @param first_name Customer's first name.
     * @param last_name Customer's last name.
     * @param street_address Customer's street address.
     * @param city Customer's city.
     * @param state Customer's state.
     * @param postal_code Customer's postal code.
     * @param email Customer's email.
     * @param gender Customer's gender.
     * @param company Customer's company.
     * @param job_title Customer's job title.
     * @param customer_since Date customer joined.
     * @param social_security_number Customer's SSN.
     * @param date_of_birth Customer's birth date.
     * @param household_income Customer's income.
     * @param credit_score Customer's credit score.
     * @param total_sales Customer's total sales.
     */
    Customer(std::string customer_id, std::string username, std::string first_name, std::string last_name,
    std::string street_address, std::string city, std::string state, std::string postal_code, std::string email,
    std::string gender, std::string company, std::string job_title, Date customer_since,
    std::string social_security_number, Date date_of_birth, double household_income, int credit_score,
    double total_sales);

    /**
     * @brief Creates a Customer from a record string.
     * @param record String with customer info.
     */
    Customer(std::string record);

    /**
     * @brief Sets the customer ID.
     * @param customer_id New customer ID.
     */
    void setCustomerID(std::string customer_id);

    /**
     * @brief Gets the customer ID.
     * @return Customer ID.
     */
    std::string getCustomerID() const;

    /**
     * @brief Gets the username.
     * @return Username.
     */
    std::string getUserName() const;

    /**
     * @brief Sets the username.
     * @param username New username.
     */
    void setUserName(std::string username);

    /**
     * @brief Gets the first name.
     * @return First name.
     */
    std::string getFirstName() const;

    /**
     * @brief Sets the first name.
     * @param first_name New first name.
     */
    void setFirstName(std::string first_name);

    /**
     * @brief Gets the last name.
     * @return Last name.
     */
    std::string getLastName() const;

    /**
     * @brief Sets the last name.
     * @param last_name New last name.
     */
    void setLastName(std::string last_name);

    /**
     * @brief Gets the Full name.
     * @return Full name.
     */
    std::string getFull_Name() const;


    /**
     * @brief Gets the street address.
     * @return Street address.
     */
    std::string getStreetAddress() const;

    /**
     * @brief Sets the street address.
     * @param street_address New street address.
     */
    void setStreetAddress(std::string street_address);

    /**
     * @brief Gets the city.
     * @return City.
     */
    std::string getCity() const;

    /**
     * @brief Sets the city.
     * @param city New city.
     */
    void setCity(std::string city);

    /**
     * @brief Gets the state.
     * @return State.
     */
    std::string getState() const;

    /**
     * @brief Sets the state.
     * @param state New state.
     */
    void setState(std::string state);

    /**
     * @brief Gets the postal code.
     * @return Postal code.
     */
    std::string getPostalCode() const;

    /**
     * @brief Sets the postal code.
     * @param postal_code New postal code.
     */
    void setPostalCode(std::string postal_code);

    /**
     * @brief Gets the email.
     * @return Email.
     */
    std::string getEmail() const;

    /**
     * @brief Sets the email.
     * @param email New email.
     */
    void setEmail(std::string email);

    /**
     * @brief Gets the gender.
     * @return Gender.
     */
    std::string getGender() const;

    /**
     * @brief Sets the gender.
     * @param gender New gender.
     */
    void setGender(std::string gender);

    /**
     * @brief Gets the company.
     * @return Company.
     */
    std::string getCompany() const;

    /**
     * @brief Sets the company.
     * @param company New company.
     */
    void setCompany(std::string company);

    /**
     * @brief Gets the job title.
     * @return Job title.
     */
    std::string getJobTitle() const;

    /**
     * @brief Sets the job title.
     * @param job_title New job title.
     */
    void setJobTitle(std::string job_title);

    /**
     * @brief Sets the social security number.
     * @param social_security_number New SSN.
     */
    void setSocialSecurityNumber(std::string social_security_number);

    /**
     * @brief Gets the social security number.
     * @return SSN.
     */
    std::string getSocialSecurityNumber() const;

    /**
     * @brief Gets the date customer joined.
     * @return Date joined.
     */
    Date getCustomerSince() const;

    /**
     * @brief Sets the date customer joined.
     * @param customer_since New join date.
     */
    void setCustomerSince(Date customer_since);

    /**
     * @brief Gets the date of birth.
     * @return Date of birth.
     */
    Date getDateOfBirth() const;

    /**
     * @brief Sets the date of birth.
     * @param date_of_birth New birth date.
     */
    void setDateOfBirth(Date date_of_birth);

    /**
     * @brief Gets the household income.
     * @return Income.
     */
    double getHouseholdIncome() const;

    /**
     * @brief Sets the household income.
     * @param household_income New income.
     */
    void setHouseholdIncome(double household_income);

    /**
     * @brief Gets the credit score.
     * @return Credit score.
     */
    int getCreditScore() const;

    /**
     * @brief Sets the credit score.
     * @param credit_score New score.
     */
    void setCreditScore(int credit_score);

    /**
     * @brief Gets the total sales.
     * @return Total sales.
     */
    double getTotalSales() const;

    /**
     * @brief Sets the total sales.
     * @param total_sales New sales amount.
     */
    void setTotalSales(double total_sales);

    /**
     * @brief Gets the current comparison option.
     * @return Comparison option.
     */
    static CustomerCompareOptions getCompareWith();

    /**
     * @brief Sets how customers are compared.
     * @param code New comparison option.
     */
    static void setCompareWith(CustomerCompareOptions code);

    /**
     * @brief Converts customer info to a string.
     * @return String with customer details.
     */
    std::string toString() const;

    bool operator==(const Customer &rhs) const;
    bool operator!=(const Customer &rhs) const;
    bool operator<(const Customer &rhs)  const;
    bool operator<=(const Customer &rhs) const;
    bool operator>(const Customer &rhs)  const;


    bool operator>=(const Customer &rhs) const;

};


std::ostream& operator<<(std::ostream& out, const Customer &rhs);


std::ostream& operator<<(std::ostream& out, const Customer *rhs);

#endif
