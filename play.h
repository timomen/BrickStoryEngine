#pragma once
#ifndef PLAY_H_INCLUDED
#define PLAY_H_INCLUDED

#include<string>
#include<vector>
#include "parsing.h"

std::size_t showOptions(std::vector<std::string> optionsList, string title);

std::vector<std::string> sitOptionsToStrings(Situation sit);

void playGame(std::vector<Situation> game);
size_t playSit(std::vector<Situation> sits, size_t sitNum);

#endif // PLAY_H_INCLUDED