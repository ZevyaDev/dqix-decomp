#include <globaldefs.h>

extern "C" int _s32_div_f(int a, int b);
extern char* gWardrobeCompletion_ov004_021707c0; // pointer to struct with fields at 0x78 (short), 0x7a (short)

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" void MoveMenuObjectToEmptyTextLabel_ov004_021536e0(void*, int, int);
extern "C" int RedrawMenuWindow_ov023_021f809c(void*, void*);
#if defined(jpn)
extern "C" unsigned int func_ov023_021f6f10(void* arg0);
#define NODE_KIND_CALL func_ov023_021f6f10
#else
extern "C" int func_ov024_021f6f10(void* arg0);
#define NODE_KIND_CALL func_ov024_021f6f10
#endif

struct Struct_ov004_02154250 { char unknown_0_[0xe0]; void (*pSetValue_e0_)(void*, int); };
struct Struct_ov004_02154250_2 { struct Struct_ov004_02154250* pVtable_0_; };

// USA: ShowWardrobeCompletionPercentage_ov004_02154250
extern "C" ARM int ShowWardrobeCompletionPercentage_ov004_02154250(void* menu) {
    short collectedCount = *(short*)(gWardrobeCompletion_ov004_021707c0 + 0x7a);
    short totalCount = *(short*)(gWardrobeCompletion_ov004_021707c0 + 0x78);
    int percentage = _s32_div_f(collectedCount * 100, totalCount);
    percentage = (short)percentage;
    if (percentage == 0 && collectedCount == 0) percentage = 0;
    if (percentage == 0 && collectedCount != 0) percentage = 1;
    if (percentage > 100) percentage = 100;
    if (percentage < 0) percentage = 0;

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    struct Struct_ov004_02154250_2* percentageNumber = (struct Struct_ov004_02154250_2*)FindMenuObjectById_ov023_021f6880(objectList, 0x13);
    if (!percentageNumber) return 0;
    percentageNumber->pVtable_0_->pSetValue_e0_(percentageNumber, percentage);

    struct Struct_ov004_02154250_2* collectedCountNumber = (struct Struct_ov004_02154250_2*)FindMenuObjectById_ov023_021f6880(objectList, 0x14);
    if (!collectedCountNumber) return 0;
    collectedCountNumber->pVtable_0_->pSetValue_e0_(collectedCountNumber, collectedCount);

#if !defined(jpn)
    MoveMenuObjectToEmptyTextLabel_ov004_021536e0(menu, 0x14, 0x19);
#endif

    void* window = FindMenuObjectById_ov023_021f6880(objectList, 0x10);
    if (!window) return 0;
    if (NODE_KIND_CALL(window) != 6) return 0;
    RedrawMenuWindow_ov023_021f809c(window, menu);
    return 0;
}
