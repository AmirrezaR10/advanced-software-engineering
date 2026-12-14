
#include "pch.h"
#include "Calculator.h"

// CCalculator

STDMETHODIMP CCalculator::Add(DOUBLE a, DOUBLE b, DOUBLE* result)
{
    *result = a + b;
    return S_OK;
}

STDMETHODIMP CCalculator::Subtract(DOUBLE a, DOUBLE b, DOUBLE* result)
{
    *result = a - b;
    return S_OK;
}

STDMETHODIMP CCalculator::Multiply(DOUBLE a, DOUBLE b, DOUBLE* result)
{
    *result = a * b;
    return S_OK;
}

STDMETHODIMP CCalculator::Divide(DOUBLE a, DOUBLE b, DOUBLE* result)
{
    *result = a / b;
    return S_OK;
}
