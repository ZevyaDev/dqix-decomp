#include <globaldefs.h>

struct Struct_ov023_021edc08_5 { unsigned int pSingularText_0_, pPluralText_4_, grammar_8_; };

// USA: AssignNoun_ov023_021edf38
extern "C" ARM void AssignNoun_ov023_021edf38(void* noun, struct Struct_ov023_021edc08_5* source) {
	struct Struct_ov023_021edc08_5* destination = (struct Struct_ov023_021edc08_5*)((char*)noun + 0x0);
	destination->pSingularText_0_ = source->pSingularText_0_;
	destination->pPluralText_4_ = source->pPluralText_4_;
	destination->grammar_8_ = source->grammar_8_;
}
