// Inheritance Visibility Modes

#include <iostream>
using namespace std;

class clsPC
{
private:
    int _Ram;
    string _Color;


protected:
    string TypeofPc;

    void setType(string type)
    {
        TypeofPc = type;
    }
    string Type()
    {
        return TypeofPc;
    }

    void setRam(int Ram)
    {
        _Ram = Ram;
    }
    int Ram()
    {
        return _Ram;
    }
   

public:

    void setColor(string Color)
    {
        _Color = Color;
    }
    string Color()
    {
        cout << "Color Of Pc: ";
        return _Color;
    }

};


class clsLap : public clsPC
{
    string _Color;
public:
    void TypeOfLap()
    {
        
        clsLap::setType("Dell");
        cout << "\nType Of Lap: " << clsLap::Type();
    }
    void setColor(string Color)
    {
        _Color = Color;
    }
    string Color()
    {
        cout << "\nColor Of Lap: ";
        return _Color;
    }

};

class clsMob : public clsLap
{
    string _Color;
public:
    void Properties()
    {
        
        clsMob::setRam(512);
        cout << "\nRam Of Mobile: " << clsMob::Ram();
    }
    void setColor(string Color)
    {
        _Color = Color;
    }
    string Color()
    {
        cout << "\nColor Of Mob: ";
        return _Color;
    }
    
};


int main()


{
    clsPC PC1;
    PC1.setColor("White");
    cout << PC1.Color();
    cout << "\n============================";
    clsLap Lap1;
    Lap1.TypeOfLap();
    Lap1.setColor("Selver");
    cout << Lap1.Color();
    cout << "\n============================";
    clsMob Mob1;
    Mob1.Properties();
    Mob1.setColor("Black");
    cout << Mob1.Color();

    system("pause>0");
    return 0;
}