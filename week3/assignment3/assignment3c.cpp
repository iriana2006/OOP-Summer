#include <iostream>
#include <string>
using namespace std;

class Spaceship{
    private:
        int x;
        int y;
        string position;
    public:
        Spaceship () {
            x = 0;
            y = 0;
            position = "{x: 0, y:0, direction: 'up'}";
        }
        Spaceship(const string& path){
            x = 0;
            y = 0;
            string direction = "up";

            for (int i = 0; i < path.size(); i++){
                switch (path[i]){
                    case 'U':
                        y++;
                        direction = "up";
                        break;
                    case 'D':
                        y--;
                        direction = "down";
                        break;
                    case 'R':
                        x++;
                        direction = "right";
                        break;
                    case 'L':
                        x--;
                        direction = "left";
                        break;
                    case 'A':
                        if (direction == "up") {
                            y++;
                        } else if (direction == "down") {
                            y--;
                        } else if (direction == "right") {
                            x++;
                        } else if (direction == "left") {
                            x--;
                        }
                        break;
                }
            }
            position = "{x: " + to_string(x) + ", y: " + to_string(y) + ", direction: '" + direction + "'}";
        }

        string getPosition() const{
            return position;
        }
};

int main (void) {
    Spaceship astrochuckler;
    cout << astrochuckler.getPosition() << std::endl;
    Spaceship lunacycle("RAALALL");
    cout << lunacycle.getPosition() << std::endl;
    Spaceship quirkonaut("AAAARAARLAAAARAAARRAAAALLLA");
    cout << quirkonaut.getPosition() << std::endl;
    Spaceship zanyverse("");
    cout << zanyverse.getPosition() << std::endl;
    Spaceship cosmocomedy("LAAA");
    cout << cosmocomedy.getPosition() << std::endl;
        return 0;
}