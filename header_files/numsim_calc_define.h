#ifndef NUMSIM_CALC_DEFINE_H
#define NUMSIM_CALC_DEFINE_H

#include "function_define.h"
#include <utility>
class numsim_calc_define{
    public:
    double accumulator(func_define& f, double starting_point, double ending_point, double numer_of_rectangles)
    {
        double width_of_infinitesimal_rectangle = (ending_point-starting_point)/numer_of_rectangles;
        double A = 0.0;

        for(int i=0;i<numer_of_rectangles;i++)
        {
            double x_location = starting_point + i*width_of_infinitesimal_rectangle;
            A += f(x_location)*width_of_infinitesimal_rectangle;
        }
        return A;
    }
    double differentiator(func_define& f, double dx,double diff_point[2],double step)
    {
        double slope=0;
        double new_coordinate_samp[2];
        new_coordinate_samp[0] = dx;
        new_coordinate_samp[1]= f(diff_point[0]+dx);
        if(dx<0)
        {
            return -1;
        }
        else if(dx>0&&dx<1)
        {
            while(dx>0)
            {
                for(int i=0; i<2;i++)
                {
                    slope = (new_coordinate_samp[i]-diff_point[i])/dx;
                }
                dx -= step;
                if(dx==0)
                {
                    break;
                }
            }
            
        }
        return slope;

    }
};
#endif