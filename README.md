This C++ program is a simple **Temperature Converter** that allows users to easily convert temperature values between **Celsius**, **Fahrenheit**, and **Kelvin**. The program starts by displaying a menu with three options: converting Celsius to Fahrenheit and Kelvin, Fahrenheit to Celsius and Kelvin, or Kelvin to Celsius and Fahrenheit. The user selects one of these options and enters a temperature value. Based on the selection, the program performs the appropriate calculations and displays the converted values.

Internally, the program uses three functions: `fromCelsius()`, `fromFahrenheit()`, and `fromKelvin()`. Each of these functions takes a temperature value as input and applies standard conversion formulas. The formulas used are:

* From Celsius to Fahrenheit: ( F = (C × 9/5) + 32 )
* From Celsius to Kelvin: ( K = C + 273.15 )
* From Fahrenheit to Celsius: ( C = (F - 32) × 5/9 )
* From Kelvin to Celsius: ( C = K - 273.15 )

The main function handles the menu, takes user input, and calls the respective conversion function based on the user’s choice.

To run this program, you can compile it using a C++ compiler such as g++ by typing `g++ temperature_converter.cpp -o temperature_converter` in the terminal, followed by `./temperature_converter` to execute it. You can also run it through an IDE like Code::Blocks, Dev-C++, or Visual Studio Code by simply pasting the code into the main file and clicking the “Run” button.

For example, if you select option 1 and enter 25 as the temperature in Celsius, the program will display:
“25 Celsius = 77 Fahrenheit = 298.15 Kelvin.”

This project is ideal for beginners who are learning the basics of user input, function usage, and arithmetic operations in C++.
