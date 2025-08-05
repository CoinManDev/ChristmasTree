#include "versions.h"
#include <iostream>

namespace V2
{
	void createTreeTrunk(int spaceWidth, int trunkLength)
	{
		for (int i = 0; i < trunkLength; ++i)
		{
			for (int j = 0; j < spaceWidth - 1; ++j)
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

		int spaceWidth{ length - 1 };
		int ornamentCounter{};
		int ornamentDeterminer{ 11 };
		for (int i = 0; i < length; ++i)
		{
			for (int j = 0; j < (spaceWidth - i); ++j)
			{
				std::cout << ' ';
			}

			int leafWidth{ (i * 2) + 1 };
			for (int j = 0; j < leafWidth; ++j)
			{
				if (ornamentCounter % ornamentDeterminer == 0)
					std::cout << '*';
				else
					std::cout << '0';
				++ornamentCounter;
			}

			std::cout << '\n';
		}

		const int trunkLength{ length / 2 };
		createTreeTrunk(spaceWidth, trunkLength);
	}
}
