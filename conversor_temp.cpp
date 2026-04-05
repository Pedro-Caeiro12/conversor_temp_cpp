/*
 * ============================================================
 *  Tipo de Projeto: Conversor de Temperatura — Fahrenheit <-> Celsius
 *  Autor: Pedro Caeiro
 *  Data:  05/04/2026
 * ============================================================
 *  Funcionalidades do Conversor de Temperatura:
 *    1. fahrenheit para Celsius
 *    2. celsius para Fahrenheit
 * ============================================================
 */


// Suporte a caracteres especiais (UTF-8) no Windows
#ifdef _WIN32
  #include <windows.h>
#endif

#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

double celsiusParaFahrenheit(double celsius);
double fahrenheitParaCelsius(double fahrenheit);
void   mostrarMenu();
void   limparEcra();
bool   lerOpcao(int &opcao);
bool   lerTemperatura(double &valor);

double celsiusParaFahrenheit(double celsius)
{
    return (celsius * 9.0 / 5.0) + 32.0;
}

double fahrenheitParaCelsius(double fahrenheit)
{
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

void mostrarMenu()
{
    std::cout << "\n";
     
    std::cout << "------ CONVERSOR DE TEMPERATURA  🌡 -------\n";
    std::cout << "|    [1]  Celsius  →  Fahrenheit         |\n";
    std::cout << "|    [2]  Fahrenheit  →  Celsius         |\n";
    std::cout << "|    [0]  Sair                           |\n";
    std::cout << "------------------------------------------\n";
    std::cout << "\n  Escolha uma opção: ";
}

void limparEcra()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

bool lerOpcao(int &opcao)
{
    if (!(std::cin >> opcao)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return false;
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return true;
}

bool lerTemperatura(double &valor)
{
    if (!(std::cin >> valor)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return false;
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return true;
}

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    int    opcao  = -1;
    double valor  = 0.0;
    double resultado = 0.0;

    do {
        mostrarMenu();

        if (!lerOpcao(opcao)) {
            std::cout << "\n  ⚠  Entrada inválida. Introduz um número.\n";
            continue;
        }

        switch (opcao) {

            case 1: // Celsius → Fahrenheit
                std::cout << "\n  Introduz a temperatura em Celsius (°C): ";
                if (!lerTemperatura(valor)) {
                    std::cout << "\n  ⚠  Valor inválido. Tenta novamente.\n";
                    break;
                }
                resultado = celsiusParaFahrenheit(valor);
                std::cout << std::fixed << std::setprecision(2);
                std::cout << "\n  ✔  " << valor << " °C  =  "
                          << resultado << " °F\n";
                break;

            case 2: // Fahrenheit → Celsius
                std::cout << "\n  Introduz a temperatura em Fahrenheit (°F): ";
                if (!lerTemperatura(valor)) {
                    std::cout << "\n  ⚠  Valor inválido. Tenta novamente.\n";
                    break;
                }
                resultado = fahrenheitParaCelsius(valor);
                std::cout << std::fixed << std::setprecision(2);
                std::cout << "\n  ✔  " << valor << " °F  =  "
                          << resultado << " °C\n";
                break;

            case 0:
                std::cout << "\n  Até logo! 👋\n\n";
                break;

            default:
                std::cout << "\n  ⚠  Opção inválida. Escolhe 0, 1 ou 2.\n";
                break;
        }

    } while (opcao != 0);

    return 0;
}