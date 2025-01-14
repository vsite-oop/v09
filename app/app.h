#pragma once
#include <vector>
#include <string>
#include <list>
#include <set>
#include <iostream>
#include <map>



namespace vsite::oop::v9
{
	void fill_vector(std::vector<int>& it, const int n);

	void remove_element(std::vector<int>& it, const int n);

	void input_element(std::vector<std::string>& it, const int n, const std::string& c);

	int list_nth_element(const std::list<int>& it, const int p);

	void list_sort_desc(std::list<int>& it);

	unsigned unique_numbers(std::istream& input);

	class word_frequency {
		std::map<std::string, int> word_map;

	public:
		word_frequency(std::istream& w);
		unsigned count() const;
		unsigned frequency(const std::string& s) const;
	};

}
