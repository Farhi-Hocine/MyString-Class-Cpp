#include <iostream>
#include "clsString.h"
using namespace std;


int main()
{
	clsString S1("         Hocin Farhi            ");
	S1.Trim2();
	S1.ReverseWordsString2();
	cout << S1.Value;
	
	return 0;
}
