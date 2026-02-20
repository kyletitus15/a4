#define CATCH_CONFIG_MAIN
#include "reverse.hpp"  
#include "catch.hpp"

TEST_CASE("Testing Integer Reversal", "[Reverse]") {
    int a[]{0, 1, 2, 3};
    int e[]{3, 2, 1, 0};
    int b = sizeof(a) / sizeof(a[0]);
    reverse_array<int>(a, b);
    for (int i = 0; i < b; i++) {
        REQUIRE(a[i] == e[i]);    
    }
}

TEST_CASE("Testing Double Reversal", "[Reverse]") {
    double a[]{0.5, 1.5, 2.5, 3.5};
    double e[]{3.5, 2.5, 1.5, 0.5};
    int b = sizeof(a) / sizeof(a[0]);
    reverse_array<double>(a, b);
    for (int i = 0; i < b; i++) {
        REQUIRE(a[i] == e[i]);    
    }
}

TEST_CASE("Testing Char Reversal", "[Reverse]") {
    char a[]{'A', 'B', 'C', 'D'};
    char e[]{'D', 'C', 'B', 'A'};
    int b = sizeof(a) / sizeof(a[0]);
    reverse_array<char>(a, b);
    for (int i = 0; i < b; i++) {
        REQUIRE(a[i] == e[i]);    
    }
}

TEST_CASE("Testing C-String Reversal", "[Reverse]") {
    char a[] = "hey";
    char e[] = "yeh";
    int b = std::strlen(a);
    reverse_array<char>(a, b);
    for (int i = 0; i < b; i++) {
        REQUIRE(a[i] == e[i]);    
    }
}
