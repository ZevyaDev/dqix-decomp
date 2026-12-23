struct OAMEntry_ov031_02222b0c { unsigned int words01_0_; unsigned short word2_4_; unsigned short unknown_6_; };
struct WaitIndicator_ov031_02222b0c_2 {
    void* unknown_0_;
    OAMEntry_ov031_02222b0c* pOAMEntry_4_;
    unsigned char paletteIndex_8_;
    unsigned char animationCounter_9_;
    unsigned char unknown_a_[2];
};
extern WaitIndicator_ov031_02222b0c_2* gWaitIndicator_ov031_02250ba4;
extern const unsigned char gWaitIndicatorPalettes_ov031_02248910[];
extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int, int);
extern "C" int CreateSpriteOAMEntry_ov031_0223be44(int, int);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);
extern "C" void func_ov031_02222c18(void);

// USA: ShowWaitIndicator_ov031_02222b0c
extern "C" void ShowWaitIndicator_ov031_02222b0c(int paletteIndex) {
    gWaitIndicator_ov031_02250ba4 = (WaitIndicator_ov031_02222b0c_2*)AllocateZeroedMemory_ov031_0223cf4c(12, 4);
    gWaitIndicator_ov031_02250ba4->paletteIndex_8_ = paletteIndex;
    gWaitIndicator_ov031_02250ba4->pOAMEntry_4_ = (OAMEntry_ov031_02222b0c*)CreateSpriteOAMEntry_ov031_0223be44(0, 0x47);
    unsigned char palette = gWaitIndicatorPalettes_ov031_02248910[paletteIndex];
    gWaitIndicator_ov031_02250ba4->pOAMEntry_4_->word2_4_ = (gWaitIndicator_ov031_02250ba4->pOAMEntry_4_->word2_4_ & ~0xc00) | 0x400;
    OAMEntry_ov031_02222b0c* oamEntry = gWaitIndicator_ov031_02250ba4->pOAMEntry_4_;
    oamEntry->words01_0_ &= ~0xc00;
    oamEntry->word2_4_ = (oamEntry->word2_4_ & ~0xf000) | (palette << 12);
    gWaitIndicator_ov031_02250ba4->pOAMEntry_4_->words01_0_ = (gWaitIndicator_ov031_02250ba4->pOAMEntry_4_->words01_0_ & 0xfe00ff00) | 0x8b | 0xe60000;
    gWaitIndicator_ov031_02250ba4->unknown_0_ = AddTask_ov031_0223e218((void*)1, (void*)func_ov031_02222c18, 0, 0x78);
}
