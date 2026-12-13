#define CATCH_CONFIG_MAIN
#include "../Customer.h"
#include "../Date.h"
#include "../libs/catch_amalgamated.hpp"

TEST_CASE("Sanity") {
    REQUIRE(1 == 1);
}


TEST_CASE("Should be able to create an instance of a Customer with all the arguments") {

    Customer* kaleb = new Customer("7480-HG0i1l0ci37", "kcarabet3h","Kaleb","Carabet","1111 Twin Pines Alley","Louisville","KY","40266",
                                   "kcarabet3h@seattletimes.com","Male","Jacobi, Mayert and Treutel","Product Engineer",
                                   Date("12/30/1999"),"693-97-5541", Date("3/16/1957"),364713,639,424676.41);

    CHECK("7480-HG0i1l0ci37" == kaleb->getCustomerID());
    CHECK("kcarabet3h" == kaleb->getUserName());
    CHECK("Kaleb" == kaleb->getFirstName());
    CHECK("Carabet" == kaleb->getLastName());
    CHECK("1111 Twin Pines Alley" == kaleb->getStreetAddress());
    CHECK("Louisville" == kaleb->getCity());
    CHECK("KY" == kaleb->getState());
    CHECK("40266" == kaleb->getPostalCode());
    CHECK("kcarabet3h@seattletimes.com" == kaleb->getEmail());
    CHECK("Male" == kaleb->getGender());
    CHECK("Jacobi, Mayert and Treutel" == kaleb->getCompany());
    CHECK("Product Engineer" == kaleb->getJobTitle());
    bool result = (Date(1999, 12, 30) == kaleb->getCustomerSince());
    CHECK(result);
    CHECK("693-97-5541" == kaleb->getSocialSecurityNumber());
    result = (Date(1957, 3, 16) == kaleb->getDateOfBirth());
    CHECK(result);
    CHECK(364713 == kaleb->getHouseholdIncome());
    CHECK(639 == kaleb->getCreditScore());
    CHECK_THAT(kaleb->getTotalSales(), Catch::Matchers::WithinAbs(424676.41, 0.0001));

}

TEST_CASE("Should be able to create an instance of a Customer with a tabbed string") {
    string record = "2979-HGfo0n0vdvb\tewallsworth3p\tErminia\tWallsworth\t58919 Dexter Lane\tMobile\tAL\t36610\tewallsworth3p@adobe.com\tFemale\tMacGyver, Gleichner and Dare\tSocial Worker\t2/4/2010\t839-76-2297\t6/1/1990\t392257\t561\t54206.73";
    Customer *erminia = new Customer(record);

    CHECK("2979-HGfo0n0vdvb" == erminia->getCustomerID());
    CHECK("ewallsworth3p" == erminia->getUserName());
    CHECK("Erminia" == erminia->getFirstName());
    CHECK("Wallsworth" == erminia->getLastName());
    CHECK("58919 Dexter Lane" == erminia->getStreetAddress());
    CHECK("Mobile" == erminia->getCity());
    CHECK("AL" == erminia->getState());
    CHECK("36610" == erminia->getPostalCode());
    CHECK("ewallsworth3p@adobe.com" == erminia->getEmail());
    CHECK("Female" == erminia->getGender());
    CHECK("MacGyver, Gleichner and Dare" == erminia->getCompany());
    CHECK("Social Worker" == erminia->getJobTitle());
    bool result = (Date(2010, 2, 4) == erminia->getCustomerSince());
    CHECK(result);
    CHECK("839-76-2297" == erminia->getSocialSecurityNumber());
    result = (Date(1990, 6, 1) == erminia->getDateOfBirth());
    CHECK(result);
    CHECK(392257 == erminia->getHouseholdIncome());
    CHECK(561 == erminia->getCreditScore());
    CHECK_THAT(erminia->getTotalSales(), Catch::Matchers::WithinAbs(54206.73, 0.0001));
}

TEST_CASE("Test Setters and Getters") {
    string record = "0021-HGizob4yy3m\tlhowbrookt6n\tLombard\tHowbrook\t11 Fair Oaks Place\tDaytona Beach\tFL\t32123\tlhowbrookt6n@hud.gov\tMale\tKrajcik Inc\tTeacher\t9/1/2006\t813-15-4154\t1/29/1984\t209391\t586\t711415.03";
    Customer *customer = new Customer(record);

    customer->setUserName("kstacetav");
    CHECK("kstacetav" == customer->getUserName());

    customer->setFirstName("Stace");
    CHECK("Stace" == customer->getFirstName());

    customer->setLastName("Kerby");
    CHECK("Kerby" == customer->getLastName());

    customer->setStreetAddress("89994 Shelley Parkway");
    CHECK("89994 Shelley Parkway" == customer->getStreetAddress());

    customer->setCity("Durham");
    CHECK("Durham" == customer->getCity());

    customer->setState("NC");
    CHECK("NC" == customer->getState());

    customer->setPostalCode("27705");
    CHECK("27705" == customer->getPostalCode());

    customer->setEmail("kstacetav@scribd.com");
    CHECK("kstacetav@scribd.com" == customer->getEmail());

    customer->setGender("Male");
    CHECK("Male" == customer->getGender());

    customer->setCompany("Kshlerin, Stiedemann and Purdy");
    CHECK("Kshlerin, Stiedemann and Purdy" == customer->getCompany());

    customer->setJobTitle("Associate Professor");
    CHECK("Associate Professor" == customer->getJobTitle());

    customer->setCustomerSince(Date("11/16/1998"));
    bool result = Date("11/16/1998") == customer->getCustomerSince();
    CHECK(result);

    customer->setDateOfBirth(Date("8/17/1961"));
    result = Date("8/17/1961") == customer->getDateOfBirth();
    CHECK(result);

    customer->setHouseholdIncome(169586);
    CHECK(169586 == customer->getHouseholdIncome());

    customer->setCreditScore(480);
    CHECK(480 == customer->getCreditScore());

    customer->setTotalSales(658334.39);
    CHECK(658334.39 == customer->getTotalSales());


    customer->setCustomerID("1813-HG3tb5dmkw2");
    CHECK("1813-HG3tb5dmkw2" == customer->getCustomerID());

    customer->setSocialSecurityNumber("253-13-2933");
    CHECK("253-13-2933" == customer->getSocialSecurityNumber());

}


