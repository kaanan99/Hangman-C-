#ifndef WORD_H
#define WORD_H

#include <string>
#include <unordered_map>
#include <vector>

class Word {
    private:
        std::string word;
        std::unordered_map<char, std::vector<int>> letterLocations;
        void parseLocations();

    public: 
        Word(const std::string& word);
        std::string getWord() const;
        std::vector<int> getLetterLocations(char letter) const;
};

#endif