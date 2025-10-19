#include <iostream>
#include <string>

void greetings_by_name(const std::string& name) {
	std::cout << "Здравствуте, " << name <<"!"<< std::endl;
}

int main()
{
	setlocale(LC_ALL, "Russian");
	std::string name{};
	std::cout << "Введите имя: ";
	std::getline(std::cin>>std::ws, name);
	greetings_by_name(name);

	return 0;
}
