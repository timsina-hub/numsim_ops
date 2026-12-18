#include "../numsim_calc_define.h"

int main(int argc, char const *argv[])
{
    int degree;
    double values;
    std::cout<<"Degree of your polynomial: ";
    std::cin>>degree;
    if(!std::cin || degree<0)
    {
        std::cerr<<"Not a valid degree, setting it to default degree[2]";
        degree = 2;
    }
    func_define f(degree);
    std::vector<double>arr;
    for(int i=0;i<=degree;i++)
    {
        std::cout<<"Enter Values:(index,values)==>  ["<<i<<",value["<<i<<"]]: ";
        std::cin>>values;
        f.set_coeff(i,values);
    }   
    numsim_calc_define c;
    std::cout<<c.accumulator(f,0,30,230000)<<" sq.units\n";
}
