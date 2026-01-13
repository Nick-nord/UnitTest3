#include "pch.h"
#include "CppUnitTest.h"
#include "extended_array.h"
#include <iostream>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest3
{
	TEST_CLASS(UnitTest3)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			try {
				ExtArray<int> v1 (5);
				v1.set(0, true);
				v1.set(1, false);
				v1.set(2, true);
				std::cout << "Control sum for booolean: " << v1.checkSum() << std::endl;
			}
			catch (const std::exception& e) {
				std::cerr << "Mistake: " << e.what() << std::endl;
			}
		}
		TEST_METHOD(TestMethod2)
		{
			try {
				ExtArray<int> v2(3);
				v2.set(0, 1);
				v2.set(1, 0);
				v2.set(2, 1);
				std::cout << "Control sum for int: " << v2.checkSum() << std::endl;
			}
			catch (const std::exception& e) {
				std::cerr << "Mistake: " << e.what() << std::endl;
			}
		}
	};
}
