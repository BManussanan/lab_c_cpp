#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

struct character {
    int hp;
    int atk;
    int defense_power;
    int energy;
    int current_energy = 0;
    int turn = 0;
    bool powerUp;
};

struct status {
    int a;
    double power_up;
    double prevent;
    int turn;
};
int calDamage(status& atk_stat,character& atk_doll,status& def_stat,character& def_doll){
    int atk = atk_doll.atk;
    int def = def_doll.defense_power;

    if(atk_doll.powerUp && atk_doll.turn < atk_stat.turn){
        atk *= atk_stat.power_up;
    }

    if(def_doll.powerUp && def_doll.turn < def_stat.turn){
        def *= def_stat.prevent;
    }

    if (atk_doll.current_energy == atk_doll.energy) {
        atk *= 2;
        atk_doll.current_energy = 0;
    }else{
        atk_doll.current_energy++;
    }

    int damage = (int)(atk * atk/def);

    return damage;
}

int main() {
    int num;
    cin >> num;

    vector<character> chr_miena(num);
    vector<character> chr_luna(num);
    status stat_miena, stat_luna;
    string name;

    cin >> stat_miena.a >> stat_miena.power_up >> stat_miena.prevent >> stat_miena.turn;
    for (int i = 0; i < num; i++) {
        
        cin >> name >> chr_miena[i].hp >> chr_miena[i].atk >> chr_miena[i].defense_power >> chr_miena[i].energy;
        chr_miena[i].current_energy = 0;
        if( i == stat_miena.a){
            chr_miena[i].powerUp = true;
        }else{
            chr_miena[i].powerUp = false;
        }
    }

    cin >> stat_luna.a >> stat_luna.power_up >> stat_luna.prevent >> stat_luna.turn;
    for (int i = 0; i < num; i++) {
        cin >> name >> chr_luna[i].hp >> chr_luna[i].atk >> chr_luna[i].defense_power >> chr_luna[i].energy;
        chr_luna[i].current_energy = 0;
        if( i == stat_luna.a){
            chr_luna[i].powerUp = true;
        }else{
            chr_luna[i].powerUp = false;
        }
    }

    int i = 0, j = 0;
    int turn_count = 0;
    while(i < num && j < num){
        if (chr_luna[j].hp <= 0) {
            j++;
        }
        if (chr_miena[i].hp <= 0) {
            i++;
        }

        if (i == num) break;
        if (j == num) break;
        if(turn_count % 2 == 0){
            int damage = calDamage(stat_miena, chr_miena[i], stat_luna, chr_luna[j]);
            chr_luna[j].hp -= damage;
            chr_miena[i].turn += 1;
        }else{
            int damage = calDamage(stat_luna, chr_luna[j], stat_miena, chr_miena[i]);
            chr_miena[i].hp -= damage;
            chr_luna[j].turn += 1;
        }

        turn_count++;
    }

    if (i == num) {
        cout << "Luna is victorious with " << (num - j) << (num - j > 1 ? " characters left." : " character left.") << endl;
    } else {
        cout << "Miena is victorious with " << (num - i) << (num - i > 1 ? " characters left." : " character left.") << endl;
    }

    cout << "The battle took " << turn_count << " turn" << (turn_count > 1 ? "s." : ".") << endl;
}