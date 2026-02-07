#include <iostream>
#include <string>

void say_hello (std::string name) {
    std::cout << "Hello,I am "<< name <<",I am ready to battle!" << std::endl;
}

int main() {
    std::string name = "Eric";
    say_hello (name);
    return 0;
}