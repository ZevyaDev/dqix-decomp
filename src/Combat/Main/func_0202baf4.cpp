#include <globaldefs.h>

struct Struct_0202ba08_2;
extern "C" ARM struct Struct_0202ba08_2* CopyFoundHost_0202ba08(struct Struct_0202ba08_2* destination, struct Struct_0202ba08_2* source);

struct Struct_0202baf4 { unsigned char bytes_0_[6]; };
struct Struct_0202ae4c_2 { char unknown_0_[0x20]; };
struct Struct_0202ae4c_3 { unsigned int unknown_0_[0x20]; };

struct Struct_020feffc {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
    struct Struct_0202baf4 hostId_4_;
    unsigned short unknown_a_;
    struct Struct_0202ae4c_2 unknown_c_;
    unsigned short unknown_2c_;
    unsigned short unknown_2e_;
    unsigned short unknown_30_;
    unsigned short unknown_32_;
    unsigned short unknown_34_;
    unsigned short unknown_36_;
    unsigned short unknown_38_;
    unsigned short unknown_3a_;
    unsigned short unknown_3c_;
    unsigned short unknown_3e_;
    struct Struct_0202ae4c_3 unknown_40_;
};

struct LocalWireless_020fefec {
    char unknown_0_[0xc];
    int foundHostCount_c_;
    struct Struct_020feffc foundHosts_10_[10];
    int foundHostTimeouts_790_[10];
};

extern struct Struct_020feffc data_020feffc[];

// USA: AddFoundHost_0202baf4
extern "C" ARM void AddFoundHost_0202baf4(struct LocalWireless_020fefec* wireless, struct Struct_020feffc* foundHost) {
    signed char firstNameByte = *(signed char*)((char*)foundHost + 0x50);
    if (firstNameByte == 0) {
        return;
    }
    unsigned char hostInfoSize = *(unsigned char*)((char*)foundHost + 0x4a);
    if (hostInfoSize == 0) {
        return;
    }

    int foundHostCount = wireless->foundHostCount_c_;
    if (foundHostCount > 0) {
        int i;
        for (i = 0; i < foundHostCount; i++) {
            struct Struct_020feffc* listedHost = (struct Struct_020feffc*)((char*)data_020feffc + i * 0xc0);
            int isSameHost = listedHost->hostId_4_.bytes_0_[0] == foundHost->hostId_4_.bytes_0_[0] && listedHost->hostId_4_.bytes_0_[1] == foundHost->hostId_4_.bytes_0_[1] &&
                        listedHost->hostId_4_.bytes_0_[2] == foundHost->hostId_4_.bytes_0_[2] && listedHost->hostId_4_.bytes_0_[3] == foundHost->hostId_4_.bytes_0_[3] &&
                        listedHost->hostId_4_.bytes_0_[4] == foundHost->hostId_4_.bytes_0_[4] && listedHost->hostId_4_.bytes_0_[5] == foundHost->hostId_4_.bytes_0_[5];
            if (isSameHost) {
                break;
            }
        }
        if (i != foundHostCount) {
            CopyFoundHost_0202ba08((struct Struct_0202ba08_2*)&wireless->foundHosts_10_[i], (struct Struct_0202ba08_2*)foundHost);
            wireless->foundHostTimeouts_790_[i] = 0xfa0;
            return;
        }
    }

    if (foundHostCount >= 0xa) {
        return;
    }
    CopyFoundHost_0202ba08((struct Struct_0202ba08_2*)&wireless->foundHosts_10_[foundHostCount], (struct Struct_0202ba08_2*)foundHost);
    wireless->foundHostTimeouts_790_[wireless->foundHostCount_c_] = 0xfa0;
    wireless->foundHostCount_c_ = wireless->foundHostCount_c_ + 1;
}
