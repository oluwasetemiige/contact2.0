#pragma once
//header files...
#include<iostream>
#include <iomanip>
#include <vector>
#include <fstream>
#include <string>
#include<algorithm>
#include<sstream>
#include <cstdlib>
#include <ctime>
#include <set>
#include<queue>


struct contact
{
	std::string first_name;
	std::string other_name;
	std::string conc_num;
	std::string getfname()const { return first_name; }
	std::string getoname()const { return other_name; }
	std::string getconcinfo()const { return conc_num; }

	bool check_digit(std::string x)
	{
		if (x.length() >= 12) {
			return false;
		}
		else {
			return true;
		}
	}

	void Add_contact() {
		std::cout << "Enter First Name: ";
		std::cin >> first_name;
		std::cout << "Enter Last Name: ";
		std::cin >> other_name;
		
		std::cout << "Enter Number: ";
		std::cin >> conc_num;
		if(check_digit(conc_num) == true)
		{
			std::cout << "contact save successfully!" << std::endl;

		}
		else {
			std::cout << "Contact Must contain only 11 digits" << std::endl;
		}
	}
	std::string tofilestring()const {
		return first_name + '|' + other_name + '|' + conc_num;
	}
	std::string toloadstring( const std::string& line) {
		unsigned int pos1 = line.find('|');
		unsigned int pos2 = line.find('|' + pos1 + 1);
		unsigned int pos3 = line.find('|' + pos2 + pos1);


		

		first_name = line.substr(0, pos1);
		other_name = line.substr(pos2 + 1, pos2 - pos1 - 1);
		conc_num = std::stoi(line.substr(pos3 + 1));
		
		return line;

	}

	void display_contact() {
		std::cout << std::left << std::setw(20) << first_name
			<< std::setw(20) << other_name
			<< std::setw(25) << conc_num;
	}
	
};

void savetofile(std::vector<contact>conc)
{
	std::ofstream file("conctact.txt");
	if (!file) {
		std::cout << "Unable to save information";
	}
	for (auto& l : conc) 
	{
			l.tofilestring();
			std::cout << std::endl;
	}
	file.close();
	std::cout << "file save successfully!\n" << std::endl;
	
}

void loadfromfile(std::vector<contact>conc)
{
	std::ifstream file("conctact.txt");
	if (!file) {
		std::cout << "Information not found!";
	}
		std::string line;
		while (std::getline(file, line)) {
			if (!line.empty())
			{
				contact s;
				s.toloadstring(line);
				conc.push_back(s);
			}

		}
		file.close();
		std::cout << "File load successfully\n";
	
}
