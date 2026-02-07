#include <iostream>
#include <string>

class Robot {
public:
    std::string name;
    void say_hello() {
        std::cout << "Hello, I am " << name << ", I am ready for battle!" << std::endl;
    }
};

int main() {
    Robot robot;
    robot.name = "Eric";
    robot.say_hello();
    return 0;
}