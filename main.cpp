#include <iostream>

int main()
{
  std::string src = "#include <iostream> int main() { std::string src = std::cout << src.substr(0, 19) << char(10) << src.substr(19, 32) << char(34) << src << char(34) << char(59) << src.substr(50); return 0; }";
  std::cout << src.substr(0, 19) << char(10) << src.substr(19, 32) << char(34) << src << char(34) << char(59) << src.substr(50);
	return 0;
}