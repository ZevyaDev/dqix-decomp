#if defined(jpn)
#define R(j,u) (j)
#define func_ov012_02189d68 func_ov012_0218a804
#define func_ov012_0218adac func_ov012_0218bba0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov009_021847c4 { int left_0_, top_4_, width_8_, height_c_, columnSpacing_10_, rowSpacing_14_, columnCount_18_, rowCount_1c_; };

extern "C" void ResetCursorLayout_ov009_021847c4(struct Struct_ov009_021847c4 *layout);

extern const short gCompanionCreationStepCursorLayouts_ov009_0218ac04[] = {
	1, 64, 48, 128, 32, 0, 48, 1, 2,
	2, 32, 40, 32, 72, 40, 0, 5, 1,
	3, 32, 40, 32, 32, 40, 40, 5, 2,
	4, 32, 40, 32, 32, 40, 40, 5, 2,
	5, 32, 40, 32, 32, 40, 40, 5, 2,
	7, 40, 40, 32, 32, 48, 40, 4, 2,
	6, 40, 40, 32, 32, 48, 40, 4, 2,
	8, 24, 56, 16, 16, 16, 16, 11, 6,
	-1,
};

// USA: SetStepCursorLayout_ov009_02188d9c
extern "C" ARM void SetStepCursorLayout_ov009_02188d9c(void *menu) {
	int *layout = (int*)((char*)menu + R(0xbf0,0xc2c));
	int rowStart;

	ResetCursorLayout_ov009_021847c4((struct Struct_ov009_021847c4*)layout);

	rowStart = 0;
	while (gCompanionCreationStepCursorLayouts_ov009_0218ac04[rowStart] >= 0) {
		if (*(signed char*)((char*)menu + R(0xc1c,0xc58)) == gCompanionCreationStepCursorLayouts_ov009_0218ac04[rowStart]) {
			int leftIndex = rowStart + 1;
			int topIndex = rowStart + 2;
			int widthIndex = rowStart + 3;
			int heightIndex = rowStart + 4;
			int columnSpacingIndex = rowStart + 5;
			int rowSpacingIndex = rowStart + 6;
			int columnCountIndex = rowStart + 7;
			int rowCountIndex = rowStart + 8;
			layout[0] = gCompanionCreationStepCursorLayouts_ov009_0218ac04[leftIndex];
			layout[1] = gCompanionCreationStepCursorLayouts_ov009_0218ac04[topIndex];
			layout[2] = gCompanionCreationStepCursorLayouts_ov009_0218ac04[widthIndex];
			layout[3] = gCompanionCreationStepCursorLayouts_ov009_0218ac04[heightIndex];
			layout[4] = gCompanionCreationStepCursorLayouts_ov009_0218ac04[columnSpacingIndex];
			layout[5] = gCompanionCreationStepCursorLayouts_ov009_0218ac04[rowSpacingIndex];
			layout[6] = gCompanionCreationStepCursorLayouts_ov009_0218ac04[columnCountIndex];
			layout[7] = gCompanionCreationStepCursorLayouts_ov009_0218ac04[rowCountIndex];
			return;
		}
		rowStart += 9;
	}
}
