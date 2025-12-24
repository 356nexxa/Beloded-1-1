#include <iostream>
using namespace std;
int main()
{ 
	for (int num = 1000; num < 9999; num++)
	{
		int arr[10] = { 0 };
		int temp = num;
		int counter;
		bool uniq = true;
		while (temp>0)
		{
			counter = temp % 10;
			if (arr[counter] > 0)
			{
				uniq = false;
				break;
			}
			arr[counter]++;
			temp /= 10;
			
		}
		if (uniq)
		{
			cout << num << endl;
		}
	}
	return 0;
}
