#include <globaldefs.h>

struct Struct_0204483c {
    unsigned char* pOutput_0_;
};

// USA: WriteTextControlCode_02044974
extern "C" ARM void WriteTextControlCode_02044974(struct Struct_0204483c* output, int controlCode) {
    unsigned short codeHalfword = controlCode;
    unsigned char* outputByte = output->pOutput_0_;
    output->pOutput_0_ = outputByte + 1;
    *outputByte = codeHalfword;
    outputByte = output->pOutput_0_;
    output->pOutput_0_ = outputByte + 1;
    *outputByte = codeHalfword >> 8;
}
