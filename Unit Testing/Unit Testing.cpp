/**

    @brief     Uniting testing functions of the project
**/



#include "CppUnitTest.h"
#include "..\Shapes\Shapes.h"
#include "..\ShapesParser\ShapesParser.h"
#include "..\ShapesConverter\ShapesToStringConverter.h"
#include "..\ShapesConverter\ShapesToRowConverter.h"
#include "..\Utils\Strings.h"



using namespace Microsoft::VisualStudio::CppUnitTestFramework;



/// <summary>
/// Namespace to test shapes
/// </summary>
namespace ShapesTesting
{

	/// <summary>
	/// Test shapes perimeter
	/// </summary>
	TEST_CLASS(PerimeterTest)
	{

	public:
		
		TEST_METHOD(Test_1)
		{
			Shapes::Square square(4);
			Assert::AreEqual(square.perimeter(), 16.0);
		}

		TEST_METHOD(Test_2)
		{
			Shapes::Triangle triangle(3, 4, 5);
			Assert::AreEqual(triangle.perimeter(), 12.0);
		}

		TEST_METHOD(Test_3)
		{
			Shapes::Rectangle rectangle(1.5, 2.5);
			Assert::AreEqual(rectangle.perimeter(), 8.0);
		}

	};


	/// <summary>
	/// Test shapes area
	/// </summary>
	TEST_CLASS(AreaTest)
	{

	public:

		TEST_METHOD(Test_1)
		{
			Shapes::Square square(4);
			Assert::AreEqual(square.area(), 16.0);
		}

		TEST_METHOD(Test_2)
		{
			Shapes::Triangle triangle(3, 4, 5);
			Assert::AreEqual(triangle.area(), 6.0);
		}

		TEST_METHOD(Test_3)
		{
			Shapes::Rectangle rectangle(1.5, 2.5);
			Assert::AreEqual(rectangle.area(), 3.75);
		}

	};

}


/// <summary>
/// Namespace to test parser and parser factory
/// </summary>
namespace ParserTesting
{

	/// <summary>
	/// Test shape parsers
	/// </summary>
	TEST_CLASS(ParserTest)
	{

	public:

		TEST_METHOD(Test_1)
		{
			Shapes::SquareParser parser;
			Shapes::SHAPE_T shape = parser.parse("a=+4.0");
			Assert::AreEqual(shape->area(), 16.0);
		}

		TEST_METHOD(Test_2)
		{
			Shapes::TriangleParser parser;
			Shapes::SHAPE_T shape = parser.parse("	a		=   3,	b = 4  ,c=5  ");
			Assert::AreEqual(shape->area(), 6.0);
		}

		TEST_METHOD(Test_3)
		{
			Shapes::RectangleParser parser;
			Shapes::SHAPE_T shape = parser.parse("h = .4, w = 2.,");
			Assert::AreEqual(shape->area(), 0.8);
		}

		TEST_METHOD(Test_4)
		{
			Shapes::SquareParser parser;

			try
			{
				Shapes::SHAPE_T shape = parser.parse("a=4.0.");
				Assert::IsTrue(false);
			}
			catch (const std::exception &ex)
			{
				std::string expected = "Invalid square side value.";
				Assert::IsTrue(expected == ex.what());
			}
		}

		TEST_METHOD(Test_5)
		{
			Shapes::TriangleParser parser;

			try
			{
				Shapes::SHAPE_T shape = parser.parse("a = 3, b = 4, b = 5,");
				Assert::IsTrue(false);
			}
			catch (const std::exception &ex)
			{
				std::string expected = "Duplicate triangle side name.";
				Assert::IsTrue(expected == ex.what());
			}
		}

		TEST_METHOD(Test_6)
		{
			Shapes::RectangleParser parser;

			try
			{
				Shapes::SHAPE_T shape = parser.parse("width = 3, height = 4,");
				Assert::IsTrue(false);
			}
			catch (const std::exception &ex)
			{
				std::string expected = "Invalid rectangle side name.";
				Assert::IsTrue(expected == ex.what());
			}
		}
	};


