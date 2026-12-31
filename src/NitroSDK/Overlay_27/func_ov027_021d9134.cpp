#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov027_021d9134_5 {
    unsigned char unknown_0_0_ : 4;
    unsigned char childId_0_4_ : 4;
    unsigned char unknown_1_;
    unsigned short unknown_2_[10];
};

struct Struct_ov027_021d9134_2 {
    unsigned int gameId_0_;
    Struct_ov027_021d9134_5 consoleInfo_4_;
    unsigned short unknown_1a_;
    unsigned char fileIndex_1c_;
};

struct Struct_ov027_021d9134_3 {
    unsigned char packetType_0_;
    unsigned char unknown_1_;
    unsigned short requestedBlockNumber_2_;
    unsigned char unknown_4_[0x10];
};

struct Struct_ov027_021d9134_4 {
    unsigned char unknown_0_[0x14];
    unsigned int gameId_14_;
    unsigned char maxConsoleCount_18_;
};

struct Struct_ov027_021d9134_6 {
    unsigned char unknown_0_[0x5b8];
    Struct_ov027_021d9134_4* pFileInfo_5b8_;
    void* unknown_5bc_;
    unsigned short blockNumber_5c0_;
    unsigned short requestedBlockNumber_5c2_;
    unsigned short downloadingChildMask_5c4_;
    unsigned short consoleMask_5c6_;
    unsigned short changedConsoleMask_5c8_;
    unsigned char isRegistered_5ca_;
    unsigned char unknown_5cb_;
    void* unknown_5cc_;
    unsigned int* unknown_5d0_;
};

struct Struct_ov027_021d9134 {
    unsigned char unknown_0_[0x1340];
    Struct_ov027_021d9134_5 consoleInfos_1340_[15];
    unsigned short unknown_148a_[15];
    unsigned int childGameIds_14a8_[15];
    void* unknown_14e4_;
    int childStates_14e8_[15];
    unsigned char unknown_1524_;
    unsigned char unknown_1525_;
    signed char childFileIndices_1526_[15];
    unsigned char acceptedChildCount_1535_;
    unsigned short acceptedChildMask_1536_;
    unsigned char unknown_1538_[0x1754 - 0x1538];
    unsigned short childCommands_1754_[15];
    Struct_ov027_021d9134_5 unknown_1772_;
    Struct_ov027_021d9134_6 fileEntries_1788_[16];
};

extern Struct_ov027_021d9134* gMultibootParent_ov027_021e33ec;
extern unsigned int gMultibootRequestedFileMask_ov027_021dd920 __attribute__((aligned(32)));

extern "C" Struct_ov027_021d9134_2* DecodeMultibootChildPacket_ov027_021dd6bc(void* packet, Struct_ov027_021d9134_3* decodedPacket, unsigned int childId);
extern "C" unsigned short func_ov027_021d9dd8(unsigned short arg0, unsigned short arg1);
extern "C" void SetMultibootChildStateAndNotify_ov027_021d8c20(int childId, int childState, int eventData);

