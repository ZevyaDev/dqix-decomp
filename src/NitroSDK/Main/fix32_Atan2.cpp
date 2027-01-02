#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

extern "C" const short gArctanRadianTable_020ed450[128 + 1];

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020c338c
extern "C" ARM fix32_t fix32_Atan2(fix32_t y, fix32_t x)
{
    long num, denom, baseAngle;
    int isTableAngleAdded;

    if (y > 0)
    {
        if (x > 0)
        {
            if (x > y)
            {
                num = y;
                denom = x;
                baseAngle = 0;
                isTableAngleAdded = 1;
            }
            else if (x < y)
            {
                num = x;
                denom = y;
                baseAngle = 6434;
                isTableAngleAdded = 0;
            }
            else
            {
                return (short)3217;
            }
        }
        else if (x < 0)
        {
            x = -x;
            if (x < y)
            {
                num = x;
                denom = y;
                baseAngle = 6434;
                isTableAngleAdded = 1;
            }
            else if (x > y)
            {
                num = y;
                denom = x;
                baseAngle = 12868;
                isTableAngleAdded = 0;
            }
            else
            {
                return (short)9651;
            }
        }
        else
        {
            return (short)6434;
        }
    }
    else if (y < 0)
    {
        y = -y;
        if (x < 0)
        {
            x = -x;
            if (x > y)
            {
                num = y;
                denom = x;
                baseAngle = -12868;
                isTableAngleAdded = 1;
            }
            else if (x < y)
            {
                num = x;
                denom = y;
                baseAngle = -6434;
                isTableAngleAdded = 0;
            }
            else
            {
                return (short)-9651;
            }
        }
        else if (x > 0)
        {
            if (x < y)
            {
                num = x;
                denom = y;
                baseAngle = -6434;
                isTableAngleAdded = 1;
            }
            else if (x > y)
            {
                num = y;
                denom = x;
                baseAngle = 0;
                isTableAngleAdded = 0;
            }
            else
            {
                return (short)-3217;
            }
        }
        else
        {
            return (short)-6434;
        }
    }
    else
    {
        if (x >= 0)
        {
            return 0;
        }
        else
        {
            return (short)12868;
        }
    }

    if (denom == 0)
    {
        return 0;
    }

    if (isTableAngleAdded)
    {
        return (short)(baseAngle + gArctanRadianTable_020ed450[fix32_Divide(num, denom) >> 5]);
    }
    else
    {
        return (short)(baseAngle - gArctanRadianTable_020ed450[fix32_Divide(num, denom) >> 5]);
    }
}
