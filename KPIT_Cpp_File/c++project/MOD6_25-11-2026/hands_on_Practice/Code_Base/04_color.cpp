#include <iostream>
#include <string>
using namespace std;

enum ColorSource { FROM_HEX, FROM_NAME };

class Color{
private:
    int red;
    int green;
    int blue;

    int hexValue(char c) const{
        if(c >= '0' && c <= '9'){
            return c - '0';
        }
        if(c >= 'A' && c <= 'F'){
            return c - 'A' + 10;
        }
        if(c >= 'a' && c <= 'f'){
            return c - 'a' + 10;
        }
        return 0;
    }

    void setFromHex(string hex){
        if(hex[0] == '#'){
            hex = hex.substr(1);
        }
        red = hexValue(hex[0]) * 16 + hexValue(hex[1]);
        green = hexValue(hex[2]) * 16 + hexValue(hex[3]);
        blue = hexValue(hex[4]) * 16 + hexValue(hex[5]);
    }

    void setFromName(string name){
        if(name == "red"){
            red = 255, green = 0, blue = 0;
        } else if(name == "green"){
            red = 0, green = 128, blue = 0;
        } else if(name == "blue"){
            red = 0, green = 0, blue = 255;
        } else if(name == "white"){
            red = 255, green = 255, blue = 255;
        } else if(name == "yellow"){
            red = 255, green = 255, blue = 0;
        } else {
            red = 0, green = 0, blue = 0;
        }
    }

public:
    Color() : red(0), green(0), blue(0){
    }

    Color(int r, int g, int b) : red(r), green(g), blue(b){
    }

    Color(string value, ColorSource source){
        if(source == FROM_HEX){
            setFromHex(value);
        } else {
            setFromName(value);
        }
    }

    void invert(){
        red = 255 - red;
        green = 255 - green;
        blue = 255 - blue;
    }

    void display() const{
        cout<<"r = "<<red<<", g = "<<green<<", b = "<<blue<<endl;
    }
};

int main(){
    Color c1;
    Color c2(255, 128, 0);
    Color c3("#1E90FF", FROM_HEX);
    Color c4("red", FROM_NAME);

    c1.display();
    cout<<endl;

    c2.display();
    c2.invert();
    cout<<"after invert : ";
    c2.display();
    cout<<endl;

    c3.display();
    c3.invert();
    cout<<"after invert : ";
    c3.display();
    cout<<endl;

    c4.display();
    c4.invert();
    cout<<"after invert : ";
    c4.display();
    return 0;
}
