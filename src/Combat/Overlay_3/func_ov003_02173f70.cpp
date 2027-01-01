#include <globaldefs.h>
#include "Combat/BattleHeapOwner.h"
#include "Graphics/OBJSpriteSet.h"
#if defined(jpn)
#define data_ov003_02180cc8 data_ov003_0217ef40
#endif
extern "C" void InitYesNoWindow_020e2490(YesNoWindow_020e2490*, int, int, void*, SafeAllocator*, int, unsigned char);
extern unsigned int data_ov003_02180cc8[2];

#if defined(jpn)
extern char data_ov003_0217ece4[];
char *data_ov003_0217ece0 = data_ov003_0217ece4;
char data_ov003_0217ece4[] = "\x82\xbb\x82\xa4\x82\xd1\x82\xc8\x82\xb5";
#endif

// USA: AllocateShopBuffers_ov003_02173f70
extern "C" ARM void AllocateShopBuffers_ov003_02173f70(Struct_ov003_02173f70* shop, SafeAllocator* allocator) {
    if (allocator != NULL) {
        shop->pAllocators_4_ = static_cast<SafeAllocator*>(allocator->Allocate(0x78));
        shop->pMetatiles_830_ = static_cast<Metatile_02043368_2*>(allocator->Allocate(0x528));
        shop->pMenuLayout_89c_ = static_cast<MenuLayout_0207f7f0*>(allocator->Allocate(sizeof(MenuLayout_0207f7f0)));
        shop->pSpriteList_82c_ = static_cast<SpriteList_02043368*>(allocator->Allocate(8));
        shop->pYesNoWindow_0_ = static_cast<YesNoWindow_020e2490*>(allocator->Allocate(0x24));
#if defined(jpn)
        InitYesNoWindow_020e2490(shop->pYesNoWindow_0_, 0, 1, shop->pSpriteList_82c_, allocator, 3, 0x40);
        static unsigned int sizes[6] = {0, 0x1800, 0x1e00, 0x400, 0x9800, 0x6000};
#else
        InitYesNoWindow_020e2490(shop->pYesNoWindow_0_, 0, 1, shop->pSpriteList_82c_, allocator, 4, 0x40);
        static unsigned int sizes[6] = {0, 0x2800, 0x1e00, 0x400, 0x9800, 0x6000};
#endif
        if (!(data_ov003_02180cc8[1] & 1)) {
#if defined(jpn)
            sizes[0] = 0x15c00;
#else
            sizes[0] = 0x16a66;
#endif
            data_ov003_02180cc8[1] |= 1;
        }
        for (unsigned char i = 0; i < 6; ++i) {
            unsigned int allocatorSize = sizes[i];
            SafeAllocator* subAllocator = &shop->pAllocators_4_[i];
            subAllocator->ResetAllocatorPointer();
            subAllocator->CreateTypeA(allocator->Allocate(allocatorSize), allocatorSize);
            subAllocator->Reset();
        }
        ResetMenuLayout_0207f84c(shop->pMenuLayout_89c_);
        MenuLayout_0207f7f0* menuLayout = shop->pMenuLayout_89c_;
        menuLayout->pBGLayers_2c_ = shop->bgLayers_8a0_;
        menuLayout->bgLayerCount_38_ = 2;
        SetMenuLayoutWindowArray_0207f7f0(shop->pMenuLayout_89c_, shop->textWindows_8e0_, 8);
        shop->pMenuLayout_89c_->windowBGIndex_3a_ = 2;
        for (unsigned char i = 0; i < 0x21; ++i)
            ((OBJSpriteSet::Metatile*)(&shop->pMetatiles_830_[i]))->Reset();
        shop->isSubScreen_828_ = 0;
        shop->pMetatiles_818_ = shop->pMetatiles_830_;
        shop->metatileCount_824_ = 0x21;
        shop->pSpriteList_814_ = shop->pSpriteList_82c_;
    }
}

#if defined(jpn)
void force_data_into_file_section(void)
{
    data_ov003_0217ece0 = 0;
}
#endif
