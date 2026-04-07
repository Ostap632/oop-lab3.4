#include "CppUnitTest.h"
#include "pch.h"
#include <string>
#include "../lab3.4/symstring3.4.h"
#include "../lab3.4/SymString3.4.cpp"
#include "../lab3.4/OctString3.4.cpp"
#include "../lab3.4/Factory3.4.h"
#include "../lab3.4/Factory3.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestLab34
{
    TEST_CLASS(Lab34Tests)
    {
    public:
        TEST_METHOD(TestSymStringSubtraction)
        {
            SymString s1("obj1", "HelloWorld");
            SymString s2("obj2", "World");

            SymString result = s1 - s2;

            Assert::AreEqual(string("Hello"), result.getValue());
            Assert::AreEqual(string("obj1_res"), result.getId());
        }
    };
}