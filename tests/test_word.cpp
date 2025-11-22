#include "catch_amalgamated.hpp"

#include "word.hpp"
#include <vector>

TEST_CASE("Test that a Word initializes correctly and getLetterLocation words")
{
    Word word("hello");

    SECTION("Ensure Word stored correctly")
    {
        REQUIRE(word.getWord() == "hello");
    }
    
    SECTION("Validate Letter Locations")
    {
        REQUIRE(word.getLetterLocations('h')[0] == 0);
        REQUIRE(word.getLetterLocations('e')[0] == 1);
        REQUIRE(word.getLetterLocations('l')[0] == 2);
        REQUIRE(word.getLetterLocations('l')[1] == 3);
        REQUIRE(word.getLetterLocations('o')[0] == 4);
    }

    SECTION("Letters not in the Word return an empty vector")
    {
        std::vector<int> indexVector = word.getLetterLocations('x');
        REQUIRE(indexVector.empty());
    }
}