#include <globaldefs.h>
#include "Resource/StringList.h"

struct StringTable_0201099c_14;
#if defined(jpn)
extern const char* data_020f2ca0;
#else
extern int gItemDescriptionPath_020f2a3c;
extern int gItemDescriptionFileName_020f2a24;
#endif

struct Struct_020dcfc8 { unsigned char unknown_0_[0x18]; };

// JPN: func_020de9cc
// USA: GetItemDescription_020dcfc8
extern "C" ARM void GetItemDescription_020dcfc8(int itemId, char* buffer) {
    if (itemId > 0 && buffer != NULL) {
#if defined(jpn)
        const char* natPath;
        buffer[0] = 0;
        natPath = data_020f2ca0;
#else
        int natPath, gp2Path;
        buffer[0] = 0;
        gp2Path = gItemDescriptionPath_020f2a3c;
        natPath = gItemDescriptionFileName_020f2a24;
#endif
        StringList stringList;
        ((StringList*)((StringTable_0201099c_14*)&stringList))->Reset();
#if defined(jpn)
        GetStringFromNAT(buffer, natPath, itemId, 0, true);
#else
        GetStringFromNAT((char*)((int)buffer), (const char*)((void*)natPath), itemId, 0, 1, (const char*)(gp2Path));
#endif
    }
}
