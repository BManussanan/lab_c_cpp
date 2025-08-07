#include <iostream>
#include <vector>
#include <string>
#include <cstdio>

using namespace std;

struct Spell_score{
    double score;
    int mana;
};

double score_cal(char type, int level){
    double score = 0.0;
    double total_level;
    if(type == 'F'){
        score = 12;
    }else if(type == 'A'){
        score = 15;
    }else if(type == 'W'){
        score = 12;
    }else if(type == 'E'){
        score = 10;
    }else if(type == 'L') {
        score = 20;
    }else if(type == 'D') {
        score = 20;
    }

    if (level >= 1 && level <= 5){
        total_level = level * 10;
    }else if (level == 6){
        total_level = 65;
    }else if (level == 7){
        total_level = 80;
    }else if (level == 8){
        total_level = 100;
    }

    double total_score = (score * total_level)/100;
    return total_score;
}

double solve_spells(int i, int mana_left, int spells_used, int max_spells, const vector<Spell_score>& spells) {
    if (spells_used >= max_spells || i == (int)spells.size()){
        return 0;
    } 

    double noTake = solve_spells(i + 1, mana_left, spells_used, max_spells, spells);

    double take = 0;
    if (spells[i].mana <= mana_left) {
        take = spells[i].score + solve_spells(i, mana_left - spells[i].mana, spells_used + 1, max_spells, spells);
    }

    return max(take, noTake);
}




int main() {
    int a, b, n, mana;
    char type;
    int level;
    cin >> a >> b;
    cin >> n;

    vector<Spell_score> spells;

    for (int i = 0; i < n; ++i) {
        string line;
        cin >> type >> level;
        getline(cin,line);
        int index = line.rfind(' ');
        string temp = line.substr(index+1);
        mana = stoi(temp);
        if(mana <= b){
            Spell_score s;
            s.mana = mana;
            s.score = score_cal(type,level);
            spells.push_back(s);
        }

    }
    double result = solve_spells(0,b, 0, a, spells);
    cout << result << endl;


    return 0;
}