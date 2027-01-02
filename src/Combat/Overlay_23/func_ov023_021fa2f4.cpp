#include <globaldefs.h>

class Struct_ov023_021fa2f4
{
public:
    unsigned short unknown_4_;
    unsigned short unknown_6_;
    unsigned short unknown_8_;
    unsigned short unknown_a_;
    unsigned char unknown_c_;
    char unknown_d_[3];
    const char* unknown_10_;
    void* unknown_14_;
    void* unknown_18_;
    int state_1c_;

    virtual void inline_ov023_021fa2f4(void* arg0);
};

typedef int (Struct_ov023_021fa2f4::*Type_ov023_021fa2f4)(void* script);

extern unsigned int gIsStringListMenuObjectStateMethodsInitialized_ov023_021fff28;
extern Type_ov023_021fa2f4 gNullMemberFunctionPointer_020e6d5c;
extern Type_ov023_021fa2f4 gStringListMenuObjectStateMethods_ov023_021fea0c[4];
extern Type_ov023_021fa2f4 data_ov023_021fea0c_dup[4];

// USA: RunStringListMenuObjectState_ov023_021fa2f4
extern "C" ARM void RunStringListMenuObjectState_ov023_021fa2f4(Struct_ov023_021fa2f4* object, void* menu)
{
    if (!(gIsStringListMenuObjectStateMethodsInitialized_ov023_021fff28 & 1))
    {
        data_ov023_021fea0c_dup[3] = gNullMemberFunctionPointer_020e6d5c;
        gIsStringListMenuObjectStateMethodsInitialized_ov023_021fff28 |= 1;
    }
    object->state_1c_ = (object->*gStringListMenuObjectStateMethods_ov023_021fea0c[object->state_1c_])(menu);
}
