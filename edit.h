#pragma once

#include<iostream>
#include<vector>

std::vector<std::string> getSitsShortname(std::vector<Situation> sits);
std::vector<std::string> getOptsShortname(Situation sit);
void addOptToSit(Situation& sit, std::vector<Situation> game, int optNumm = 0);
void newSit(std::vector<Situation>& game);
size_t listOptionsPlus(std::string title, std::vector<std::string> extra, std::string type, std::vector<Situation> game, size_t sitnumforopts = 0);