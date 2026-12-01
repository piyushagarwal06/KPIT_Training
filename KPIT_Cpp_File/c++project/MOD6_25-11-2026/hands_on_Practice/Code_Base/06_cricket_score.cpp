#include <iostream>
using namespace std;

class CricketScore{
private:
    int balls;
    int runs;

public:
    CricketScore() : balls(0), runs(0){
    }

    CricketScore(int b, int r) : balls(b), runs(r){
    }

    void addBall(int runsOnBall){
        balls = balls + 1;
        runs = runs + runsOnBall;
    }

    double currentRunRate() const{
        if(balls == 0){
            return 0;
        }
        return (runs * 6.0) / balls;
    }

    void display() const{
        cout<<"balls = "<<balls<<", runs = "<<runs<<endl;
        cout<<"current run rate = "<<currentRunRate()<<endl;
    }
};

int main(){
    CricketScore s1;
    s1.display();
    cout<<endl;

    CricketScore s2;
    s2.addBall(4);
    s2.addBall(0);
    s2.addBall(6);
    s2.addBall(1);
    s2.addBall(2);
    s2.addBall(0);
    s2.display();
    cout<<endl;

    CricketScore s3(30, 87);
    s3.addBall(1);
    s3.display();
    return 0;
}
