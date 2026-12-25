#include <globaldefs.h>

#if defined(jpn)
#define data_020ee278 data_020ee384
#endif

extern const unsigned long data_020ee278[256];

extern "C"
{
    unsigned long UpdateCRC32WithByte_01ff85f0(unsigned char byte, unsigned long crc);

    unsigned long ComputeCRC32_01ff85b8(const unsigned char* bytes, unsigned long length)
    {
        unsigned long crc = 0xffffffff;
        if (bytes != NULL)
        {
            for (; length != 0; length--)
                crc = UpdateCRC32WithByte_01ff85f0(*bytes++, crc);
        }
        return ~crc;
    }

    unsigned long UpdateCRC32WithByte_01ff85f0(unsigned char byte, unsigned long crc)
    {
        return data_020ee278[(crc ^ byte) & 0xff] ^ (crc >> 8);
    }

    unsigned long func_01ff860c(const unsigned char* arg0)
    {
        unsigned long var0 = 0xffffffff;
        if (arg0 != NULL)
        {
            for (; *arg0 != '\0'; arg0++)
                var0 = UpdateCRC32WithByte_01ff85f0(*arg0, var0);
        }
        return ~var0;
    }
}
