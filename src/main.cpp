#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

int main()
{
	double note;
	std::vector <double> avrg;
	int size = 3;
	double sum;

	double avrg_result;

	for(int i = 0; i < size; i++)
	{
		std::cout << RED "Digite as três notas!" RESET << std::endl;
		std::cout << YELLOW "nota: " RESET << std::flush;
		std::cin >> note;
		avrg.push_back(note);
	}

	for(double i = 0; i < avrg.size(); i++)
	{
		sum += avrg[i];
	}

	std::cout << RED "╭────────────────────────╮" RESET << std::endl;
	std::cout << YELLOW " Soma das notas: " RESET << sum << std::endl;

	avrg_result = sum / 3;

	std::cout<< std::setprecision(3) << YELLOW " Média das notas: " RESET << avrg_result << std::endl;

	if( avrg_result >= 6)
	{
		std::cout << YELLOW " ALUNO APROVADO" RESET << RED "!!!" RESET << std::endl;
	}
	else
	{
		std::cout << YELLOW " ALUNO REPROVADO" RESET << RED "!!!" RESET << std::endl;
	}
	std::cout << RED "╰────────────────────────╯" RESET << std::endl;

	std::cout << RED "╭───────────╮" RESET << std::endl;
	std::cout << YELLOW "   RANKING" RESET << std::endl;
	std::cout << RED "╰───────────╯" RESET << std::endl;

	sort(avrg.begin(), avrg.end(), std::greater<double>());

	for(double num : avrg)
	{
		std::cout << "   " << num << "" << std::endl;
	}
	std::cout << RED "╰───────────╯" RESET << std::endl;
}