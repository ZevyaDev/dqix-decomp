#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201f580;
extern "C" void AllocateMinimapPieces_020278e4(Struct_0201f580* subScreenDisplay, int capacity, SafeAllocator* allocator);
extern int data_020fdc4c;

// USA: RunAllocateMinimapPiecesCommand_0201f580
extern "C" ARM int RunAllocateMinimapPiecesCommand_0201f580(Struct_0201c1c8* params) {
#if defined(jpn)
    enum { Enum_0201f580_16 = 0xc, Enum_0201f580_8 = 0x4 };
#else
    enum { Enum_0201f580_16 = 0x10, Enum_0201f580_8 = 0x8 };
#endif
    int capacity = ((Script::Parameter*)params)->ToInt();
    AllocateMinimapPieces_020278e4(
        (Struct_0201f580*)*(char**)((char*)&data_020fdc4c + Enum_0201f580_16),
        capacity,
        (SafeAllocator*)*(char**)((char*)&data_020fdc4c + Enum_0201f580_8));
    return 1;
}
