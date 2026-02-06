/**

    @file      main.cpp
    @brief     Entry point of the program
    @details   Read a file of shapes then print them and put them into a table
**/


#include "ShapesLoader.h"
#include "..\..\ShapesConverter\ShapesToStringConverter.h"
#include "..\..\ShapesTable\ShapesTable.h"
#include <iostream>


int main()
{
	/* Create a shape loader and try to load the library */
	
	ShapesLoader loader;
	try {
		const wchar_t *const library_path = L"ShapesTextProvider.dll";
		loader = ShapesLoader(library_path);
	}
	catch (const std::exception &ex)
	{
		std::cout << ex.what() << '\n';
		system("pause");
		return 0;
	}

	/* Use the looaded library to read information from a file */

	size_t expected_number_of_shapes;
	size_t n;
	std::vector<Shapes::SHAPE_T> shapes;

	puts("Reading from file Shapes.txt...\n");
	try {
		std::tie(expected_number_of_shapes, shapes) = loader.load("..\\..\\Resource\\Shapes.txt");
		n = shapes.size();
	}
	catch (const std::exception &ex) {
		std::cout << ex.what() << '\n';
		system("pause");
		return 0;
	}

	/* Print out the result */

	printf("Found %zu/%zu shape%s.\n", n, expected_number_of_shapes, expected_number_of_shapes < 2 ? "" : "s");
	if (n == 0)
		return 0;

	Shapes::CONVERTER_T converter = std::make_unique<Shapes::ShapesToStringConverter>();
	for (size_t i = 0; i != n; ++i)
		printf("%zu. %s\n", i + 1, shapes[i]->convert(converter).c_str());

	puts("\n\nThe shapes after sorting by area are:");
	Shapes::ShapesTable table(shapes);
	std::cout << table << "\n\n";

	system("pause");
	return 0;
}