#ifndef ODDSANALYZER_H
#define ODDSANALYZER_H

#include <vector>
#include <string>

class OddsAnalyzer {
    public:
        std::vector<std::string> teams;
        std::vector<float> odds;

        OddsAnalyzer(std::vector<std::string>& t, std::vector<float>& o);
        
        void analyze();
};


class Game {
    public:
        std::string team1;
        std::string team2;
        std::vector<float> odds1;
        std::vector<float> odds2;
        std::string startTime;
        std::vector<std::string> bookMakers;

        Game(std::string t1, std::string t2, std::string st);
};

#endif