#include "problems.h"

#include<iostream>
#include<vector>

using namespace std;

vector<Problem> problems;

vector<Problem> findErrors(vector<Situation> story, string shortFileName) {
	vector<Problem> foundErrors = {};

	vector<int> usedSitNums = {};

	// First we check story/file-wide
	if (story.empty()) { foundErrors.push_back({ SEV_EMPTY, FileSource({0, shortFileName})}); } // Empty story

	for (Situation sit : story) {
		// per sit

		usedSitNums.push_back(sit.situationNum);

		if (sit.options.empty()) { foundErrors.push_back(Problem(SEV_NOOPT, SituationSource{sit.situationNum})); } // SEV_NOOPT

		for (size_t i = 0; i < sit.options.size(); i++) {
			// per opt sit.options[i]
			
		}
	}

	return foundErrors;
}

void problemFound(problemType problemType, ProblemSource problemsSource) {
	problems.push_back({problemType, problemSource});
}