/**
* @brief Implements the Customer class.
*/
#include "Customer.h"

CustomerCompareOptions Customer::compareWith = FullName;

Customer::Customer() {
}

Customer::Customer(std::string customer_id, std::string username, std::string first_name, std::string last_name,
                   std::string street_address, std::string city, std::string state, std::string postal_code,
                   std::string email,
                   std::string gender, std::string company, std::string job_title, Date customer_since,
                   std::string social_security_number, Date date_of_birth, double household_income, int credit_score,
                   double total_sales) {
    setCustomerID(customer_id);
    setUserName(username);
    setFirstName(first_name);
    setLastName(last_name);
    setStreetAddress(street_address);
    setCity(city);
    setState(state);
    setPostalCode(postal_code);
    setEmail(email);
    setGender(gender);
    setCompany(company);
    setJobTitle(job_title);
    setCustomerSince(customer_since);
    setSocialSecurityNumber(social_security_number);
    setDateOfBirth(date_of_birth);
    setHouseholdIncome(household_income);
    setCreditScore(credit_score);
    setTotalSales(total_sales);
}

Customer::Customer(std::string record) {
    std::stringstream ss(record);
    std::string temp_id, temp_user_name, temp_first_name, temp_last_name, temp_street_address,
            temp_city, temp_state, temp_postal_code, temp_email, temp_gender, temp_company, temp_job_title,
            temp_customer_since, temp_social_security_number, temp_DOB, temp_household_income,
            temp_credit_score, temp_total_sales;
    std::getline(ss, temp_id, '	');
    std::getline(ss, temp_user_name, '	');
    std::getline(ss, temp_first_name, '	');
    std::getline(ss, temp_last_name, '	');
    std::getline(ss, temp_street_address, '	');
    std::getline(ss, temp_city, '	');
    std::getline(ss, temp_state, '	');
    std::getline(ss, temp_postal_code, '	');
    std::getline(ss, temp_email, '	');
    std::getline(ss, temp_gender, '	');
    std::getline(ss, temp_company, '	');
    std::getline(ss, temp_job_title, '	');
    std::getline(ss, temp_customer_since, '	');
    std::getline(ss, temp_social_security_number, '	');
    std::getline(ss, temp_DOB, '	');
    std::getline(ss, temp_household_income, '	');
    std::getline(ss, temp_credit_score, '	');
    std::getline(ss, temp_total_sales, '	');
    setCustomerID(temp_id);
    setUserName(temp_user_name);
    setFirstName(temp_first_name);
    setLastName(temp_last_name);
    setStreetAddress(temp_street_address);
    setCity(temp_city);
    setState(temp_state);
    setPostalCode(temp_postal_code);
    setEmail(temp_email);
    setGender(temp_gender);
    setCompany(temp_company);
    setJobTitle(temp_job_title);
    setCustomerSince(Date(temp_customer_since));
    setSocialSecurityNumber(temp_social_security_number);
    setDateOfBirth(Date(temp_DOB));
    setHouseholdIncome(stod(temp_household_income));
    setCreditScore(stoi(temp_credit_score));
    setTotalSales(stod(temp_total_sales));
}

void Customer::setCustomerID(std::string customer_id) {
    this->customer_id = customer_id;
}

std::string Customer::getCustomerID() const {
    return customer_id;
}

std::string Customer::getUserName() const {
    return username;
}

void Customer::setUserName(std::string username) {
    this->username = username;
}

std::string Customer::getFirstName() const {
    return first_name;
}

void Customer::setFirstName(std::string first_name) {
    this->first_name = first_name;
}

std::string Customer::getLastName() const {
    return last_name;
}

void Customer::setLastName(std::string last_name) {
    this->last_name = last_name;
}

std::string Customer::getStreetAddress() const {
    return street_address;
}

void Customer::setStreetAddress(std::string street_address) {
    this->street_address = street_address;
}

std::string Customer::getCity() const {
    return city;
}

void Customer::setCity(std::string city) {
    this->city = city;
}

std::string Customer::getState() const {
    return state;
}

void Customer::setState(std::string state) {
    this->state = state;
}

std::string Customer::getPostalCode() const {
    return postal_code;
}

void Customer::setPostalCode(std::string postal_code) {
    this->postal_code = postal_code;
}

