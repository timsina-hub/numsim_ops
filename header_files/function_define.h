#ifndef FUNCTION_DEFINE_H
#define FUNCTION_DEFINE_H
#include <iostream>
#include <cmath>
#include <vector>
#include <array>
class func_define{
    private:
    int deg;
    std::vector<double>coeff_n;
    public:
    func_define(int DEGREE)
    :deg(DEGREE),coeff_n(DEGREE+1)
    {}
    double operator()(double x)const
    {
        double S = coeff_n[deg];
        for(int i=deg-1;i>=0;--i)
        {
            S = S*x + coeff_n[i];
        }
        return S;
    }
    void set_coeff(int k,double value)
    {
        if(k<0 || k>deg)
        {
            std::cerr<<"Invalid input, make sure that [int]value in 'set_coeff' is no greater than [deg]+1";
        }
        else
        {
            coeff_n[k] = value;
        }

    }
};
#endif