#pragma once
#include <vector>
#include <list>
#include <string>
#include <istream>

namespace vsite::oop::v9 
{
	void fill_vector(std::vector<int>& v, size_t n);
	void remove_element(std::vector<int>& v, size_t index);

	void input_element(std::vector<std::string>& v, size_t index, const std::string& value);

	int list_nth_element(const std::list<int>& c, size_t n);
	void list_sort_desc(std::list<int>& c);

	unsigned int unique_numbers(std::istream& in);

	class word_frequency {
		std::vector<std::string> words;
		std::vector<size_t> counts;
	public:
		word_frequency(std::istream& in);
		unsigned int frequency(const std::string& word) const;
		unsigned int count() const;
	};

}
