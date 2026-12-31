#include "NitroSDK/OverlayMD5.h"

// USA: CalculateMD5Hash_ov031_02222848
extern "C" THUMB void CalculateMD5Hash_ov031_02222848(unsigned char* hashOutput, unsigned char* hashInput, unsigned int length) {
    Struct_ov031_02221e84 state;

    func_ov031_02221e84(&state);
    UpdateMD5Hash_ov031_02221eac(&state, hashInput, length);
    func_ov031_02221f24(hashOutput, &state);
}
