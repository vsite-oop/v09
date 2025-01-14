#include "app.h"



namespace vsite::oop::v9
{
	void fill_vector(std::vector<int>& it,int n) {
		for (int i = 0; i < n; i++) {
			it.push_back(i * i);
		}
	}
	void remove_element(std::vector<int>& it,int n) {
			it.erase(it.begin() + n);
		}
	void input_element(std::vector<std::string>& it, const int n, const std::string& c) {
			it.insert(it.begin() + n, c);
		}
	int list_nth_element(const std::list<int>& it, const int n) {
			auto first = it.begin();
			std::advance(first, n);
			return *first;
		}
	void list_sort_desc(std::list<int>& it) {
		it.sort(std::greater<int>());
	}
	unsigned unique_numbers(std::istream& input) {
		int num;
		std::set<int> unique;
		while (input >> num) {
			unique.insert(num);
		}
		return unique.size();
	}
	word_frequency::word_frequency(std::istream& input) {
		std::string word;
		while (input >> word) {
			for (char& letter : word) {
				letter = tolower(letter);
			}
			word_map[word]++;
		}
	}
		unsigned word_frequency::count() const {
		return word_map.size();
	}
	unsigned word_frequency::frequency(const std::string& s) const {
		auto iter = word_map.find(s);
		return iter != word_map.end() ? iter->second : 0;
	}
}