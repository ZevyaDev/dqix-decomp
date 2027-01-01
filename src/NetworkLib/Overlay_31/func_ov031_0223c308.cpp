#include <globaldefs.h>

struct Struct_020b0e48 {
    unsigned int unknown_0_[2];
};

struct Struct_ov031_0223c308 {
    Struct_020b0e48 unknown_0_[2];
    unsigned char unknown_10_[0x660];
    void* pFreeStack_670_;
    void* pFontFiles_674_[2];
};

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(int size, int alignAndDir);
extern "C" int CreateFilledPointerStack_ov031_0223beec(int objectCount, int objectAddress, int stride);
extern "C" int GetWifiSetupLanguage_ov031_02227548(void);
extern "C" void* LoadFile_ov031_0223b61c(int path, int outLength, int alignAndDir);
extern "C" void func_020b0e48(Struct_020b0e48* arg0, void* arg1);

extern Struct_ov031_0223c308* gScreenTextSystem_ov031_02290d38;
extern int gKoreanScreenTextFontFileNames_ov031_0224c570[];
extern int gScreenTextFontFileNames_ov031_0224c578[];

// USA: InitScreenTextSystem_ov031_0223c308
extern "C" ARM void InitScreenTextSystem_ov031_0223c308(void) {
    Struct_ov031_0223c308* screenTextSystem = (Struct_ov031_0223c308*)AllocateZeroedMemory_ov031_0223cf4c(0x680, 4);

    gScreenTextSystem_ov031_02290d38 = screenTextSystem;
    gScreenTextSystem_ov031_02290d38->pFreeStack_670_ = (void*)CreateFilledPointerStack_ov031_0223beec(0x20, (int)screenTextSystem->unknown_10_, 0x30);

    switch (GetWifiSetupLanguage_ov031_02227548()) {
    case 6: {
        int i = 0;
        int fontOffset = 0;
        do {
            gScreenTextSystem_ov031_02290d38->pFontFiles_674_[i] = LoadFile_ov031_0223b61c(gKoreanScreenTextFontFileNames_ov031_0224c570[i], 0, 4);
            func_020b0e48((Struct_020b0e48*)((char*)gScreenTextSystem_ov031_02290d38 + fontOffset),
                               gScreenTextSystem_ov031_02290d38->pFontFiles_674_[i]);
            i++;
            fontOffset += 8;
        } while (i < 2);
        break;
    }
    default: {
        int fontOffset;
        int i = 0;
        fontOffset = 0;
        do {
            gScreenTextSystem_ov031_02290d38->pFontFiles_674_[i] = LoadFile_ov031_0223b61c(gScreenTextFontFileNames_ov031_0224c578[i], 0, 4);
            func_020b0e48((Struct_020b0e48*)((char*)gScreenTextSystem_ov031_02290d38 + fontOffset),
                               gScreenTextSystem_ov031_02290d38->pFontFiles_674_[i]);
            i++;
            fontOffset += 8;
        } while (i < 2);
        break;
    }
    }
}
