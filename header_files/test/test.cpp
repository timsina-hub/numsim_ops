#include "test_dbl.h"

int main(int argc, char const *argv[])
{
    func_define f(3);
    f.set_coeff(0,12);
    f.set_coeff(1,3);
    f.set_coeff(2,0);
    f.set_coeff(3,1);
    numsim_calc_define c;
    std::cout<<c.accumulator(f,0,30,230000);
}
