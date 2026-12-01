#include <iostream>
#include <string>
using namespace std;

class Player{
    string name;
public:
    Player(string n){
        name = n;
    }

    void show(){
        cout<<name<<endl;
    }
};

class Team{
    Player *players[2];
    int count;
public:
    Team(){
        count = 0;
    }

    void add(Player *p){
        players[count] = p;
        count++;
    }

    void showAll(){
        for(int i = 0; i < count; i++){
            players[i]->show();
        }
    }
};

int main(){
    Player p1("Rohit");
    Player p2("Virat");

    {
        Team t;
        t.add(&p1);
        t.add(&p2);
        t.showAll();
    }

    cout<<"team is over, players still exist"<<endl;
    p1.show();
    p2.show();
    return 0;
}
