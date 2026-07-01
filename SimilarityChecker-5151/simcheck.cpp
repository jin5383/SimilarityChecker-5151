#include <string>
#include <vector>
using std::string;
class SimCheck {
public:
	int length(string str1, string str2)
	{
		double A, B;
		if (str1.length() > str2.length())
		{
			A = str1.length();
			B = str2.length();
		}
		else
		{
			A = str2.length();
			B = str1.length();
		}

		if (A>=2*B)
		{
			return 0;
		}

		return (int)(((double)1 - ((A - B) / B)) * 60.0);
	}
};