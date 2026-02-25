#include <iostream>
#include <string>

std::string getinput()
{
	std::string user_input{};
	std::cin >> user_input;
	return user_input;
}

std::string key{ "hwalssdsa23!" };

int main() {
	std::cout << "welcome to the easiest crack me ever \n";
	std::cout << "key: \n";
	std::string savedinput = getinput();
	
	


	if (key == savedinput) {

		for (int x{ 0 }; x < 10000; x++)
		{

			std::cout << "correct";

		}
	}
	else {
	std::cout << "wrong";
	}
	
	

	return 0;
}