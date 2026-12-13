#define CATCH_CONFIG_MAIN
#include "../Date.h"
#include "../libs/catch_amalgamated.hpp"

TEST_CASE("Sanity") {
    REQUIRE(1 == 1);
}

TEST_CASE("Default constructor should set the date to epoch, January 1, 1970") {
    Date* default_date = new Date();
    CHECK(default_date->getYear() == 1970);
    CHECK(default_date->getMonth() == 1);
    CHECK(default_date->getDay() == 1);
}

TEST_CASE("Should create a date with a valid date") {
    Date* prince_dob = new Date(1958, 6, 7);
    delete prince_dob;
}

TEST_CASE("Should create a date from a formatted string") {
    Date* aretha_dob = new Date("3/25/1942");

    CHECK(aretha_dob->getDay() == 25);
    CHECK(aretha_dob->getMonth() == 3);
    REQUIRE(aretha_dob->getYear() == 1942);

    delete aretha_dob;
}


TEST_CASE("Should be able to get the year") {
    Date* elvis_dob = new Date(1935, 1, 8);
    REQUIRE(1935 == elvis_dob->getYear());
    delete elvis_dob;
}

TEST_CASE("Should be able to get the month") {
    Date* elvis_dob = new Date(1935, 1, 8);
    REQUIRE(1 == elvis_dob->getMonth());
    delete elvis_dob;
}

TEST_CASE("Should be able to get the day") {
    Date* elvis_dob = new Date(1935, 1, 8);
    REQUIRE(8 == elvis_dob->getDay());
    delete elvis_dob;
}

TEST_CASE("setDate should change the Date after it's created") {
    Date* departure = new Date(2023, 10, 17);
    departure->setDate(2024, 7, 14);
    REQUIRE(2024 == departure->getYear());
    REQUIRE(7 == departure->getMonth());
    REQUIRE(14 == departure->getDay());
    delete departure;
}

TEST_CASE("To string should return a formatted string on the date") {
    Date* appointment = new Date(2024, 12, 16);
    REQUIRE_THAT(appointment->toString(), Catch::Matchers::Equals("12/16/2024"));
    delete appointment;
}

TEST_CASE("Setdate should throw an error if the data isn't a possible date") {
    Date* founding = new Date(1876, 12, 12);
    CHECK_THROWS_WITH(founding->setDate(1876, 13, 12), "Out of Range");
    CHECK_THROWS_WITH(founding->setDate(-1, 13, 12), "Out of Range");
    CHECK_THROWS_WITH(founding->setDate(1876, 13, 100), "Out of Range");
    CHECK_THROWS_WITH(founding->setDate(1876, -13, 12), "Out of Range");
    REQUIRE_THROWS_WITH(founding->setDate(1876, 13, -12), "Out of Range");
}

TEST_CASE("Should throw an error if the data isn't a possible date") {
    CHECK_THROWS_WITH(Date(1876, 13, 12), "Out of Range");
    CHECK_THROWS_WITH(Date(-1, 13, 12), "Out of Range");
    CHECK_THROWS_WITH(Date(1876, 13, 100), "Out of Range");
    CHECK_THROWS_WITH(Date(1876, -13, 12), "Out of Range");
    REQUIRE_THROWS_WITH(Date(1876, 13, -12), "Out of Range");
}

TEST_CASE("Should be able to compare equality Dates") {
    Date* year_greater = new Date(2000, 01, 01);
    Date* year_lesser = new Date(1970, 01, 01);
    Date* epoch = new Date(1970, 1, 1);
    Date* month_greater = new Date(2000, 8, 01);
    Date* month_lesser = new Date(2000, 4, 01);
    Date* month_same = new Date(2000, 4, 1);
    Date* day_greater = new Date(2000, 3, 17);
    Date* day_lesser = new Date(2000, 3, 04);
    Date* day_same = new Date(2000, 3, 04);

    bool compare_results = *year_lesser == *epoch;
    CHECK(compare_results);
    compare_results = *year_greater == *year_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *year_lesser == *year_greater;
    CHECK_FALSE(compare_results);

    compare_results = *month_lesser == *month_same;
    CHECK(compare_results);
    compare_results = *month_greater == *month_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *month_lesser == *month_greater;
    CHECK_FALSE(compare_results);

    compare_results = *day_lesser == *day_same;
    CHECK(compare_results);
    compare_results = *day_greater == *day_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *day_lesser == *day_greater;
    CHECK_FALSE(compare_results);

}

TEST_CASE("Should be able to compare inequality Dates") {
    Date* year_greater = new Date(2000, 01, 01);
    Date* year_lesser = new Date(1970, 01, 01);
    Date* epoch = new Date(1970, 1, 1);
    Date* month_greater = new Date(2000, 8, 01);
    Date* month_lesser = new Date(2000, 4, 01);
    Date* month_same = new Date(2000, 4, 1);
    Date* day_greater = new Date(2000, 3, 17);
    Date* day_lesser = new Date(2000, 3, 04);
    Date* day_same = new Date(2000, 3, 04);

    bool compare_results = *year_lesser != *epoch;
    CHECK_FALSE(compare_results);
    compare_results = *year_greater != *year_lesser;
    CHECK(compare_results);
    compare_results = *year_lesser != *year_greater;
    CHECK(compare_results);

    compare_results = *month_lesser != *month_same;
    CHECK_FALSE(compare_results);
    compare_results = *month_greater != *month_lesser;
    CHECK(compare_results);
    compare_results = *month_lesser != *month_greater;
    CHECK(compare_results);

    compare_results = *day_lesser != *day_same;
    CHECK_FALSE(compare_results);
    compare_results = *day_greater != *day_lesser;
    CHECK(compare_results);
    compare_results = *day_lesser != *day_greater;
    CHECK(compare_results);

}