	/// <summary>
	/// Test parser factory
	/// </summary>
	TEST_CLASS(FactoryTest)
	{

	private:

		Shapes::PARSER_FACTORY_T _factory = Shapes::ParserFactory::create_factory();

	public:

		TEST_METHOD(Test_1)
		{
			Shapes::PARSER_T parser = _factory->create_parser("Circle");
			Assert::IsTrue(parser->parsed_shape_name() == "Circle");
		}

		TEST_METHOD(Test_2)
		{
			Shapes::PARSER_T parser = _factory->create_parser("Square");
			Shapes::SHAPE_T shape = parser->parse("a=4");
			Assert::AreEqual(shape->area(), 16.0);
		}

		TEST_METHOD(Test_3)
		{
			try
			{
				Shapes::PARSER_T parser = _factory->create_parser("Tringle");
				Assert::IsTrue(false);
			}
			catch (...)
			{
				Assert::IsTrue(true);
			}
		}

	};

}


/// <summary>
/// Namespace to test converter
/// </summary>
namespace ConverterTesting
{

	/// <summary>
	/// Test ShapesToStringConverter
	/// </summary>
	TEST_CLASS(ToStringConverterTest)
	{

		Shapes::CONVERTER_T _converter = std::make_unique<Shapes::ShapesToStringConverter>();

	public:

		TEST_METHOD(Test_1)
		{
			Shapes::Circle circle(5);
			std::string expected = "Circle: r=5";

			Assert::IsTrue(circle.convert(_converter) == expected);
		}

		TEST_METHOD(Test_2)
		{
			Shapes::Rectangle rectangle(2, 3);
			std::string expected = "Rectangle: w=2, h=3";

			Assert::IsTrue(rectangle.convert(_converter) == expected);
		}

		TEST_METHOD(Test_3)
		{
			Shapes::Triangle triangle(4, 3, 5);
			std::string expected = "Triangle: a=4, b=3, c=5";

			Assert::IsTrue(triangle.convert(_converter) == expected);
		}

	};


	/// <summary>
	/// Test ShapesToRowConverter
	/// </summary>
	TEST_CLASS(ToRowConverterTest)
	{

		static constexpr int NUMBER_OF_FIELDS = 3;

		std::array<std::string, NUMBER_OF_FIELDS> _alignments = { "left", "left", "left"};
		std::array<size_t, NUMBER_OF_FIELDS> _buffer_size = { 9, 14, 10 };

		Shapes::CONVERTER_T _converter = std::make_unique<Shapes::ShapesToRowConverter>(_buffer_size, _alignments);

	public:

		TEST_METHOD(Test_1)
		{
			Shapes::Circle circle(5.5);
			std::string expected = "Circle    | Perimeter=34.6 | Area=95.03 |";

			Assert::IsTrue(circle.convert(_converter) == expected);
		}

		TEST_METHOD(Test_2)
		{
			Shapes::Triangle triangle(3, 4, 5);
			std::string expected = "Triangle  | Perimeter=12.0 | Area=6.00  |";

			Assert::IsTrue(triangle.convert(_converter) == expected);
		}

		TEST_METHOD(Test_3)
		{
			Shapes::Rectangle rectangle(0.02, 0.08);
			std::string expected = "Rectangle | Perimeter=0.2  | Area=0.00  |";

			Assert::IsTrue(rectangle.convert(_converter) == expected);
		}

	};

}


/// <summary>
/// Namespace to test helper functions
/// </summary>
namespace UtilsTesting
{

	/// <summary>
	/// Test Strings helper function
	/// </summary>
	TEST_CLASS(StringsTest)
	{

	public:

		TEST_METHOD(Test_1)
		{
			Shapes::Circle circle(1);
			std::string expected = "3.1416";
			std::string result = Utils::Strings::decimal_to_string(circle.area(), 4);

			Assert::IsTrue(expected == result);
		}

		TEST_METHOD(Test_2)
		{
			std::string str = "Hello everyone!";
			std::vector<std::string> expected = {
				"H",
				"llo",
				"v",
				"ryon",
				"!",
			};
			std::vector<std::string> result = Utils::Strings::split(str, " e");

			Assert::IsTrue(expected == result);
		}

		TEST_METHOD(Test_3)
		{
			std::string str = "Hello everyone!";
			std::vector<std::string> expected = {
				"Hello everyone!",
			};
			std::vector<std::string> result = Utils::Strings::split(str, "u");

			Assert::IsTrue(expected == result);
		}

		TEST_METHOD(Test_4)
		{
			std::string str = "Hello everyone!";
			std::string expected = "Hllovryon!";
			std::string result = Utils::Strings::trim(str, " e");

			Assert::IsTrue(expected == result);
		}

	};

}