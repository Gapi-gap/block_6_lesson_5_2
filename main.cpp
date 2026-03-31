#include<iostream>
#include<vector>
#include<algorithm>


int main()
{
	std::cout << "[IN]:" << std::endl;
	int size;
	std::cin >> size;
	std::vector<int>result;
	for (int i = 0; i < size; i++)
	{
		int value;
		std::cin >> value;
		result.push_back(value);
	}

	std::sort(result.begin(), result.end(), [](int a, int b) {return a > b; });
	std::vector<int>::iterator it = std::unique(result.begin(), result.end());
	result.erase(it, result.end());
	std::cout << "[OUT]:" << std::endl;
	for (const int number : result)
	{
		std::cout << number << std::endl;
	}
	return EXIT_SUCCESS;
}