TEST_CASE("Should be able to compare less than Dates") {
    Date* year_greater = new Date(2000, 01, 01);
    Date* year_lesser = new Date(1970, 01, 01);
    Date* epoch = new Date(1970, 1, 1);
    Date* month_greater = new Date(2000, 8, 01);
    Date* month_lesser = new Date(2000, 4, 01);
    Date* month_same = new Date(2000, 4, 1);
    Date* day_greater = new Date(2000, 3, 17);
    Date* day_lesser = new Date(2000, 3, 04);
    Date* day_same = new Date(2000, 3, 04);

    bool compare_results = *year_lesser < *epoch;
    CHECK_FALSE(compare_results);
    compare_results = *year_greater < *year_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *year_lesser < *year_greater;
    CHECK(compare_results);

    compare_results = *month_lesser < *month_same;
    CHECK_FALSE(compare_results);
    compare_results = *month_greater < *month_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *month_lesser < *month_greater;
    CHECK(compare_results);

    compare_results = *day_lesser < *day_same;
    CHECK_FALSE(compare_results);
    compare_results = *day_greater < *day_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *day_lesser < *day_greater;
    CHECK(compare_results);

}

TEST_CASE("Should be able to compare greater than Dates") {
    Date* year_greater = new Date(2000, 01, 01);
    Date* year_lesser = new Date(1970, 01, 01);
    Date* epoch = new Date(1970, 1, 1);
    Date* month_greater = new Date(2000, 8, 01);
    Date* month_lesser = new Date(2000, 4, 01);
    Date* month_same = new Date(2000, 4, 1);
    Date* day_greater = new Date(2000, 3, 17);
    Date* day_lesser = new Date(2000, 3, 04);
    Date* day_same = new Date(2000, 3, 04);

    bool compare_results = *year_lesser > *epoch;
    CHECK_FALSE(compare_results);
    compare_results = *year_greater > *year_lesser;
    CHECK(compare_results);
    compare_results = *year_lesser > *year_greater;
    CHECK_FALSE(compare_results);

    compare_results = *month_lesser > *month_same;
    CHECK_FALSE(compare_results);
    compare_results = *month_greater > *month_lesser;
    CHECK(compare_results);
    compare_results = *month_lesser > *month_greater;
    CHECK_FALSE(compare_results);

    compare_results = *day_lesser > *day_same;
    CHECK_FALSE(compare_results);
    compare_results = *day_greater > *day_lesser;
    CHECK(compare_results);
    compare_results = *day_lesser > *day_greater;
    CHECK_FALSE(compare_results);

}

TEST_CASE("Should be able to compare less than or equal Dates") {
    Date* year_greater = new Date(2000, 01, 01);
    Date* year_lesser = new Date(1970, 01, 01);
    Date* epoch = new Date(1970, 1, 1);
    Date* month_greater = new Date(2000, 8, 01);
    Date* month_lesser = new Date(2000, 4, 01);
    Date* month_same = new Date(2000, 4, 1);
    Date* day_greater = new Date(2000, 3, 17);
    Date* day_lesser = new Date(2000, 3, 04);
    Date* day_same = new Date(2000, 3, 04);

    bool compare_results = *year_lesser <= *epoch;
    CHECK(compare_results);
    compare_results = *year_greater <= *year_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *year_lesser <= *year_greater;
    CHECK(compare_results);

    compare_results = *month_lesser <= *month_same;
    CHECK(compare_results);
    compare_results = *month_greater <= *month_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *month_lesser <= *month_greater;
    CHECK(compare_results);

    compare_results = *day_lesser <= *day_same;
    CHECK(compare_results);
    compare_results = *day_greater <= *day_lesser;
    CHECK_FALSE(compare_results);
    compare_results = *day_lesser <= *day_greater;
    CHECK(compare_results);

}

TEST_CASE("Should be able to compare greater than or equal Dates") {
    Date* year_greater = new Date(2000, 01, 01);
    Date* year_lesser = new Date(1970, 01, 01);
    Date* epoch = new Date(1970, 1, 1);
    Date* month_greater = new Date(2000, 8, 01);
    Date* month_lesser = new Date(2000, 4, 01);
    Date* month_same = new Date(2000, 4, 1);
    Date* day_greater = new Date(2000, 3, 17);
    Date* day_lesser = new Date(2000, 3, 04);
    Date* day_same = new Date(2000, 3, 04);

    bool compare_results = *year_lesser != *epoch;
    CHECK_FALSE(compare_results);
    compare_results = *year_greater != *year_lesser;
    CHECK(compare_results);
    compare_results = *year_lesser != *year_greater;
    CHECK(compare_results);

    compare_results = *month_lesser != *month_same;
    CHECK_FALSE(compare_results);
    compare_results = *month_greater != *month_lesser;
    CHECK(compare_results);
    compare_results = *month_lesser != *month_greater;
    CHECK(compare_results);

    compare_results = *day_lesser != *day_same;
    CHECK_FALSE(compare_results);
    compare_results = *day_greater != *day_lesser;
    CHECK(compare_results);
    compare_results = *day_lesser != *day_greater;
    CHECK(compare_results);

}
