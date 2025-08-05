#include "versions.h"
#include <iostream>

namespace V1
{
	void createTreeTrunk(int width, int trunkLength)
	{
		for (int i = 0; i < trunkLength; ++i)
		{
			for (int j = 0; j < (width / 2) - 1; ++j)
			{
				std::cout << ' ';
			}

			std::cout << "| |\n";
		}
	}

	void createTree()
	{
		int length{};
		std::cout << "Enter the length of the tree: ";
		std::cin >> length;

		const int width{ (length * 2) - 1 };
		int spaceWidth{ width / 2 };
		int leafWidth{ 1 };
		int ornamentCounter{};
		int ornamentDeterminer{ 11 };
		for (int i = 0; i < length; ++i)
		{
			for (int j = 0; j < spaceWidth; ++j)
			{
				std::cout << ' ';
			}

			for (int j = 0; j < leafWidth; ++j)
			{
				if (ornamentCounter % ornamentDeterminer == 0)
					std::cout << '*';
				else
					std::cout << '0';
				++ornamentCounter;
			}

			--spaceWidth;
			leafWidth += 2;

			std::cout << '\n';
		}

		const int trunkLength{ length / 2 };
		createTreeTrunk(width, trunkLength);
	}
}
