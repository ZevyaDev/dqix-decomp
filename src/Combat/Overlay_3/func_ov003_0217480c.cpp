#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0217480c_4171 = 0xfc7 };
enum { Enum_ov003_0217480c_4158 = 0xfba };
enum { Enum_ov003_0217480c_2204 = 0x818 };
enum { Enum_ov003_0217480c_4172 = 0xfc8 };
#else
enum { Enum_ov003_0217480c_4171 = 0x104b };
enum { Enum_ov003_0217480c_4158 = 0x103e };
enum { Enum_ov003_0217480c_2204 = 0x89c };
enum { Enum_ov003_0217480c_4172 = 0x104c };
#endif


struct MenuLayout_0207fcb8;
extern "C" void ClearMenuLayoutBGScreenData_0207fcb8(struct MenuLayout_0207fcb8* menuLayout);
struct MenuLayout_0207fd00;
extern "C" void DrawMenuLayoutWindows_0207fd00(struct MenuLayout_0207fd00* menuLayout);
extern "C" void FillBGUnderMenuLayoutWindows_0207fe80(void* menuLayout, int fillBGIndex, int windowBGIndex, int screenEntry);
struct MenuLayout_0207fd44_2;
extern "C" void FlushMenuLayoutBGScreenData_0207fd44(struct MenuLayout_0207fd44_2* menuLayout);
extern "C" void func_ov003_02175fd4(void* arg0);
struct Struct_ov003_0217480c;
extern "C" void func_ov003_02176098(struct Struct_ov003_0217480c* arg0);
extern "C" void func_ov003_0217545c(void* arg0);
extern "C" void func_ov003_02175504(void* arg0);
extern "C" void func_ov003_0217577c(void* arg0);

// USA: DrawShopMenu_ov003_0217480c
extern "C" ARM void DrawShopMenu_ov003_0217480c(void* shop) {
    char* shopBytes = (char*)shop;
    if (*(unsigned char*)(shopBytes + Enum_ov003_0217480c_4158) != 0) {
        void* menuLayout = *(void**)(shopBytes + Enum_ov003_0217480c_2204);
        ClearMenuLayoutBGScreenData_0207fcb8((struct MenuLayout_0207fcb8*)menuLayout);
        DrawMenuLayoutWindows_0207fd00((struct MenuLayout_0207fd00*)menuLayout);
        FillBGUnderMenuLayoutWindows_0207fe80(menuLayout, 1, 2, 1);
        FlushMenuLayoutBGScreenData_0207fd44((struct MenuLayout_0207fd44_2*)menuLayout);
        func_ov003_02175fd4(shopBytes);
        func_ov003_02176098((struct Struct_ov003_0217480c*)shopBytes);
        func_ov003_0217545c(shopBytes);
        func_ov003_02175504(shopBytes);
        func_ov003_0217577c(shopBytes);
        *(unsigned char*)(shopBytes + Enum_ov003_0217480c_4172) = 0;
        *(unsigned char*)(shopBytes + Enum_ov003_0217480c_4171) = 0;
    }
}
