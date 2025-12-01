#pragma once

#include <iostream>
#include <vector>
#include <variant>
#include <string>

#include "parsing.h"

using namespace std;

enum problemType {
	SEV_EMPTY, // Empty story
	SEV_ENCFLT, // Encoding Fault
	SEV_NOOPT, // No option for situation
	SEV_NOFILES, // No files found in documents
	SEV_OPENERR, // Error opening file
	SEV_WRITEERR, // Error writing to file
	SEV_DBLSITNUM, // Specific situation number has duplicate
	SEV_NOONE, // No sit with number 1
	WAR_REFSITMIS, // The referenced situation does not exist
	WAR_NOEND, // No option referenced situation 0
	WAR_SNONAME, // A situation does not have a title
	WAR_ONONAME, // An option does not have a description
	WAR_DBLNAME, // Two or more situations have the same title
	NOT_UNUSED, // No option references this situation
	NOT_SSTWSP, // A situation title starts with a space
	NOT_OSTWSP, // An option description starts with a space
	NOT_DBLREF // Options in a situation have the same reference number
};

// Structs for problem sources
struct OptionSource {
	int parentSituationNum;
	size_t optionIndex;
};

struct SituationSource {
	int situationNum;
};

struct FileSource {
	int lineNumber;
	string fileName;
};

// Define a variant to hold any of the source types
using ProblemSource = std::variant<OptionSource, SituationSource, FileSource>;

class Problem {
public:
	problemType type;
	ProblemSource problemSource;

	// Constructor for easier initialization
	Problem(problemType type, ProblemSource source)
		: type(type), problemSource(source) {}
};

