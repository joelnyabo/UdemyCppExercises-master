#include "lib.h"
#include<iostream>

bool is_numeric(const char character)
{
    int char_ascii = int(character);

  if( char_ascii >= 48 && char_ascii <= 57 )
  {
    return(true);
  }
  else
  {
    return (false);
  }
}

bool is_alpha(const char character)
{
    if( (int(character) >= 65 && int(character) <= 90) || (int(character) >= 97 && int(character) <= 122) )
    {
        return(true);
    }
    else
    {
        return(false);
    }
}

bool is_alpha_numeric(const char character)
{
    if( is_numeric(character) || is_alpha(character) )
    {
        return(true);
    }
    else
    {
        return(false);
    }
}

bool is_upper_case(const char character)
{
    if(is_alpha(character) )
    {
       if( int(character) >= 65 && int(character) <= 90 )
       {
         return(true);
       }
       else
       {
         return(false);
       }
    }
    else
    {
        std::cout<<"Not Alpha!!!"<<std::endl;
        return(false);
    }
}

bool is_lower_case(const char character)
{
   if(is_alpha(character))
   {
      if( int(character) >= 97 && int(character) <= 122 )
      {
          return(true);
      }
      else
      {
        return(false);
      }
    }
    else
    {
      std::cout<<"Not Alpha!!!"<<std::endl;
       return(false);
    }
}

char to_upper_case(const char character)
{
    if(is_alpha(character) && is_lower_case(character))
    {
      return(char(int(character)-32));
    }
    else
    {
      if(is_alpha(character) && !is_lower_case(character))
      {
        return(character);
      }
      else
      {
        std::cout<<"Not Alpha!!!"<<std::endl;
         return(false);
      }
    }
}

char to_lower_case(const char character)
{
     if(is_alpha(character) && is_upper_case(character))
     {
         return(char(int(character)+32));
     }
     else
     {
        if(is_alpha(character) && !is_upper_case(character))
        {
           return(character);
        }
        else
        {
            std::cout<<"Not Alpha!!!"<<std::endl;
            return(false);
        }
     }

}
