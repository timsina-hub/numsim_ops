#ifndef TRIG_FUNCTION_DEFINE_H
#define TRIG_FUNCTION_DEFINE_H
#include "../vector_num_sim_header/vector_define.h"

class trig_func{
    private:
    int iteration;
    int deg;
    double factorial;
    int taylor_value = 0;
    public:
    trig_func(int ITERATION,func_define(deg))
    :iteration(ITERATION)
    {}
    unsigned long long _factorial(int it)
    {
        if(it<=1)
        {
            return 1;
        }
        return it * _factorial(it - 1);
    }
    double sine_trig_func_taylor(double x)const 
    {
        double term = x;
        double sum = x;

        for (int n = 0; n < iteration; ++n)
        {
            term *= -x * x / ((2.0*n + 2)*(2.0*n + 3));
            sum += term;
        }

        return sum;
    }
    double cosine_trig_func_taylor(double x)const
    {
        double term =x;
        double sum = x;
        for(int n=0;n<iteration;++n)
        {
            term *= ((-1)*std::pow(x,2))/(2*n+1)*(2*n+2);
            sum += term;
        }
        return sum;
    }
    
    



};
#endif