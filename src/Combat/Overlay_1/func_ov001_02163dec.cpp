#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetZone3D_02012fe4(void);
struct BMDJEntry_02019508;
struct Zone3D_02019508_3;
extern "C" ARM struct BMDJEntry_02019508* FindBMDJEntry_02019508(struct Zone3D_02019508_3* zone, int bmdjId, int entryId);
struct BMDJEntry_02013380;
extern "C" void SetBMDJEntryVisible_02013380(BMDJEntry_02013380* entry, int bmdjId, int isVisible);

// USA: RunSetBMDJEntryVisibleScriptCommand_ov001_02163dec
extern "C" ARM int RunSetBMDJEntryVisibleScriptCommand_ov001_02163dec(void* args) {
    int bmdjId = GetScriptValueAsInt_ov017_021d60f4(args);
    int entryId = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    void* zone = GetZone3D_02012fe4();
    if (!zone) {
        return 0;
    }
    struct BMDJEntry_02019508* entry = FindBMDJEntry_02019508((struct Zone3D_02019508_3*)zone, bmdjId, entryId);
    if (!entry) {
        return 0;
    }
    int isVisible = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x10);
    SetBMDJEntryVisible_02013380((BMDJEntry_02013380*)entry, bmdjId, isVisible);
    return 1;
}
