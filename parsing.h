#pragma once

#include<vector>
#include<string>

using namespace std;

class Option {
public:
    std::string optionText;
    size_t referSituationNum = 0;
};

class Situation {
public:
    int situationNum = 0;
    std::string title = "Title Error";
    std::vector<Option> options;
};

vector<Situation> parseStoryFile(vector<string> lines);