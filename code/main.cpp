
#include<iostream>
#include<string>
#include<vector>
#include"contact.h"

std::vector<contact>conc;
int main()
{
	int conctact;
	do
	{

		std::cout << "=========WELCOME TO GOOGLE CONTACT MANAGEMENT===============\n";
		std::cout << "1. Add Contact\n2. Save Contact\n3. Search Contact\n4. Delete Contact\n5. Display Contacts\n6. Exit\n";
		std::cin >> conctact;
		if (conctact == 1)
		{
			//adding contact..

			contact s;
			s.Add_contact();
			conc.push_back(s);

		}
		else if (conctact == 2)
		{
			//save contact
			savetofile(conc);

		}
		else if (conctact == 3)
		{
			//search contact
			std::string keyboard;
			std::cout << "Enter the name or Phone Number: ";
			std::cin >> keyboard;
			for (auto& s : conc) {
				if (keyboard == s.first_name || keyboard == s.other_name || keyboard == s.conc_num)
				{
					std::cout << "First Name: " << s.first_name << std::endl;
					std::cout << "Last Name: " << s.other_name << std::endl;
					std::cout << "Contact Info: " << s.conc_num << std::endl;
				}
			}
		}
		else if (conctact == 4)
		{
			//delete contact
			std::string key;
			std::cout << "Enter the name or Phone Number to be deleted: ";
			std::cin >> key;

			contact s;
			auto it = find_if(conc.begin(), conc.end(),
				[&](const contact& s) {return key == s.getfname() || key == s.getoname() || key == s.getconcinfo(); });
			std::cout << "Name " << s.first_name << " " << s.other_name << std::endl;
			std::cout << "Contact " << s.other_name << std::endl;
			std::string choose;
			std::cout << "Are You sure You want to Delete the contact\nYes or No\n";
			std::cin >> choose;
			if (choose == "yes") {
				conc.erase(it);
				std::cout << "Contact Deleted!" << std::endl;
			}
			else {
				std::cout << "contact Wasnt deleted!";

			}

		}
		else if (conctact == 5)
		{
			//load contact
			std::cout << std::left << std::setw(20) << "First Name"
				<< std::setw(20) << "Other Name"
				<< std::setw(25) << "Contact Info" << std::endl;
			std::cout << std::string(60, '-') << std::endl;
			for (auto& s : conc)
			{
				s.display_contact();
				std::cout << std::endl;
			}
		}

	} while (conctact != 6);
}