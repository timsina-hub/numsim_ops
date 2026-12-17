#include "numsim_calc_define.h"

int main(int argc, char const *argv[])
{
    func_define f(1,1,2,0);
    numsim_calc_define c;
    std::cout<<c.accumulator(f,1,5,120000)<<std::endl;
    double arr[2] = {2,4};
    std::cout<<c.differentiator(f,0.001,arr,0.001)<<std::endl;
    return 0;
}
