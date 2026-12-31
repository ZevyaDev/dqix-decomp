#include <globaldefs.h>
#if defined(jpn)
#define data_020e8cc6 data_020e8de2
#endif
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct WirelessLockTable_0208ab34;
struct WirelessLock_0208ab34_2;
struct Struct_0208ab34_3 {
    char unknown_0_[0xf78];
    unsigned char memberObjectIndices_f78_[4];
    unsigned char memberCount_f7c_;
};
class Struct_0208ab34_4 {
public:
    virtual int inline_0208ab34(int, void*);
    virtual void inline_0208ab34_2(int);
    char unknown_4_[2];
    unsigned char damageInterval_6_;
    unsigned char damageProgress_7_[17];
    unsigned char effectRunLengths_18_[17];
};
extern "C" int* func_0202ae18();
extern "C" WirelessLockTable_0208ab34* GetWirelessLockTable_020e2ff8();
extern "C" int GetWirelessLockStatus_020e34bc(WirelessLockTable_0208ab34*, int);
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" void QueueWirelessLockRequest_020e3368(unsigned char*, unsigned char);
extern "C" void func_020e3468(WirelessLock_0208ab34_2*, int);
extern "C" void StartWalkingDamageFlash_0208ad1c(void*);
extern "C" void ReleaseWirelessLock_020e3428(void*, int);
extern unsigned char data_020e8cc6[];
extern unsigned char gShortWalkingEffectRunBonuses_020e8cc5[];

// USA: UpdateWalkingDamage_0208ab34
extern "C" ARM void UpdateWalkingDamage_0208ab34(Struct_0208ab34_4* walkingDamage, void* isFloorDamagePrevented) {
    Struct_0208ab34_3* party = (Struct_0208ab34_3*)GetParty_02010828(GameState::GetInstance());
    int* wireless = func_0202ae18();
    int hasDamagedMember = 0;
    int isLockReleaseNeeded = 0;
    WirelessLockTable_0208ab34* lockTable = GetWirelessLockTable_020e2ff8();
    for (int i = 0; i < party->memberCount_f7c_; ++i) {
        int lockStatus = GetWirelessLockStatus_020e34bc(lockTable, 1);
        int objectIndex = party->memberObjectIndices_f78_[i];
        if ((!IsLocalWirelessOn_0202b7d8(wireless) ||
             (IsLocalWirelessOn_0202b7d8(wireless) && lockStatus != 1)) &&
            !walkingDamage->inline_0208ab34(objectIndex, isFloorDamagePrevented)) {
            for (int j = 0; j < 3; ++j) {
                if (walkingDamage->effectRunLengths_18_[objectIndex] == gShortWalkingEffectRunBonuses_020e8cc5[j * 2])
                    walkingDamage->damageProgress_7_[objectIndex] += data_020e8cc6[j * 2];
            }
            walkingDamage->effectRunLengths_18_[objectIndex] = 0;
        } else {
            if (walkingDamage->damageInterval_6_ <= walkingDamage->damageProgress_7_[objectIndex]) {
                if (lockStatus != 2 && lockStatus != 1)
                    QueueWirelessLockRequest_020e3368((unsigned char*)lockTable, 1);
                if (lockStatus == 1) {
                    walkingDamage->damageProgress_7_[objectIndex] = 0;
                    isLockReleaseNeeded = 1;
                    if (walkingDamage->inline_0208ab34(objectIndex, isFloorDamagePrevented)) {
                        hasDamagedMember = 1;
                        walkingDamage->inline_0208ab34_2(objectIndex);
                    }
                } else if ((unsigned int)(lockStatus - 3) <= 2) {
                    func_020e3468((WirelessLock_0208ab34_2*)lockTable, 1);
                }
            } else {
                ++walkingDamage->damageProgress_7_[objectIndex];
                if (walkingDamage->effectRunLengths_18_[objectIndex] < 0xff) ++walkingDamage->effectRunLengths_18_[objectIndex];
            }
        }
    }
    if (hasDamagedMember) StartWalkingDamageFlash_0208ad1c(walkingDamage);
    if (isLockReleaseNeeded) ReleaseWirelessLock_020e3428(lockTable, 1);
}
