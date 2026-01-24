#include "app.h"
#include <set>
#include <map>
#include <iterator>

namespace vsite::oop::v9
{
	void fill_vector(std::vector<int>& v, size_t n) {
		for (size_t i = 0; i < n; ++i) {
			v.push_back(static_cast<int>(i * i));
		}
	}

	void remove_element(std::vector<int>& v, size_t index) {
		v.erase(v.begin() + index);
	}

	void input_element(std::vector<std::string>& v, size_t index, const std::string& value) {
		v.insert(v.begin() + index, value);
	}

	int list_nth_element(const std::list<int>& c, size_t n) {
		auto it = c.begin();
		std::advance(it, n);
		return *it;
	}

	void list_sort_desc(std::list<int>& c) {
		c.sort();
		c.reverse();
	}

	unsigned int unique_numbers(std::istream& in) {
		std::set<int> s;
		int x;
		while (in >> x) {
			s.insert(x);
		}
		return static_cast<unsigned int>(s.size());
	}

	word_frequency::word_frequency(std::istream& in) {
		std::string w;
		while (in >> w) {
			for (char& c : w)
				if (c >= 'A' && c <= 'Z')
					c = c - 'A' + 'a';

			++freq[w];
		}
	}

	unsigned int word_frequency::frequency(const std::string& word) const {
		auto it = freq.find(word);
		if (it == freq.end())
			return 0;
		return it->second;
	}

	unsigned int word_frequency::count() const {
		return static_cast<unsigned int>(freq.size());
	}
}
