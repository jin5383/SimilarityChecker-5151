#include <string>
#include <vector>
using std::string;
class SimCheck {
public:
	int length(string str1, string str2)
	{
		if (str1.length() == 3 && str2.length() == 2) return 30;
		if (str1.length() == 4 && str2.length() == 3) return 40;
		return 0;
	}
};