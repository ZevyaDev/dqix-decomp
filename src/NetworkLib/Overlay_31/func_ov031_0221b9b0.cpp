#include <globaldefs.h>
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif


struct Struct_ov031_0221b9b0 {
    unsigned char unknown_0_[0xef];
    unsigned char unknown_ef_;
    unsigned char unknown_f0_[0xe];
    unsigned short unknown_fe_;
};

struct Struct_ov031_0221b9b0_2 {
    Struct_ov031_0221b9b0 savedSettings_0_[4];
    unsigned char unknown_400_[0x100];
    unsigned short checksumTable_500_[0x100];
};

extern "C" int func_ov031_0221afb4(void*);
extern "C" int ReadConnectionSettings_ov031_0221aff8(int);
extern "C" void BuildChecksumTable_020d1ba0(unsigned short*, unsigned short);
extern "C" unsigned short func_020d1cc8(const unsigned short*, const unsigned char*, unsigned int);
extern "C" int func_ov031_0221bcb8(Struct_ov031_0221b9b0*);
extern "C" void func_ov031_0221b140(void*);
extern "C" int func_ov031_0221bdb8(char*);
extern "C" int func_ov031_0221b0ac(void*);
extern "C" void func_ov031_0221be38(Struct_ov031_0221b9b0*, int);
extern "C" void func_020ca390(int, void*, unsigned int);

// USA: CheckAndRepairConnectionSettings_ov031_0221b9b0
extern "C" ARM int CheckAndRepairConnectionSettings_ov031_0221b9b0(Struct_ov031_0221b9b0_2* workBuffer) {
    VectorizedMemset(workBuffer, 0, 0x700);
    if (!func_ov031_0221afb4(workBuffer))
        return -10001;
    BuildChecksumTable_020d1ba0(workBuffer->checksumTable_500_, 0xa001);
    if (!ReadConnectionSettings_ov031_0221aff8((int)workBuffer))
        return -10001;

    int isRecordValid[4];
    VectorizedMemset(isRecordValid, 0, sizeof(isRecordValid));
    int i = 0;
    const unsigned char* recordBytes = (const unsigned char*)workBuffer->savedSettings_0_;
    Struct_ov031_0221b9b0* record = workBuffer->savedSettings_0_;
    do {
        unsigned short checksum = func_020d1cc8(workBuffer->checksumTable_500_, recordBytes, 0xfe);
        if (checksum == workBuffer->savedSettings_0_[i].unknown_fe_) {
            if (func_ov031_0221bcb8(record))
                isRecordValid[i] = 1;
        }
        ++i;
        recordBytes += 0x100;
        ++record;
    } while (i < 3);
    unsigned short fourthChecksum = func_020d1cc8(workBuffer->checksumTable_500_, (const unsigned char*)&workBuffer->savedSettings_0_[3], 0xfe);
    if (fourthChecksum == workBuffer->savedSettings_0_[3].unknown_fe_)
        isRecordValid[3] = 1;

    if (isRecordValid[0] && isRecordValid[1] && isRecordValid[2] && isRecordValid[3]) {
        func_ov031_0221b140(workBuffer->savedSettings_0_[0].unknown_f0_);
        return 0;
    }
    if (!isRecordValid[0] && !isRecordValid[1] && !isRecordValid[2] && !isRecordValid[3]) {
        func_ov031_0221bdb8((char*)workBuffer);
        return func_ov031_0221b0ac(workBuffer) ? 0 : -10000;
    }
    if (!(isRecordValid[0] && isRecordValid[1]) && !(isRecordValid[2] && isRecordValid[3])) {
        func_ov031_0221bdb8((char*)workBuffer);
        return func_ov031_0221b0ac(workBuffer) ? 0 : -10000;
    }
    if (!isRecordValid[0] && !isRecordValid[1]) {
        func_ov031_0221bdb8((char*)workBuffer);
        return func_ov031_0221b0ac(workBuffer) ? -10003 : -10000;
    }
    if (!isRecordValid[0]) {
        func_ov031_0221be38(workBuffer->savedSettings_0_, 0);
        VectorizedInvertedMemcpy(workBuffer->savedSettings_0_[1].unknown_f0_, workBuffer->savedSettings_0_[0].unknown_f0_, 0xe);
        workBuffer->savedSettings_0_[0].unknown_ef_ = workBuffer->savedSettings_0_[1].unknown_ef_;
    } else if (!isRecordValid[1]) {
        func_ov031_0221be38(workBuffer->savedSettings_0_, 1);
        VectorizedInvertedMemcpy(workBuffer->savedSettings_0_[0].unknown_f0_, workBuffer->savedSettings_0_[1].unknown_f0_, 0xe);
        workBuffer->savedSettings_0_[1].unknown_ef_ = workBuffer->savedSettings_0_[0].unknown_ef_;
    }
    func_ov031_0221b140(workBuffer->savedSettings_0_[0].unknown_f0_);
    if (!isRecordValid[2])
        func_ov031_0221be38(workBuffer->savedSettings_0_, 2);
    if (!isRecordValid[3])
        func_020ca390(0, &workBuffer->savedSettings_0_[3], 0x100);

    int hasClearedConnection = 0;
    i = 0;
    do {
        if (!isRecordValid[i] && (workBuffer->savedSettings_0_[0].unknown_ef_ & (1 << i))) {
            workBuffer->savedSettings_0_[0].unknown_ef_ &= ~(1 << i);
            hasClearedConnection = 1;
            workBuffer->savedSettings_0_[1].unknown_ef_ = workBuffer->savedSettings_0_[0].unknown_ef_;
        }
        ++i;
    } while (i < 3);
    if (!func_ov031_0221b0ac(workBuffer))
        return -10000;
    return hasClearedConnection ? -10002 : 0;
}
