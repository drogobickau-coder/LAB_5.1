#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

double h(double x, double y, double z)
{
	return (x + y + z) / (x * x + y * y + z * z);
}

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			double x = 1.0;
			double y = 2.0;
			double z = 3.0;

			double expected = (x + y + z) / (x * x + y * y + z * z);
			double actual = h(x, y, z);

			Assert::AreEqual(expected, actual, 0.0001);
		}
	};
}
