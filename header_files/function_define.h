#include <iostream>
#include <cmath>
#ifndef FUNCTION_DEFINE_H
#define FUNCTION_DEFINE_H

class func_define{
    private:
    double coeff_;
    double coeff_pow;
    double var_pow;
    double constant;

    public:
    func_define(double COEFF, double COEFF_POW, double VAR_POW, double CONSTANT)
    :coeff_(COEFF),coeff_pow(COEFF_POW),var_pow(VAR_POW),constant(CONSTANT)
    {}
    double operator()(double x)
    {
        return std::pow(coeff_,coeff_pow)*std::pow(x,var_pow)+constant;
    }
};
#endif