#include "pch.h"
#include "CppUnitTest.h"

#include "../OOP4.5/Triangle.h"
#include "../OOP4.5/RightTriangle.h"
#include "../OOP4.5/EquilateralTriangle.h"
#include "../OOP4.5/IsoscelesTriangle.h"

#include <cmath>
#include <stdexcept>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace OOP_4_5_Tests
{
    TEST_CLASS(TriangleTests)
    {
    public:

        TEST_METHOD(RightTriangleTest)
        {
            RightTriangle triangle(3, 4);

            Assert::AreEqual(6.0, triangle.Area(), 0.0001);
            Assert::AreEqual(12.0, triangle.Perimeter(), 0.0001);
        }

        TEST_METHOD(IsoscelesTriangleTest)
        {
            IsoscelesTriangle triangle(5, 60);

            Assert::AreEqual(10.8253, triangle.Area(), 0.0001);
            Assert::AreEqual(15.0, triangle.Perimeter(), 0.0001);
        }

        TEST_METHOD(EquilateralTriangleTest)
        {
            EquilateralTriangle triangle(6);

            Assert::AreEqual(15.58846, triangle.Area(), 0.0001);
            Assert::AreEqual(18.0, triangle.Perimeter(), 0.0001);
        }

        TEST_METHOD(DefaultConstructorTest)
        {
            RightTriangle right;
            IsoscelesTriangle isosceles;
            EquilateralTriangle equilateral;

            Assert::AreEqual(0.5, right.Area(), 0.0001);
            Assert::AreEqual(3.41421356, right.Perimeter(), 0.0001);

            Assert::AreEqual(0.4330127, isosceles.Area(), 0.0001);
            Assert::AreEqual(3.0, isosceles.Perimeter(), 0.0001);

            Assert::AreEqual(0.4330127, equilateral.Area(), 0.0001);
            Assert::AreEqual(3.0, equilateral.Perimeter(), 0.0001);
        }

        TEST_METHOD(InvalidConstructorTest)
        {
            Assert::ExpectException<std::invalid_argument>([]()
                {
                    RightTriangle triangle(-3, 4);
                });

            Assert::ExpectException<std::invalid_argument>([]()
                {
                    IsoscelesTriangle triangle(5, 180);
                });

            Assert::ExpectException<std::invalid_argument>([]()
                {
                    EquilateralTriangle triangle(0);
                });
        }

        TEST_METHOD(PolymorphismTest)
        {
            RightTriangle right(3, 4);
            IsoscelesTriangle isosceles(5, 60);
            EquilateralTriangle equilateral(6);

            ITriangle* triangles[3] =
            {
                &right,
                &isosceles,
                &equilateral
            };

            Assert::AreEqual(6.0, triangles[0]->Area(), 0.0001);
            Assert::AreEqual(10.8253, triangles[1]->Area(), 0.0001);
            Assert::AreEqual(15.58846, triangles[2]->Area(), 0.0001);
        }
    };
}
