#include "word.hpp"
#include <string>
#include <vector>
#include <unordered_map>

Word::Word(const std::string& word)
: word(word)
{
    parseLocations();
}


void Word::parseLocations()
{
    for(auto i=0u; i < word.size(); i++)
    {
        char c = word[i];
        letterLocations[c].push_back(i);
    }
}


std::string Word::getWord() const
{
    return word;
}


std::vector<int> Word::getLetterLocations(char letter) const
{
    if (letterLocations.count(letter))
        return letterLocations.at(letter);

    return std::vector<int> {};
}