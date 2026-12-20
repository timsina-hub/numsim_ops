//Mathematical Rep

/*
Author: Prasanna Timsina

*/

#ifndef VECTOR_DEFINE_H
#define VECTOR_DEFINE_H
#include "../../numsim_ops/header_files/numsim_calc_define.h"

class Vector_define{
    protected:
    int dimentions;
    std::vector<double>coordinates;
    public:
    Vector_define(int  DIMENTION)
    :dimentions(DIMENTION),coordinates(DIMENTION,0.0)
    {}
    Vector_define(const std::vector<double>&COORDINATES)
    :dimentions(COORDINATES.size()),coordinates(COORDINATES)
    {}
    double& operator[](int index)
    {
        return coordinates[index];    
    }
    const double& operator[](int index)const{
        return coordinates[index];
    }
    Vector_define add_vector(const Vector_define& B)const
    {
        Vector_define C(dimentions);
        if(dimentions != B.dimentions)
        {
            throw std::invalid_argument("Dimentions must be equal");
        }
        for(int i=0;i<dimentions;i++)
        {
           C.coordinates[i] = coordinates[i]+B.coordinates[i];
        }
        return C;

    }
    double magnetude_vector()const
    {
        
        double t_magnetude=0.0;
        for(int i=0;i<dimentions;i++)
        {
           t_magnetude += coordinates[i]*coordinates[i];
        }
        
        return std::sqrt(t_magnetude);
    }
    double dot_product(const Vector_define& C)const{
        if(dimentions!=C.dimentions)
        {
            throw std::invalid_argument("Dimenstions must be equal");
        }
        double product=0.0;
        for(int i=0;i<dimentions;i++)
        {
            product+=coordinates[i]*C.coordinates[i];
        }
        return product;
    }
    double scalar_projection(const Vector_define& B)
    {
        double magnetude_B = B.magnetude_vector();
        double projection = dot_product(B)/magnetude_B;
        return projection;
    }

    Vector_define vector_projection(const Vector_define& D)const
    {
        Vector_define vectorp(dimentions);
        for(int i=0;i<dimentions;i++)
        {
            double prd = dot_product(D);
            for(int i=0;i<dimentions;i++)
            {
                vectorp[i] = (prd/std::pow(D.magnetude_vector(),2))*D[i];
            }
            return vectorp;
            
        }
    }
    


};
class matrix
{
    protected:
    int rows;
    int cols;

    std::vector<Vector_define>c_matrix;
    
    public:
    matrix(int ROWS,int COLS)
    :rows(ROWS),cols(COLS),c_matrix(rows,Vector_define(cols))
    {}
    int get_rows()const{
        return rows;
    }
    int get_cols()const{
        return cols;
    }
    Vector_define& operator[](int index)
    {
        return c_matrix[index];
    }
    const Vector_define& operator[](int index)const
    {
        return c_matrix[index];
    }
    matrix add_matrix(const matrix& A)const
    {
        if(rows != A.rows || cols!=A.cols)
        {
            throw std::invalid_argument("Both vectors must be same: ");
        }
        matrix C(rows,cols);
        for(int i=0;i<rows;i++)
        {
            C.c_matrix[i] = c_matrix[i].add_vector(A[i]);
        }
        return C;
    }
    matrix Multiply_Matrix(const matrix& B) const
    {
        if (cols != B.rows)
        {
            throw std::invalid_argument(
            "Matrix dimensions are incompatible"
        );
        }

        matrix C(rows, B.cols);

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < B.cols; j++)
            {
                double sum = 0.0;

                for (int k = 0; k < cols; k++)
                {
                    sum += c_matrix[i][k] * B[k][j];
                }

                C[i][j] = sum;
            }
        }

        return C;
}



};
#endif