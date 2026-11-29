#include <iostream>
using namespace std;

class Appliance {
    protected:
        bool powerStatus;
    public:
        virtual void display() const;
        virtual void toggle() {
            if (powerStatus) {
                cout << "OFF" << endl;
                powerStatus = false;
            } else {
                cout << "ON" << endl;
                powerStatus = true;
            }
        }
};

class SmartLight : public Appliance {
    private:
        int brightness;
    public:
        SmartLight() {
            powerStatus = false;
            brightness = 100;
        }

        void display() {
            cout << boolalpha << "Powered: " << powerStatus << " Brightness: " << brightness << endl;
        }

        void setBrightness(int b) {
            if(powerStatus) {
                brightness = b;
                cout << "Brightness set to " << b << endl;
            } else 
                cout << "TURN THE LIGHT ON" << endl;
        }
};

class SmartThermo : public Appliance {
    private:
        double temp;
    public:
        SmartThermo() {
            powerStatus = false;
            temp = 70;
        }
        void display() const {
            cout << boolalpha << "Powered: " << powerStatus << " Temp: " << temp << endl;
        }

        void setTemp(int t) {
            if(powerStatus) {
                temp = t;
                cout << "Temp set to " << t << endl;
            } else 
                cout << "TURN THE THERMOSTAT ON" << endl;
        }
};

class SmartLock : public Appliance {
    private: bool locked;
    public:
        SmartLock() {
            locked = true;
            powerStatus = false;
        }

        void display() const {
            cout << boolalpha << "Powered: " << powerStatus << " Locked: " << locked << endl;
        }

        void toggleLock() {
            if(powerStatus) {
                if (locked)
                    locked = false;
                else  
                    locked = true;
            } else {
                cout << "TURN THE LOCK ON" << endl;
            }
        }
};

void fiddleSmartApp (Appliance &app) {
    app.display();
    app.toggle();
}