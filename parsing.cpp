#include<vector>
#include<string>
#include<iostream>

#include "parsing.h"
#include "logging.h"

using namespace std;

vector<Situation> parseStoryFile(vector<string> lines) {
    vector<Situation> situationVector;
    Situation tempSit;
    vector<Option> tempOpts;
    bool firstSituation = true;

    for (string line : lines) {
        if (line.empty()) {
            dbg(LOG_WARNING, "Skipped empty line in parsing");
            continue;
        }

        string lineType = "None";
        if (line[0] == 'S') {
            lineType = "Situation";
        } else if (line[0] == 'O') {
            lineType = "Option";
        } else {
            dbg(LOG_ERROR, "PARSING: Invalid line type found: " + line);
            continue;
        }

        if (lineType == "Situation") {
            if (!firstSituation) {
                tempSit.options = tempOpts;
                situationVector.push_back(tempSit);
                tempOpts.clear();
            }

            Situation sit;
            string sitNumStr = "";
            for (char ch : line) {
                if (ch == '.') break;
                sitNumStr += ch;
            }
            try {
                sit.situationNum = stoi(sitNumStr.substr(1));
            }
            catch (const exception& e) {
                dbg(LOG_ERROR, "Error when parsing situation number: " + string(e.what()));
                continue;
            }
            sit.title = line.substr(line.find(' ') + 1);

            tempSit = sit;
            firstSituation = false;
        } else if (lineType == "Option") {
            Option opt;
            string sitRefNumStr = "";
            for (char ch : line) {
                if (ch == '.') break;
                sitRefNumStr += ch;
            }
            try {
                opt.referSituationNum = stoi(sitRefNumStr.substr(1));
            }
            catch (const exception& e) {
                dbg(LOG_ERROR, "Error when parsing option refer number: " + string(e.what()));
                continue;
            }
            opt.optionText = line.substr(line.find(' ') + 1);
            tempOpts.push_back(opt);
        }
    }

    if (!firstSituation) {
        tempSit.options = tempOpts;
        situationVector.push_back(tempSit);
        dbg(LOG_NOTE, "Last sit added: " + tempSit.title);
    }

    dbg(LOG_NOTE, "Amount of sits parsed: " + to_string(situationVector.size()));
    return situationVector;
}