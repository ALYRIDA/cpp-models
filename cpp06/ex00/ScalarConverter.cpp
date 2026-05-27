#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter &src)
{
	(void)src;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &src)
{
	(void)src;
	return (*this);
}

ScalarConverter::~ScalarConverter() {}

static bool isCharLiteral(const std::string &literal)
{
	return (literal.length() == 1 && !std::isdigit(literal[0]));
}

static void printChar(double value)
{
    if (std::isnan(value) || value < 0 || value > 127)
        std::cout << "char: impossible" << std::endl;
    else if (!std::isprint(static_cast<int>(value)))
        std::cout << "char: Non displayable" << std::endl;
    else
        std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
}

static void printInt(double value)
{
    if (std::isnan(value) || value < INT_MIN || value > INT_MAX)
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(value) << std::endl;
}

static void printFloat(double value)
{
    float f = static_cast<float>(value);

    std::cout << "float: " << f;
    if (!std::isnan(value) && !std::isinf(value) && value == static_cast<int>(value))
        std::cout << ".0";
    std::cout << "f" << std::endl;
}

static void printDouble(double value)
{
    std::cout << "double: " << value;
    if (!std::isnan(value) && !std::isinf(value) && value == static_cast<int>(value))
        std::cout << ".0";
    std::cout << std::endl;
}

void ScalarConverter::convert(const std::string &literal)
{
	char	*endptr;
	double	value;

	if (isCharLiteral(literal))
		value = static_cast<double>(literal[0]);
	else
	{
        value = std::strtod(literal.c_str(), &endptr);
        if (*endptr == 'f' && *(endptr + 1) == '\0')
            ;
        else if (*endptr != '\0')
        {
            std::cout << "char: impossible" << std::endl;
            std::cout << "int: impossible" << std::endl;
            std::cout << "float: impossible" << std::endl;
            std::cout << "double: impossible" << std::endl;
            return;
        }
    }
    printChar(value);
    printInt(value);
    printFloat(value);
    printDouble(value);
}
