#include <globaldefs.h>

extern "C" int GetNetworkError_ov031_022119d0(int* outErrorCode, int* outErrorCategory);

struct Struct_ov031_0224e598 { int errorKind_0_; int errorCode_4_; };
extern Struct_ov031_0224e598 gDataTransferError_ov031_0224e598;

// USA: GetNetworkOrDataTransferError_ov031_02211764
extern "C" ARM int GetNetworkOrDataTransferError_ov031_02211764(int* outErrorCode, int* outErrorCategory) {
    int networkErrorKind = GetNetworkError_ov031_022119d0(outErrorCode, outErrorCategory);
    if (networkErrorKind != 0) return networkErrorKind;
    if (outErrorCode != 0) {
        *outErrorCode = gDataTransferError_ov031_0224e598.errorCode_4_;
    }
    if (outErrorCategory != 0) {
        switch (gDataTransferError_ov031_0224e598.errorKind_0_) {
        case 0:
            *outErrorCategory = 0;
            break;
        case 2: case 3: case 4: case 5: case 6:
        case 16: case 17:
            *outErrorCategory = 6;
            break;
        case 1: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
        default:
            *outErrorCategory = 7;
            break;
        }
    }
    return gDataTransferError_ov031_0224e598.errorKind_0_;
}
