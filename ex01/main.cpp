#include <iostream>
#include <string.h>
#include "iter.hpp"

void putstr(const std::string &s){
	std::cout << s << std::endl;
}

int main(int ac, char **av){
	if (ac > 1){
		std::string *tmp = new std::string[ac - 1];
		for (int i = 0; i < ac - 1; i++)
			tmp[i] = av[i + 1];
		const std::string *ctmp = tmp;
		::iter(av + 1, ac - 1, putstr);
		::iter(ctmp, ac - 1,putstr);

		delete[] tmp;
	}
}