// USA: HandleMultibootChildPacket_ov027_021d9134
extern "C" ARM void HandleMultibootChildPacket_ov027_021d9134(void* childPacket, unsigned int childId) {
    Struct_ov027_021d9134_3 decodedPacket;
    int childState;
    Struct_ov027_021d9134_2* childRequest;

    if (childId == 0 || childId > 15) {
        return;
    }

    childRequest = DecodeMultibootChildPacket_ov027_021dd6bc((char*)childPacket + 0xa, &decodedPacket, childId);
    childState = gMultibootParent_ov027_021e33ec->childStates_14e8_[childId - 1];

    switch (decodedPacket.packetType_0_) {
    case 7: {
        if (childState == 2) {
            Struct_ov027_021d9134_2 requestCopy;

            if (childRequest == NULL) {
                break;
            }

            VectorizedInvertedMemcpy(childRequest, &requestCopy, 0x1d);

            gMultibootParent_ov027_021e33ec->childGameIds_14a8_[childId - 1] = requestCopy.gameId_0_;
            gMultibootParent_ov027_021e33ec->unknown_148a_[childId - 1] = requestCopy.unknown_1a_;

            VectorizedInvertedMemcpy(&requestCopy.consoleInfo_4_, &gMultibootParent_ov027_021e33ec->consoleInfos_1340_[childId - 1],
                                     sizeof(Struct_ov027_021d9134_5));

            gMultibootParent_ov027_021e33ec->consoleInfos_1340_[childId - 1].childId_0_4_ = childId;
            SetMultibootChildStateAndNotify_ov027_021d8c20(childId, 0xa, (int)&requestCopy.consoleInfo_4_);
        }

        if (childState == 0xa) {
            unsigned char i, consoleCount = 0;
            unsigned char fileIndex = childRequest->fileIndex_1c_;

            if (fileIndex >= 16 || gMultibootParent_ov027_021e33ec->fileEntries_1788_[fileIndex].isRegistered_5ca_ == 0
                || gMultibootParent_ov027_021e33ec->childGameIds_14a8_[childId - 1] != gMultibootParent_ov027_021e33ec->fileEntries_1788_[fileIndex].pFileInfo_5b8_->gameId_14_) {
                gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1] = 4;
            } else {
                for (i = 0; i < 16; i++) {
                    if (gMultibootParent_ov027_021e33ec->fileEntries_1788_[fileIndex].consoleMask_5c6_ & (1 << i)) {
                        consoleCount++;
                    }
                }

                if (consoleCount >= gMultibootParent_ov027_021e33ec->fileEntries_1788_[fileIndex].pFileInfo_5b8_->maxConsoleCount_18_) {
                    gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1] = 0;
                    SetMultibootChildStateAndNotify_ov027_021d8c20(childId, 0xb, 0);
                    break;
                }
            }

            switch (gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1]) {
            case 3:
                if (0 == (gMultibootParent_ov027_021e33ec->acceptedChildMask_1536_ & (1 << childId))) {
                    gMultibootParent_ov027_021e33ec->acceptedChildCount_1535_++;
                    gMultibootParent_ov027_021e33ec->acceptedChildMask_1536_ |= (1 << childId);
                    gMultibootParent_ov027_021e33ec->childFileIndices_1526_[childId - 1] = (signed char)fileIndex;

                    gMultibootParent_ov027_021e33ec->fileEntries_1788_[fileIndex].consoleMask_5c6_ |= 1 << childId;
                    gMultibootParent_ov027_021e33ec->fileEntries_1788_[fileIndex].changedConsoleMask_5c8_ |= 1 << childId;

                    gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1] = 0;
                    SetMultibootChildStateAndNotify_ov027_021d8c20(childId, 5, 0);
                }
                break;
            case 4:
                gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1] = 0;
                SetMultibootChildStateAndNotify_ov027_021d8c20(childId, 4, 0);
                break;
            }
        }
        break;
    }
    case 8:
        if (childState == 5) {
            SetMultibootChildStateAndNotify_ov027_021d8c20(childId, 0xe, 0);
        } else if (childState == 0xe) {
            if (gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1] == 2) {
                unsigned char downloadFileIndex = (unsigned char)gMultibootParent_ov027_021e33ec->childFileIndices_1526_[childId - 1];
                gMultibootParent_ov027_021e33ec->fileEntries_1788_[downloadFileIndex].downloadingChildMask_5c4_ |= (1 << childId);
                gMultibootParent_ov027_021e33ec->fileEntries_1788_[downloadFileIndex].blockNumber_5c0_ = 0;
                gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1] = 0;
                SetMultibootChildStateAndNotify_ov027_021d8c20(childId, 6, 0);
            }
        }
        break;
    case 9:
        if (childState == 6) {
            unsigned char blockFileIndex = (unsigned char)gMultibootParent_ov027_021e33ec->childFileIndices_1526_[childId - 1];

            if (blockFileIndex == 0xff) {
                break;
            }

            gMultibootParent_ov027_021e33ec->fileEntries_1788_[blockFileIndex].requestedBlockNumber_5c2_ =
                func_ov027_021d9dd8(gMultibootParent_ov027_021e33ec->fileEntries_1788_[blockFileIndex].requestedBlockNumber_5c2_, decodedPacket.requestedBlockNumber_2_);
            gMultibootRequestedFileMask_ov027_021dd920 |= (1 << blockFileIndex);
        }
        break;
    case 10:
        if (childState == 6) {
            unsigned char finishedFileIndex = (unsigned char)gMultibootParent_ov027_021e33ec->childFileIndices_1526_[childId - 1];

            if (finishedFileIndex == 0xff) {
                break;
            }

            gMultibootParent_ov027_021e33ec->fileEntries_1788_[finishedFileIndex].downloadingChildMask_5c4_ &= ~(1 << childId);

            SetMultibootChildStateAndNotify_ov027_021d8c20(childId, 7, 0);
        } else if (childState == 7) {
            if (gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1] == 5) {
                gMultibootParent_ov027_021e33ec->childCommands_1754_[childId - 1] = 0;
                SetMultibootChildStateAndNotify_ov027_021d8c20(childId, 8, 0);
                break;
            }
        }
        break;
    case 11:
        if (childState == 8) {
            break;
        }
        break;
    default:
        break;
    }
}
