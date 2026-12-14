
#include <iostream>
#include <Windows.h>

#import "CalculatorCOM.tlb" named_guids

using namespace std;

int main()
{
    CoInitialize(NULL);

    CalculatorCOMLib::ICalculatorPtr calculator;

    calculator.CreateInstance(CalculatorCOMLib::CLSID_Calculator);

    double result;

    result = calculator->Add(10, 20);
    cout << "10 + 20 = " << result << endl;

    result = calculator->Subtract(20, 10);
    cout << "20 - 10 = " << result << endl;

    result = calculator->Multiply(10, 20);
    cout << "10 * 20 = " << result << endl;

    result = calculator->Divide(20, 10);
    cout << "20 / 10 = " << result << endl;

    calculator.Release();

    CoUninitialize();

    return 0;
}
