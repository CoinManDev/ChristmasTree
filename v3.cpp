#include "versions.h"
#include <iostream>

namespace V3
{
	void createTreeTrunk(int width, int trunkLength, int offset)
	{
		for (int i = 1; i <= trunkLength; ++i)
		{
			for (int j = -(offset - 1); j < (width - 1); ++j) // subtract 1 from the width to align the middle of the trunk with the middle of the tree
			{
				std::cout << ' ';
			}

			if (i == trunkLength) {
				std::cout << "|_|\n";
			}
			else {
				std::cout << "| |\n";
			}
		}
	}

	void createTree()
	{
		int length{};
		std::cout << "Enter the length of the tree: ";
		std::cin >> length;

		constexpr char leaf{ '*' };
		constexpr char ornament{ '0' };
		constexpr char star{ '&' };
		constexpr int offset{ 10 };
		constexpr int ornamentFrequency{ 5 };

		const int width{ length };
		int ornamentCounter{};

		std::cout << '\n';
		for (int i = 0; i < length; ++i)
		{
			//std::cout << i << ' ';
			for (int j = -(offset - 1); j <= (width + i); ++j) // subtract 1 from the offset to make it exact
			{
				if (j >= (width - i) && i == 0) {
					std::cout << star;
				}
				else if (j >= (width - i) && ornamentCounter % ornamentFrequency == 0) {
					std::cout << ornament;
				}
				else if (j >= (width - i)) {
					std::cout << leaf;
				}
				else {
					std::cout << ' ';
				}

				++ornamentCounter;
			}

			std::cout << '\n';
		}

		const int trunkLength{ length / 2 };
		createTreeTrunk(width, trunkLength, offset);
	}
}
