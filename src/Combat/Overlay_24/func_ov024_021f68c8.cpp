#include <globaldefs.h>

struct Struct_ov024_021f6820;
extern "C" void SetRankedActionIdAndItemIndex_ov024_021f6820(struct Struct_ov024_021f6820*, short, char, char);

struct Struct_ov024_021f68c8 {
	short unknown_0_;
	char unknown_2_;
	char unknown_3_;
	float score_4_;
	char unknown_8_[4];
};

// USA: ClearActionRanking_ov024_021f68c8
extern "C" ARM void ClearActionRanking_ov024_021f68c8(struct Struct_ov024_021f68c8* ranking) {
	for (int i = 0; i < 4; i++) {
		SetRankedActionIdAndItemIndex_ov024_021f6820((struct Struct_ov024_021f6820*)&ranking[i], 0, -1, 0);
		ranking[i].score_4_ = -1.0f;
	}
}