std::string Customer::getEmail() const {
    return email;
}

void Customer::setEmail(std::string email) {
    this->email = email;
}

std::string Customer::getGender() const {
    return gender;
}

void Customer::setGender(std::string gender) {
    this->gender = gender;
}

std::string Customer::getCompany() const {
    return company;
}

void Customer::setCompany(std::string company) {
    this->company = company;
}

std::string Customer::getJobTitle() const {
    return job_title;
}

void Customer::setJobTitle(std::string job_title) {
    this->job_title = job_title;
}

void Customer::setSocialSecurityNumber(std::string social_security_number) {
    this->social_security_number = social_security_number;
}

std::string Customer::getSocialSecurityNumber() const {
    return social_security_number;
}

Date Customer::getCustomerSince() const {
    return customer_since;
}

void Customer::setCustomerSince(Date customer_since) {
    this->customer_since = customer_since;
}

Date Customer::getDateOfBirth() const {
    return date_of_birth;
}

void Customer::setDateOfBirth(Date date_of_birth) {
    this->date_of_birth = date_of_birth;
}

double Customer::getHouseholdIncome() const {
    return household_income;
}

void Customer::setHouseholdIncome(double household_income) {
    this->household_income = household_income;
}

int Customer::getCreditScore() const {
    return credit_score;
}

void Customer::setCreditScore(int credit_score) {
    this->credit_score = credit_score;
}

double Customer::getTotalSales() const {
    return total_sales;
}

void Customer::setTotalSales(double total_sales) {
    this->total_sales = total_sales;
}

CustomerCompareOptions Customer::getCompareWith() {
    return compareWith;
}

void Customer::setCompareWith(CustomerCompareOptions code) {
    compareWith = code;
}

std::string Customer::toString() const {
    std::stringstream ss;
    ss << this->getFirstName() << " " << this->getLastName() << " (" << this->getCustomerID() << ")";
    return ss.str();
}

bool Customer::operator==(const Customer &rhs) const {
    switch (compareWith) {
        case FullName:
            return (this->getFull_Name() == rhs.getFull_Name());
        case UserName:
            return this->getUserName() == rhs.getUserName();
        case CustomerID:
            return this->getCustomerID() == rhs.getCustomerID();
        case CustomerSince:
            return this->getCustomerSince() == rhs.getCustomerSince();
        case DateOfBirth:
            return this->getDateOfBirth() == rhs.getDateOfBirth();
        case CreditScore:
            return this->getCreditScore() == rhs.getCreditScore();
        case HouseholdIncome:
            return this->getHouseholdIncome() == rhs.getHouseholdIncome();
        case TotalSales:
            return this->getTotalSales() == rhs.getTotalSales();
    }
}

bool Customer::operator!=(const Customer &rhs) const {
    return !(*this == rhs);
}

bool Customer::operator<(const Customer &rhs) const {
    switch (compareWith) {
        case FullName:
            return (this->getFull_Name() < rhs.getFull_Name());
        case UserName:
            return this->getUserName() < rhs.getUserName();
        case CustomerID:
            return this->getCustomerID() < rhs.getCustomerID();
        case CustomerSince:
            return this->getCustomerSince() < rhs.getCustomerSince();
        case DateOfBirth:
            return this->getDateOfBirth() < rhs.getDateOfBirth();
        case CreditScore:
            return this->getCreditScore() < rhs.getCreditScore();
        case HouseholdIncome:
            return this->getHouseholdIncome() < rhs.getHouseholdIncome();
        case TotalSales:
            return this->getTotalSales() < rhs.getTotalSales();
    }
}

bool Customer::operator<=(const Customer &rhs) const {
    return (*this < rhs || *this == rhs);
}

bool Customer::operator>(const Customer &rhs) const {
    return !(*this <= rhs);
}

bool Customer::operator>=(const Customer &rhs) const {
    return !(*this < rhs);
}

std::ostream &operator<<(std::ostream &out, const Customer &rhs) {
    out << rhs.toString();
    return out;
}

std::ostream &operator<<(std::ostream &out, const Customer *rhs) {
    out << rhs->toString();
    return out;
}

std::string Customer::getFull_Name() const {
    return (last_name + " " + first_name);
}
