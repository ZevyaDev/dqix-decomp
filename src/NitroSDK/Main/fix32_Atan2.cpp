#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

extern "C" const short gArctanRadianTable_020ed450[128 + 1];

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020c338c
extern "C" ARM fix32_t fix32_Atan2(fix32_t y, fix32_t x)
{
    long var0, var1, var2;
    int var3;

    if (y > 0)
    {
        if (x > 0)
        {
            if (x > y)
            {
                var0 = y;
                var1 = x;
                var2 = 0;
                var3 = 1;
            }
            else if (x < y)
            {
                var0 = x;
                var1 = y;
                var2 = 6434;
                var3 = 0;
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
                var0 = x;
                var1 = y;
                var2 = 6434;
                var3 = 1;
            }
            else if (x > y)
            {
                var0 = y;
                var1 = x;
                var2 = 12868;
                var3 = 0;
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
                var0 = y;
                var1 = x;
                var2 = -12868;
                var3 = 1;
            }
            else if (x < y)
            {
                var0 = x;
                var1 = y;
                var2 = -6434;
                var3 = 0;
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
                var0 = x;
                var1 = y;
                var2 = -6434;
                var3 = 1;
            }
            else if (x > y)
            {
                var0 = y;
                var1 = x;
                var2 = 0;
                var3 = 0;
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

    if (var1 == 0)
    {
        return 0;
    }

    if (var3)
    {
        return (short)(var2 + gArctanRadianTable_020ed450[fix32_Divide(var0, var1) >> 5]);
    }
    else
    {
        return (short)(var2 - gArctanRadianTable_020ed450[fix32_Divide(var0, var1) >> 5]);
    }
}
