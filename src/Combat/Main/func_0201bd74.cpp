#include <globaldefs.h>

struct Struct_02017a94;
struct BMDJEntry_0201b600;
struct BMDJEntry_02013380 { unsigned short unknown_0_; unsigned short flags_2_; };

extern "C" BMDJEntry_0201b600* FindFirstBMDJEntry_0201b600(Struct_02017a94*, int, unsigned short);

// USA: IsBMDJEntryVisible_0201bd74
extern "C" ARM int IsBMDJEntryVisible_0201bd74(Struct_02017a94* zone, unsigned int entryId, int bmdjId) {
    BMDJEntry_0201b600* entry = FindFirstBMDJEntry_0201b600(zone, bmdjId, entryId);
    if (entry != 0) {
        return (((BMDJEntry_02013380*)entry)->flags_2_ & 4) == 0;
    }
    return 0;
}
