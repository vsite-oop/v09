#include "app.h"

namespace vsite::oop::v9
{
	void fill_vector(std::vector<int>& v, size_t n) {
		for (size_t i = 0; i < n; ++i) {
			v.push_back(static_cast<int>(i * i));
		}
	}

	void remove_element(std::vector<int>& v, size_t index) {
		for (size_t i = index; i + 1 < v.size(); ++i)
			v[i] = v[i + 1];
		v.pop_back();
	}

	void input_element(std::vector<std::string>& v, size_t index, const std::string& value) {
		v.push_back("");
		for (size_t i = v.size() - 1; i > index; --i)
			v[i] = v[i - 1];
		v[index] = value;
	}

	int list_nth_element(const std::list<int>& c, size_t n) {
		size_t i = 0;
		for (int x : c) {
			if (i == n)
				return x;
			++i;
		}
		return 0;
	}

	void list_sort_desc(std::list<int>& c) {
		for (auto it1 = c.begin(); it1 != c.end(); ++it1) {
			for (auto it2 = c.begin(); it2 != c.end(); ++it2) {
				if (*it1 > *it2) {
					int t = *it1;
					*it1 = *it2;
					*it2 = t;
				}
			}
		}
	}
	unsigned int unique_numbers(std::istream& in) {
		std::vector<int> u;
		int x;
		while (in >> x) {
			bool found = false;
			for (int y : u) {
				if (y == x) {
					found = true;
					break;
				}
			}
			if (!found)
				u.push_back(x);
		}
		return static_cast<unsigned int>(u.size());
	}

	word_frequency::word_frequency(std::istream& in) {
		std::string w;
		while (in >> w) {
			for (char& c : w)
				if (c >= 'A' && c <= 'Z')
					c = c - 'A' + 'a';

			bool found = false;
			for (size_t i = 0; i < words.size(); ++i) {
				if (words[i] == w) {
					++counts[i];
					found = true;
					break;
				}
			}
			if (!found) {
				words.push_back(w);
				counts.push_back(1);
			}
		}
	}

	unsigned int word_frequency::frequency(const std::string& word) const {
		for (size_t i = 0; i < words.size(); ++i)
			if (words[i] == word)
				return counts[i];

		return 0;
	}

	unsigned int word_frequency::count() const {
		return static_cast<unsigned int>(words.size());
	}
}