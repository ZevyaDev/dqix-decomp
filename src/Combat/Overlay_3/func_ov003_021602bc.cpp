#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_021602bc_48 = 0xc };
enum { Enum_ov003_021602bc_916 = 0x27c };
enum { Enum_ov003_021602bc_552 = 0x110 };
enum { Enum_ov003_021602bc_17244 = 0x413c };
#else
enum { Enum_ov003_021602bc_48 = 0x30 };
enum { Enum_ov003_021602bc_916 = 0x394 };
enum { Enum_ov003_021602bc_552 = 0x228 };
enum { Enum_ov003_021602bc_17244 = 0x435c };
#endif

#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"

struct Struct_ov003_021602bc { char names_0_[4][Enum_ov003_021602bc_48]; };

// USA: BackUpStoredMemberNames_ov003_021602bc
extern "C" ARM void BackUpStoredMemberNames_ov003_021602bc(char* pattyMenu) {
    char* gameResources = (char*)GetGameResources();

    for (int i = 0; i < 4; i++) {
        (*(void***)(pattyMenu + Enum_ov003_021602bc_916))[i] = 0;
        void* allocatedBuffer = ((SafeAllocator*)(pattyMenu + Enum_ov003_021602bc_552))->Allocate(Enum_ov003_021602bc_48);
        (*(void***)(pattyMenu + Enum_ov003_021602bc_916))[i] = allocatedBuffer;
        void* clearedBuffer = (*(void***)(pattyMenu + Enum_ov003_021602bc_916))[i];
        memset(clearedBuffer, 0, Enum_ov003_021602bc_48);

        Struct_ov003_021602bc* storedNames = (Struct_ov003_021602bc*)(gameResources + Enum_ov003_021602bc_17244);
        char* storedName = storedNames->names_0_[i];
        if (storedName != 0) {
            void* nameBuffer = (*(void***)(pattyMenu + Enum_ov003_021602bc_916))[i];
#if defined(jpn)
            memcpy(nameBuffer, storedName, 0xc);
#else
            sprintf((char*)nameBuffer, storedName);
#endif
        }
    }
}
