#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0201b754_108 = 0x8c };
#else
enum { Enum_0201b754_108 = 0x6c };
#endif
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char*, unsigned int);

struct Struct_0201b754 {
    unsigned char unknown_0_[0x2c];
    unsigned short featureId_2c_;
    unsigned char unknown_2e_[0x42];
    struct Struct_0201b754* pNext_70_;
};

// USA: FindZoneMooringByFeatureId_0201b754
extern "C" ARM struct Struct_0201b754* FindZoneMooringByFeatureId_0201b754(void* zone, int featureId) {
    struct Struct_0201b754* mooring = (struct Struct_0201b754*)GetFirstZoneFeatureOfType_0201e838((unsigned char*)((char*)zone + Enum_0201b754_108), (unsigned int)(0xa));
    while (mooring != 0) {
        if (mooring->featureId_2c_ == featureId) return mooring;
        mooring = mooring->pNext_70_;
    }
    return 0;
}
