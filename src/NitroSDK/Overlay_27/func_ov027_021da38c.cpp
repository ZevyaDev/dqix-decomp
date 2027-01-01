#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

extern "C" int IsMultibootWirelessRunning_ov027_021dd0ac(void);
extern "C" int FillMultibootBlockLayout_ov027_021da808(void* blockLayout, void* romInfo);
extern "C" void FillMultibootHostInfo_ov027_021dab84(void* hostInfo, void* fileInfo, int consoleInfo);
extern "C" void FillMultibootROMInfo_ov027_021da61c(void* romInfo, void* segmentBuffer);
struct Struct_ov027_021da38c;
extern "C" void AppendMultibootHostInfo_ov027_021dadac(Struct_ov027_021da38c* hostInfo);
extern "C" int IsMultibootWorkerStarted_ov027_021dd3b0(void);
extern "C" void ClearMultibootWorkerJob_ov027_021dd3cc(void* job);
extern "C" void StartMultibootWorker_ov027_021dd330(void* workerContext, unsigned int workerMemorySize);

extern unsigned char* gMultibootParent_ov027_021e33ec;
extern unsigned char gNextMultibootFileNumber_ov027_021dd924;

// USA: RegisterMultibootFile_ov027_021da38c
extern "C" ARM int RegisterMultibootFile_ov027_021da38c(void* fileInfo, void* segmentBuffer) {
    unsigned char freeSlotIndex = 0xff;
    int priorState = DisableIRQInterrupts();
    if (!IsMultibootWirelessRunning_ov027_021dd0ac()) {
        SetIRQInterruptState(priorState);
        return 0;
    }

    unsigned char fileCount = gMultibootParent_ov027_021e33ec[0x1524];
    if (fileCount + 1 > 0x10) {
        SetIRQInterruptState(priorState);
        return 0;
    }

    unsigned char slotIndex = 0;
    do {
        unsigned char* fileSlot = gMultibootParent_ov027_021e33ec + slotIndex * 0x5d4;
        fileSlot = fileSlot + 0x1000;
        if (*(int*)(fileSlot + 0xd40) == (int)fileInfo) {
            SetIRQInterruptState(priorState);
            return 0;
        }
        if (fileSlot[0xd52] == 0) {
            freeSlotIndex = slotIndex;
            break;
        }
        slotIndex++;
    } while (slotIndex < 0x10);
    if (slotIndex == 0x10) {
        SetIRQInterruptState(priorState);
        return 0;
    }

    int slotOffset = freeSlotIndex * 0x5d4;
    *(int*)(gMultibootParent_ov027_021e33ec + slotOffset + 0x1000 + 0xd40) = (int)fileInfo;

    unsigned char* romInfo = gMultibootParent_ov027_021e33ec + 0x1788 + slotOffset;
    FillMultibootROMInfo_ov027_021da61c(romInfo, segmentBuffer);
    VectorizedInvertedMemcpy((char*)fileInfo + 0x1c, romInfo + 0xc4, 0x20);

    if (!FillMultibootBlockLayout_ov027_021da808(gMultibootParent_ov027_021e33ec + 0x1d2c + slotOffset, romInfo)) {
        SetIRQInterruptState(priorState);
        return 0;
    }

    FillMultibootHostInfo_ov027_021dab84(gMultibootParent_ov027_021e33ec + 0x186c + slotOffset, fileInfo, (int)(gMultibootParent_ov027_021e33ec + 0x1300));

    (gMultibootParent_ov027_021e33ec + slotOffset + 0x1000)[0xd21] = freeSlotIndex;

    AppendMultibootHostInfo_ov027_021dadac((Struct_ov027_021da38c*)(gMultibootParent_ov027_021e33ec + 0x186c + slotOffset));

    unsigned char fileNumber = gNextMultibootFileNumber_ov027_021dd924;
    unsigned char nextFileNumber = fileNumber + 1;
    char* segmentCache = (char*)segmentBuffer + 0x1e8;
    char* romAreaOffsets = (char*)segmentBuffer + 0x258;
    (gMultibootParent_ov027_021e33ec + slotOffset + 0x1000)[0xd1f] = fileNumber;
    *(unsigned short*)(gMultibootParent_ov027_021e33ec + slotOffset + 0x1d00 + 0x4e) = 1;

    *(void**)(gMultibootParent_ov027_021e33ec + slotOffset + 0x1000 + 0xd44) = segmentBuffer;
    *(char**)(gMultibootParent_ov027_021e33ec + slotOffset + 0x1000 + 0xd54) = segmentCache;
    *(char**)(gMultibootParent_ov027_021e33ec + slotOffset + 0x1000 + 0xd58) = romAreaOffsets;
    gNextMultibootFileNumber_ov027_021dd924 = nextFileNumber;

    char* slotSegmentCache = *(char**)(gMultibootParent_ov027_021e33ec + slotOffset + 0x1000 + 0xd54);
    if (*(int*)(slotSegmentCache + 0x6c) != 0) {
        if (!IsMultibootWorkerStarted_ov027_021dd3b0()) {
            ClearMultibootWorkerJob_ov027_021dd3cc(gMultibootParent_ov027_021e33ec + 0x7ce0);
            StartMultibootWorker_ov027_021dd330(gMultibootParent_ov027_021e33ec + 0x74e0, 0x800);
        }
    }

    (gMultibootParent_ov027_021e33ec + slotOffset + 0x1000)[0xd52] = 1;
    gMultibootParent_ov027_021e33ec[0x1524]++;

    SetIRQInterruptState(priorState);
    return 1;
}
