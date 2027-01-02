#include <globaldefs.h>

extern "C" int FastIntModulus(int numerator, int denominator);
extern "C" int FastIntDivide(int numerator, unsigned int denominator);
extern "C" void CopySpriteOAMEntries_ov031_0223bdb0(int isSubScreen, int spriteId, void* oamEntries);

struct OAMEntry_ov031_02222b0c { unsigned int words01_0_; unsigned short word2_4_; unsigned short unknown_6_; };
struct WaitIndicator_ov031_02222b0c_2 {
	unsigned char unknown_0_[4];
	OAMEntry_ov031_02222b0c* pOAMEntry_4_;
	unsigned char paletteIndex_8_;
	unsigned char animationCounter_9_;
};
extern WaitIndicator_ov031_02222b0c_2* gWaitIndicator_ov031_02250ba4;
extern unsigned char gWaitIndicatorPalettes_ov031_02248910[];

// USA: func_ov031_02222c18
extern "C" ARM void func_ov031_02222c18(void) {
	gWaitIndicator_ov031_02250ba4->animationCounter_9_ = FastIntModulus(gWaitIndicator_ov031_02250ba4->animationCounter_9_ + 1, 0x28);
	int var0 = FastIntDivide(gWaitIndicator_ov031_02250ba4->animationCounter_9_, 5);
	CopySpriteOAMEntries_ov031_0223bdb0(0, var0 + 0x47, gWaitIndicator_ov031_02250ba4->pOAMEntry_4_);

	gWaitIndicator_ov031_02250ba4->pOAMEntry_4_->word2_4_ = (gWaitIndicator_ov031_02250ba4->pOAMEntry_4_->word2_4_ & ~0xc00) | 0x400;

	unsigned char var1 = gWaitIndicatorPalettes_ov031_02248910[gWaitIndicator_ov031_02250ba4->paletteIndex_8_];
	OAMEntry_ov031_02222b0c* var2 = gWaitIndicator_ov031_02250ba4->pOAMEntry_4_;
	var2->words01_0_ &= ~0xc00;
	var2->word2_4_ = (var2->word2_4_ & ~0xf000) | (var1 << 12);

	gWaitIndicator_ov031_02250ba4->pOAMEntry_4_->words01_0_ = (gWaitIndicator_ov031_02250ba4->pOAMEntry_4_->words01_0_ & 0xfe00ff00) | 0x8b | 0xe60000;
}
