#include <cstdint>
#include "lib.h"

std::uint32_t modulo(const std::uint32_t number_a, const std::uint32_t number_b)
{
    return( number_a % number_b );
}


std::uint32_t sum_of_digits(std::uint32_t number)
{
    std::uint32_t i = 1;
    if(number >= 10)
    {
        do{
            number = number/10;
            ++i;
        }while( number > 9 );
     return(i);
    }
    else
    {
        return(i);
    }
}

std::uint32_t cross_sum(std::uint32_t number)
{

    std::uint32_t cross = 0;
    std::uint32_t div = 1;
    do{
        for(std::uint32_t i = 1; i<sum_of_digits(number); i++)
        {
           div = div * 10;
        }
      cross = cross + (number/div);
      number = modulo( number,  div);
    }while( number > 9);

  return(cross);

}

