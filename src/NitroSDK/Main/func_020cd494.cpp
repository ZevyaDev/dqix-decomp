#include <globaldefs.h>
#include "NitroSDK/Filesystem/OverlayFSManagement.h"

struct Struct_020cd494
{
    Struct_020cd494* pNext_0_;
    void (*pDestructor_4_)(void* object);
    void* pObject_8_;
};

int DisableIRQInterrupts();
int SetIRQInterruptState(int);

extern Struct_020cd494* gGlobalDestructorList_020f33b0;

// USA: func_020cd494
extern "C" ARM void func_020cd494(const OverlayMetadata& arg0)
{
    for (;;)
    {
        Struct_020cd494* var0 = NULL;
        Struct_020cd494* var1 = NULL;
        const unsigned int var2 = arg0.loadAddress;
        const unsigned int var3 = var2 + (arg0.uncompressedSize + arg0.bssSectionSize);

        {
            int var4 = DisableIRQInterrupts();
            Struct_020cd494* var5 = NULL;
            Struct_020cd494* var6 = gGlobalDestructorList_020f33b0;
            Struct_020cd494* var7 = var6;

            while (var7)
            {
                Struct_020cd494* var8 = var7->pNext_0_;
                const unsigned int var9 = (unsigned int)var7->pDestructor_4_;
                const unsigned int var10 = (unsigned int)var7->pObject_8_;

                if (var10 == 0 && var9 >= var2 && var9 < var3 ||
                    var10 >= var2 && var10 < var3)
                {
                    if (!var1)
                    {
                        var0 = var7;
                    }
                    else
                    {
                        var1->pNext_0_ = var7;
                    }
                    if (var6 == var7)
                    {
                        var6 = gGlobalDestructorList_020f33b0 = var8;
                    }
                    var1 = var7, var7->pNext_0_ = NULL;
                    if (var5)
                    {
                        var5->pNext_0_ = var8;
                    }
                }
                else
                {
                    var5 = var7;
                }
                var7 = var8;
            }
            SetIRQInterruptState(var4);
        }

        if (!var0)
        {
            break;
        }

        do
        {
            Struct_020cd494* var11 = var0->pNext_0_;
            if (var0->pDestructor_4_)
            {
                var0->pDestructor_4_(var0->pObject_8_);
            }
            var0 = var11;
        } while (var0);
    }
}
