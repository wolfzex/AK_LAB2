int Calculator::Add(double a, double b)
{
    double result = a + b + 0.5;

    if (result > 2147483647.0)
    {
        result = 2147483647.0;
    }
    else if (result < -2147483648.0)
    {
        result = -2147483648.0;
    }

    return static_cast<int>(result);
}
