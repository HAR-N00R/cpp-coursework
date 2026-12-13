/**
 * @file CustomerDriver.cpp
 * @brief Runs the customer demo program
 * @details Loads customers from "customer_data/Customer.txt", finds the youngest and the lowest spender, lets the user view a record, and runs a small compare test
 */
#include <iostream>
#include <fstream>
#include <cstdlib>
#include "Customer.h"

/** @brief Max number of customers to load*/
using namespace std;
static const int CUSTOMER_SIZE = 100000;


int main() {
    std::cout<< std::string(50,'-') << std::endl;
    std::cout<< "Welcome to CustomerDriver!" << std::endl;

    std::cout<< std::string(50,'-') << std::endl;
    // Load customers from the TSV file
    Customer* TSVCustomers = new Customer[CUSTOMER_SIZE];
        std::ifstream inFile("customer_data/Customer.txt");

        std::cout<< "Attempting to import Customer.txt" << std::endl;

        if (!inFile) {
            std::cerr << "Error: Could not open file Customer.txt" << std::endl;
            return 1;
        }

        int index = 0;
        std::string line;

        getline(inFile, line); // Skip header line

        while (getline(inFile, line) && index < CUSTOMER_SIZE) {
            TSVCustomers[index] = Customer(line);
            index++;
        }

        inFile.close();

        if (index == 0) {
            std::cout<< "Customer list is empty!" << std::endl;
            delete[] TSVCustomers;
            return 0;
        }
        else {
            std::cout<< "Import Successful" << std::endl;
        }
        std::cout<< std::string(50,'-') << std::endl;

    std::cout << "Locating the youngest customer and customer that has spent the least" << std::endl;

    // Find the youngest customer
    Customer::setCompareWith(DateOfBirth);
    int current_youngest_index = 0;
    for (int i = 1; i < index; i++) {
            if (TSVCustomers[current_youngest_index] < TSVCustomers[i]) {
                current_youngest_index = i;
            }
        }

    // Find the customer with the lowest total sales
    Customer::setCompareWith(TotalSales);
    int least_spender_index = 0;
    for (int i = 1; i < index; ++i) {
        if (TSVCustomers[i] < TSVCustomers[least_spender_index]) {
            least_spender_index = i;
        }
    }


    std::cout << "The youngest customer is: " << TSVCustomers[current_youngest_index].getFirstName() << std::endl;
    std::cout << "The customer with least Total Sales is: " << TSVCustomers[least_spender_index].getFirstName() <<
            std::endl;
    std::cout << std::string(50,'-') << std::endl;

    int search;
    std::string choice;
    // show details for a chosen customer
    std::cout << "Would you like to get details for a specific customer (Y/N): ";
    std::cin >> choice;
    if (choice == "Y" || choice == "y") {
        std::cout << "Please enter the index number of the customer you want to search: ";
        std::cin >> search;

        std::cout << std::string(50,'-') << std::endl;
        std::cout << "Getting customer details for " << TSVCustomers[search] << std::endl;
        std::cout << std::string(50,'-') << std::endl;
        std::cout << "Customer Id: " << TSVCustomers[search].getCustomerID() << std::endl;
        std::cout << "Username: " << TSVCustomers[search].getUserName() << std::endl;
        std::cout << "First Name: " << TSVCustomers[search].getFirstName() << std::endl;
        std::cout << "Last Name: " << TSVCustomers[search].getLastName() << std::endl;
        std::cout << "Street Address: " << TSVCustomers[search].getStreetAddress() << std::endl;
        std::cout << "City: " << TSVCustomers[search].getCity() << std::endl;
        std::cout << "State: " << TSVCustomers[search].getState() << std::endl;
        std::cout << "Postal Code: " << TSVCustomers[search].getPostalCode() << std::endl;
        std::cout << "Email: " << TSVCustomers[search].getEmail() << std::endl;
        std::cout << "Gender: " << TSVCustomers[search].getGender() << std::endl;
        std::cout << "Company: " << TSVCustomers[search].getCompany() << std::endl;
        std::cout << "Job Title: " << TSVCustomers[search].getJobTitle() << std::endl;
        std::cout << "Customer Since: " << TSVCustomers[search].getCustomerSince() << std::endl;
        std::cout << "Social Security Number: " << TSVCustomers[search].getSocialSecurityNumber() << std::endl;
        std::cout << "Date of Birth: " << TSVCustomers[search].getDateOfBirth() << std::endl;
        std::cout << "Household Income: " << TSVCustomers[search].getHouseholdIncome() << std::endl;
        std::cout << "Credit Score: " << TSVCustomers[search].getCreditScore() << std::endl;
        std::cout << "Total Sales: " << TSVCustomers[search].getTotalSales() << std::endl;
        std::cout << std::string(50,'-') << std::endl;
    }

    // demo of constructors and comparisons
    std::cout << "Would you like to view a test scenario for constructors and comparisons (Y/N): ";
    std::cin >> choice;
    if (choice == "Y" || choice == "y") {
        std::cout << std::string(50,'-') << std::endl;
        std::cout << "Initializing default constructor with Alpha values" << std::endl;
        Customer *a = new Customer();
        a->setCustomerID("001");
        a->setUserName("Alpha");
        a->setFirstName("Metron");
        a->setLastName("Alpha");
        a->setStreetAddress("The Prime Candle");
        a->setCity("Galatic Core");
        a->setState("Milkyway Galaxy");
        a->setPostalCode("00000");
        a->setEmail("Aplha@metrons.custodial");
        a->setGender("Machine");
        a->setCompany("The Prime Ascendancy");
        a->setJobTitle("Galactic Intelligence Alpha");
        a->setCustomerSince(Date("01/01/0001"));
        a->setSocialSecurityNumber("000000001");
        a->setDateOfBirth(Date("01/01/0001"));
        a->setHouseholdIncome(999999999999999);
        a->setCreditScore(999);
        a->setTotalSales(999999999999999);
        std::cout << std::string(50,'-') << std::endl;
        std::cout << "Initializing parameterized constructor with Beta values" << std::endl;

        Customer *b = new Customer("002", "Beta", "Metron", "Beta", "The Prime Candle", "Galatic Core", "Milkyway Galaxy",
        "00000", "Beta@metrons.custodial", "Machine", "The Prime Ascendancy", "Galactic Intelligence Beta",
        Date("01/01/0001"), "000000002", Date("01/01/0001"), 999999999999999, 999, 999999999999999);

        std::cout << std::string(50,'-') << std::endl;
        std::cout << "Initializing comparison module " << std::endl;
        std::cout << std::string(50,'-') << std::endl;
        std::cout << "Comparing Alpha and Beta by Full Name, Customer Since ,and Credit Score" << std::endl;

        if (*a == *b) {
            std::cout << std::string(50,'-') << std::endl;
            std::cout << "Full Name Comparison" << std::endl;
            std::cout << "Name's Match" << std::endl;
        }
        else {
            std::cout << std::string(50,'-') << std::endl;
            std::cout << "Names do not Match" << std::endl;
        }

        Customer::setCompareWith(CustomerSince);
        if (*a == *b) {
            std::cout << std::string(50,'-') << std::endl;
            std::cout << "Customer Since Comparison" << std::endl;
            std::cout << "Alpha and Beta have been customer since same date" << std::endl;
        }
        else if (*a > *b) {
            std::cout << std::string(50,'-') << std::endl;
            std::cout << "Customer Since Comparison" << std::endl;
            std::cout << "Alpha has been member longer than Beta" << std::endl;
        }
        else {
            std::cout << std::string(50,'-') << std::endl;
            std::cout << "Customer Since Comparison" << std::endl;
            std::cout << "Beta has been member longer than Alpha" << std::endl;
        }


        Customer::setCompareWith(CreditScore);
        if (*a == *b) {
            std::cout << std::string(50,'-') << std::endl;
            std::cout << "Credit Score Comparison" << std::endl;
            std::cout << "Both have same Credit Score" << std::endl;
        }
        else if (*a > *b) {
            std::cout << std::string(50,'-') << std::endl;
            std::cout << "Credit Score Comparison" << std::endl;
            std::cout << "Alpha has more Credit Score than Beta" << std::endl;
        }
        else {
            std::cout << std::string(50,'-') << std::endl;
            std::cout << "Credit Score Comparison" << std::endl;
            std::cout << "Beta has more Credit Score than Alpha" << std::endl;
        }

        std::cout << std::string(50,'-') << std::endl;


        delete a;
        delete b;


    }


    // Clean up and exit
    std::cout << "Thank You for Using Customer Driver" << std::endl;
    std::cout << std::string(50,'-') << std::endl;

    delete[] TSVCustomers;


    return 0;
}