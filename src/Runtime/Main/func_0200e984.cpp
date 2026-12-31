#include <globaldefs.h>

struct Struct_0200e984_2 {
    unsigned int caughtObjectOffset_0_;
    unsigned char* pAcceptedType_4_;
};

struct Struct_0200e984 {
    unsigned int acceptedTypeCount_0_;
    char unknown_4_[0xc - 0x4];
    unsigned char* pAcceptedTypes_c_;
};

extern "C" ARM int MatchThrownTypeToAcceptedType_0200eff0(void* thrownType, unsigned char* acceptedType, Struct_0200e984_2* typeMatch);

// USA: MatchThrownTypeToTypeList_0200e984
extern "C" ARM int MatchThrownTypeToTypeList_0200e984(void* thrownType, Struct_0200e984* typeListAction) {
    unsigned char* typeListCursor = typeListAction->pAcceptedTypes_c_;
    unsigned int i = 0;
    if (i < typeListAction->acceptedTypeCount_0_) {
        do {
            unsigned char* acceptedType = (unsigned char*)(typeListCursor[0] | (typeListCursor[1] << 8) | (typeListCursor[2] << 16) | (typeListCursor[3] << 24));
            Struct_0200e984_2 typeMatch;
            typeMatch.pAcceptedType_4_ = acceptedType;
            int isMatched = MatchThrownTypeToAcceptedType_0200eff0(thrownType, acceptedType, &typeMatch);
            if (isMatched != 0) return 1;
            i++;
            typeListCursor += 4;
        } while (i < typeListAction->acceptedTypeCount_0_);
    }
    return 0;
}
