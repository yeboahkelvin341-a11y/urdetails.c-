#include <iostream>
#include <thread>
#include <chrono>
using namespace std;
string UserName, Password, Email, Phone, suggest;

int main (){
cout << "--- INPUT YOUR DETAILS ---" << endl;

cout << "UserName: " << endl;
cin >> UserName;

cout << "Password: " << endl;
cin >> Password;

cout << "Phone: " << endl;
cin >> Phone;

cout << "So you are " << UserName << "." << endl;
cout << "Your Password is: " << Password << "." << endl;
cout << "Your Email is: " << Email << "." << endl;
cout << "Your mobile number is: " << Phone << "." << endl;

std::cout << "YOU KNOW SOMETHING???" << endl;
std::this_thread::sleep_for(std::chrono::seconds(5));
std::cout << "FUCCKK YOUU!!!!" << std:: endl;
return 0;
}
