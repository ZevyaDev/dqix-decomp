#include <globaldefs.h>

struct Struct_02017a94;
struct BMDJEntry_0201b600;
struct BMDJEntry_02013380 { unsigned short unknown_0_; unsigned short flags_2_; };

extern "C" BMDJEntry_0201b600* FindFirstBMDJEntry_0201b600(Struct_02017a94*, int, unsigned short);
extern "C" void SetBMDJEntryVisible_02013380(BMDJEntry_02013380* entry, int bmdjId, int isVisible);

// USA: HideBMDJEntry_0201bd3c
extern "C" ARM void HideBMDJEntry_0201bd3c(Struct_02017a94* zone, unsigned int entryId, int bmdjId) {
    BMDJEntry_0201b600* entry = FindFirstBMDJEntry_0201b600(zone, bmdjId, entryId);
    int bmdjIdLowByte = 0;
    if (bmdjId >= 0) bmdjIdLowByte = bmdjId & 0xff;
    if (entry == 0) return;
    SetBMDJEntryVisible_02013380((BMDJEntry_02013380*)entry, bmdjIdLowByte, 0);
}
