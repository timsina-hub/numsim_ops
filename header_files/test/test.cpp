#include "../../vector_num_sim_header/vector_define.h"

int main(int argc, char const *argv[])
{
    /*int degree;
    double values;
    std::cout<<"Degree of your polynomial: ";
    std::cin>>degree;
    if(!std::cin || degree<0)
    {
        std::cerr<<"Not a valid degree, setting it to default degree[2]";
        degree = 2;
    }
    func_define f(degree);
    for(int i=0;i<=degree;i++)
    {
        std::cout<<"Enter Values:(index,values)==>  ["<<i<<",value["<<i<<"]]: ";
        std::cin>>values;
        f.set_coeff(i,values);
    } 
    numsim_calc_define c;
    std::cout<<c.accumulator(f,0,30,230000)<<" sq.units\n"; */
    Vector_define V1({2,3});
    Vector_define V2({3,4});
    Vector_define V3 = V1.add_vector(V2);
    
    for(int i=0;i<2;i++)
    {
        std::cout<<V3[i]<<",";
    }
    std::cout<<"\n";
    double Vx_prj = V1.scalar_projection(V2);
    std::cout<<Vx_prj<<std::endl;
}
