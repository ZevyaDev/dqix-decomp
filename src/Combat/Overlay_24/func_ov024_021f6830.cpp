#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov024_021f6830 { int unknown_0_; float score_4_; int unknown_8_; };

// USA: InsertRankedAction_ov024_021f6830
extern "C" ARM void InsertRankedAction_ov024_021f6830(struct Struct_ov024_021f6830* ranking, struct Struct_ov024_021f6830* rankEntry) {
	if (rankEntry->score_4_ < ranking[3].score_4_) return;
	int i;
	for (i = 0; i < 4; i++) {
		if (rankEntry->score_4_ > ranking[i].score_4_) {
			int j;
			for (j = 2; j >= i; j--) {
				memcpy(&ranking[i + 1], &ranking[i], 0xc);
			}
			memcpy(&ranking[i], rankEntry, 0xc);
			return;
		}
	}
}
