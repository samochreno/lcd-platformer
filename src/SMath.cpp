#include "SMath.h"

namespace SMath
{
    float Abs(float t_float)
    {
        if (t_float < 0)
            return t_float * -1;
        
        return t_float;
    }

    float Distance(float t_floatA, float t_floatB)
    {
        return Abs(t_floatA - t_floatB);
    }
}