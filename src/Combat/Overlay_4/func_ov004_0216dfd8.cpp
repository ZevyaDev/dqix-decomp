#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov004_0216dfd8_84 = 0x50, Enum_ov004_0216dfd8_32625 = 0x7c9d };
#define data_ov004_02170708 data_ov004_02170fb4
#else
enum { Enum_ov004_0216dfd8_84 = 0x54, Enum_ov004_0216dfd8_32625 = 0x7f71 };
#endif

#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "GameState/GameState.h"

extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
#if defined(jpn)
extern "C" void func_ov023_021f745c(void* arg0, void* arg1, int arg2, int arg3, void* arg4, int arg5, int arg6, int arg7);
#else
extern "C" void func_ov023_021f745c(void* arg0, void* arg1, int arg2, int arg3, int arg4, void* arg5, int arg6, int arg7, int arg8);
#endif

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c* objectList, struct MenuObject_ov004_0215c30c_2* object);

extern char data_ov004_02170708;
extern char data_ov004_02170720;
extern char data_ov004_02170739;
extern char data_ov023_021fe4f0;

struct BackgroundMenuObject_ov004_0216dfd8 { void* vtable_0_; char unknown_4_[Enum_ov004_0216dfd8_84 - 4]; };

// USA: AddTitleUnderBackground_ov004_0216dfd8
extern "C" ARM int AddTitleUnderBackground_ov004_0216dfd8(void* menu) {
    void* fileName = 0;
    unsigned char titleBackgroundIndex = *((unsigned char*)GameState::GetInstance() + Enum_ov004_0216dfd8_32625);
    switch (titleBackgroundIndex) {
        case 0: fileName = &data_ov004_02170708; break;
        case 1: fileName = &data_ov004_02170720; break;
        case 2: fileName = &data_ov004_02170739; break;
    }

    void* heap = func_ov011_021845f8(menu, 3);
    if (!heap) {
        return 0;
    }
    ((SafeAllocator*)((char*)heap + 4))->GetSizeWithLargestBlockRemoved();
    void* object = ((SafeAllocator*)((char*)heap + 4))->Allocate(Enum_ov004_0216dfd8_84);
    if (!object) {
        return 0;
    }

    struct BackgroundMenuObject_ov004_0216dfd8 objectTemplate;
    objectTemplate.vtable_0_ = &data_ov023_021fe4f0;
    memcpy(object, &objectTemplate, sizeof(BackgroundMenuObject_ov004_0216dfd8));

#if defined(jpn)
    func_ov023_021f745c(object, menu, 0x67, 3, fileName, 0, 3, 2);
#else
    func_ov023_021f745c(object, menu, 0x67, 3, 0, fileName, 0, 3, 2);
#endif

    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)GetMenuObjectList_ov011_021849c8(menu), (struct MenuObject_ov004_0215c30c_2*)object);
    return 0;
}
