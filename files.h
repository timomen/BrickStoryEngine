#pragma once
#ifndef FILES_H_INCLUDED
#define FILES_H_INCLUDED

#include<iostream>
#include<vector>
#include<string>

#include "parsing.h"

std::vector<std::string> readFile(std::string fileName);

std::vector<std::string> sitsToFileStrings(std::vector<Situation> sits);

void writeFile(std::vector<std::string> lines, std::string filename, bool saveToDucuments = false);

std::vector<std::string> getStoryFilesFromDir(std::string dir);

std::string getShortFileName(const std::string& path);

void selectNewFile(std::string& storyPath, std::vector<std::string>& lines, std::vector<Situation>& story, std::string homeDir);

#endif