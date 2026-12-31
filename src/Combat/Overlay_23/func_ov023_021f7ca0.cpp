#include <globaldefs.h>

struct Struct_ov004_0215883c;
extern "C" int GetMenuDownloadBuffer_ov011_02184540(struct Struct_ov004_0215883c* menu);
struct Struct_ov004_0215883c_2;
extern "C" int GetMenuDownloadBufferSize_ov011_02184548(struct Struct_ov004_0215883c_2* menu);

struct Struct_ov023_021f7688;
struct PacEntry_02020aec;
extern "C" void LoadBackgroundMenuObjectGraphics_ov023_021f7aac(struct Struct_ov023_021f7688* object, void* menu, struct PacEntry_02020aec* file, unsigned int fileSize);
extern "C" void ProcessBackgroundMenuObjectPAC_ov023_021f7b98(struct Struct_ov023_021f7688* object, void* menu, int isMetadataOnly, struct PacEntry_02020aec* pac, unsigned int pacSize);

struct Struct_ov023_021f7688_3 {
    char unknown_0_[0xc];
    unsigned char flags_c_;
};

// USA: LoadBackgroundMenuObjectFromDownloadBuffer_ov023_021f7ca0
extern "C" ARM void LoadBackgroundMenuObjectFromDownloadBuffer_ov023_021f7ca0(struct Struct_ov023_021f7688_3* object, void* menu) {
    struct PacEntry_02020aec* downloadBuffer = (struct PacEntry_02020aec*)GetMenuDownloadBuffer_ov011_02184540((struct Struct_ov004_0215883c*)menu);
    unsigned int downloadBufferSize = GetMenuDownloadBufferSize_ov011_02184548((struct Struct_ov004_0215883c_2*)menu);
    if (downloadBuffer != 0 && downloadBufferSize != 0) {
        if (object->flags_c_ & 0x2) {
            ProcessBackgroundMenuObjectPAC_ov023_021f7b98((struct Struct_ov023_021f7688*)object, menu, 1, downloadBuffer, downloadBufferSize);
        } else {
            LoadBackgroundMenuObjectGraphics_ov023_021f7aac((struct Struct_ov023_021f7688*)object, menu, downloadBuffer, downloadBufferSize);
        }
    }
}
