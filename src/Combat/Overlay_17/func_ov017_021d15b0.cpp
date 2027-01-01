#include <globaldefs.h>
#include <std_library_functions.h>

struct LocalWireless_0202c1a4;
struct PlayerId_ov017_021d1118_8 { unsigned char bytes_0_[6]; };
struct Struct_ov017_021d15b0 {
    PlayerId_ov017_021d1118_8 playerId_0_;
    signed char senderId_6_;
    unsigned char isReceivingRecord_7_;
    unsigned char byteOffset_8_;
    signed char recordIndex_9_;
};
struct Struct_ov017_021d15b0_2 {
    PlayerId_ov017_021d1118_8 playerId_0_;
    char unknown_6_[0xc];
    unsigned short unknown_12_0_ : 14;
    unsigned short isInUse_13_6_ : 1;
    unsigned short unknown_13_7_ : 1;
    unsigned char unknown_14_[24];
};
struct Struct_ov017_021d15b0_3 {
#if defined(jpn)
    char unknown_0_[0x6fc0];
#else
    char unknown1_0_[0x7200];
#endif
    Struct_ov017_021d15b0_2 palRecords_7200_[16];
    Struct_ov017_021d15b0 receiveSlots_74c0_[3];
};
#if defined(jpn)
struct Struct_ov017_021d15b0_4 { char unknown_0_[0x3964]; void* pBattleRecordsTask_3b84_; };
#else
struct Struct_ov017_021d15b0_4 { char unknown_0_[0x3b84]; void* pBattleRecordsTask_3b84_; };
#endif
struct Struct_ov017_021d1118 {
    char unknown_0_[4];
    unsigned char unknown_4_[14];
    unsigned char recipientIndex_12_0_ : 2;
    unsigned char unknown_12_2_ : 2;
    unsigned char unknown_12_4_ : 4;
    unsigned char unknown_13_0_ : 2;
    unsigned char length_13_2_ : 4;
    unsigned char unknown_13_6_ : 1;
    unsigned char unknown_13_7_ : 1;
};
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4*);
extern "C" void CopyBattleRecordsChunkToDialog_ov017_021a99dc(void*, void*, int, int, int);

// USA: func_ov017_021d15b0
extern "C" ARM void func_ov017_021d15b0(int arg0, Struct_ov017_021d1118* arg1, Struct_ov017_021d15b0_3* arg2, Struct_ov017_021d15b0_4* arg3, LocalWireless_0202c1a4* arg4) {
    void* var0 = arg3->pBattleRecordsTask_3b84_;
    int var1 = GetOwnProtagonistObjectIndex_0202c1a4(arg4);
    if (!arg1->unknown_13_7_) {
        if (var1 == arg1->recipientIndex_12_0_) CopyBattleRecordsChunkToDialog_ov017_021a99dc(var0, arg1->unknown_4_, arg1->unknown_13_0_, arg1->length_13_2_, arg1->unknown_13_6_);
        return;
    }
    if (arg1->unknown_13_0_ == 2) {
        if (arg1->unknown_12_2_ != 1) return;
        Struct_ov017_021d15b0* var2 = arg2->receiveSlots_74c0_;
        for (int var3 = 0; var3 < 3; var3++, var2++) {
            if (var2->senderId_6_ == arg0) return;
            if (var2->senderId_6_ < 0) {
                memcpy(var2, arg1->unknown_4_, arg1->length_13_2_);
                var2->senderId_6_ = arg0;
                return;
            }
        }
        return;
    }
    if (arg1->unknown_13_0_ != 0) return;
    if (arg1->unknown_12_2_ == 0 && var1 != arg1->recipientIndex_12_0_) return;
    Struct_ov017_021d15b0* var4 = arg2->receiveSlots_74c0_;
    for (int var5 = 0; var5 < 3; var5++, var4++) {
        if (var4->senderId_6_ != arg0) continue;
        if (var4->recordIndex_9_ < 0) {
            Struct_ov017_021d15b0_2* var6 = arg2->palRecords_7200_;
            int var7;
            for (var7 = 0; var7 < 16; var7++, var6++) {
                if (var6->isInUse_13_6_) {
                    PlayerId_ov017_021d1118_8 var8 = var4->playerId_0_;
                    int var9;
                    for (int var10 = 0; var10 < 6; var10++) {
                        if (var8.bytes_0_[var10] != var6->playerId_0_.bytes_0_[var10]) {
                            var9 = 0;
                            goto compared;
                        }
                    }
                    var9 = 1;
compared:
                    if (var9) {
                        var4->recordIndex_9_ = var7;
                        var4->isReceivingRecord_7_ = 1;
                        break;
                    }
                }
            }
            if (var7 == 16) return;
        }
        Struct_ov017_021d15b0_2* var11 = &arg2->palRecords_7200_[var4->recordIndex_9_];
        memcpy(var11->unknown_14_ + var4->byteOffset_8_, arg1->unknown_4_, arg1->length_13_2_);
        var4->byteOffset_8_ += arg1->length_13_2_;
        if (!arg1->unknown_13_6_) return;
        var4->isReceivingRecord_7_ = 0;
        var4->byteOffset_8_ = 0;
        var4->recordIndex_9_ = -1;
        return;
    }
}