TEST_CASE("ToString should puts a string representation of the Customer"){
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    REQUIRE("Robinette Dannatt (3714-HGy5cp4vj27)" == customer1.toString());
}


TEST_CASE("Should be able to compare with == operator") {
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer2 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer3 = Customer("5266-HGz5g8lcqj3\tddenningtontao\tDenny\tDennington\t885 Manitowish Place\tNaples\tFL\t33963\tddenningtontao@networkadvertising.org\tMale\tSpinka LLC\tOffice Assistant III\t11/1/2005\t697-49-2127\t11/21/1978\t325263\t546\t206816.0");

    bool areTheSame = customer1 == customer2;
    CHECK(areTheSame);
    areTheSame = customer1 == customer3;
    CHECK_FALSE(areTheSame);
}

TEST_CASE("Should be able to compare with != operator") {
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer2 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer3 = Customer("5266-HGz5g8lcqj3\tddenningtontao\tDenny\tDennington\t885 Manitowish Place\tNaples\tFL\t33963\tddenningtontao@networkadvertising.org\tMale\tSpinka LLC\tOffice Assistant III\t11/1/2005\t697-49-2127\t11/21/1978\t325263\t546\t206816.0");

    bool areTheSame = customer1 != customer3;
    CHECK(areTheSame);
    areTheSame = customer1 != customer2;
    CHECK_FALSE(areTheSame);
}

TEST_CASE("Should be able to compare with < operator") {
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer2 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer3 = Customer("5266-HGz5g8lcqj3\tddenningtontao\tDenny\tDennington\t885 Manitowish Place\tNaples\tFL\t33963\tddenningtontao@networkadvertising.org\tMale\tSpinka LLC\tOffice Assistant III\t11/1/2005\t697-49-2127\t11/21/1978\t325263\t546\t206816.0");

    bool isLessThan = customer1 < customer3;
    CHECK(isLessThan);
    isLessThan = customer1 < customer2;
    CHECK_FALSE(isLessThan);
}

TEST_CASE("Should be able to compare with <= operator") {
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer2 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer3 = Customer("5266-HGz5g8lcqj3\tddenningtontao\tDenny\tDennington\t885 Manitowish Place\tNaples\tFL\t33963\tddenningtontao@networkadvertising.org\tMale\tSpinka LLC\tOffice Assistant III\t11/1/2005\t697-49-2127\t11/21/1978\t325263\t546\t206816.0");

    bool isLessThan = customer1 <= customer3;
    CHECK(isLessThan);
    isLessThan = customer1 <= customer2;
    CHECK(isLessThan);
}

TEST_CASE("Should be able to compare with > operator") {
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer2 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer3 = Customer("5266-HGz5g8lcqj3\tddenningtontao\tDenny\tDennington\t885 Manitowish Place\tNaples\tFL\t33963\tddenningtontao@networkadvertising.org\tMale\tSpinka LLC\tOffice Assistant III\t11/1/2005\t697-49-2127\t11/21/1978\t325263\t546\t206816.0");

    bool isLessThan = customer3 > customer1;
    CHECK(isLessThan);
    isLessThan = customer1 > customer2;
    CHECK_FALSE(isLessThan);
}

TEST_CASE("Should be able to compare with >= operator") {
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer2 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer3 = Customer("5266-HGz5g8lcqj3\tddenningtontao\tDenny\tDennington\t885 Manitowish Place\tNaples\tFL\t33963\tddenningtontao@networkadvertising.org\tMale\tSpinka LLC\tOffice Assistant III\t11/1/2005\t697-49-2127\t11/21/1978\t325263\t546\t206816.0");

    bool isLessThan = customer3 >= customer1;
    CHECK(isLessThan);
    isLessThan = customer1 >= customer2;
    CHECK(isLessThan);
}

TEST_CASE("Compare with should be set the name by default") {
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    CustomerCompareOptions default_option = customer1.getCompareWith();
    REQUIRE(FullName == default_option);
}

TEST_CASE("Should be able to change the compare with") {
    Customer customer1 = Customer("3714-HGy5cp4vj27\trdannatttan\tRobinette\tDannatt\t316 Hanover Park\tHouston\tTX\t77206\trdannatttan@sphinn.com\tFemale\tKerluke-Dare\tEnvironmental Specialist\t9/9/2017\t638-74-6123\t1/19/1966\t180159\t497\t435017.18");
    Customer customer2 = Customer("5266-HGz5g8lcqj3\tddenningtontao\tDenny\tDennington\t885 Manitowish Place\tNaples\tFL\t33963\tddenningtontao@networkadvertising.org\tMale\tSpinka LLC\tOffice Assistant III\t11/1/2005\t697-49-2127\t11/21/1978\t325263\t546\t206816.0");

    Customer::setCompareWith(CreditScore);

    CHECK(customer1 < customer2);

    Customer::setCompareWith(TotalSales);
    CHECK_FALSE(customer1 < customer2);

    Customer::setCompareWith(FullName);
}

