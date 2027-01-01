#include <globaldefs.h>

struct Struct_ov031_0222d2bc_3 { void* pTextLayer_0_; unsigned int unknown_4_; unsigned char enteredText_8_[32]; };
struct Struct_ov031_0222d2bc {
    unsigned short x_0_, y_2_, width_4_, height_6_;
};
struct Struct_ov031_0222d2bc_2 { unsigned short character_0_, terminator_2_; };
extern Struct_ov031_0222d2bc_3* gTextEntryPage_ov031_02290c94;
extern unsigned char gTextEntryCharacterXPositions_ov031_02248ed0[16];
extern "C" void FillTextLayer_ov031_0223ca40(void*, int);
extern "C" void DrawTextInBox_ov031_0223c980(void*, unsigned short, unsigned short, unsigned short, unsigned short, int, int, Struct_ov031_0222d2bc_2*);
extern "C" void MarkTextLayerForUpload_ov031_0223caec(void*);

// USA: DrawTextEntryCharacters_ov031_0222d2bc
extern "C" ARM void DrawTextEntryCharacters_ov031_0222d2bc() {
    Struct_ov031_0222d2bc characterBox = {0, 0, 0, 0};
    characterBox.y_2_ = 0x20;
    characterBox.width_4_ = 0xe;
    characterBox.height_6_ = 0x10;
    FillTextLayer_ov031_0223ca40(gTextEntryPage_ov031_02290c94->pTextLayer_0_, 0);
    Struct_ov031_0222d2bc_2 characterText;
    int columnIndex;
    int characterIndex = 0;
    columnIndex = 0;
    characterText.terminator_2_ = 0;
    do {
        if (characterIndex == 16) {
            columnIndex = 0;
            characterBox.y_2_ = 0x31;
        }
        unsigned char character = gTextEntryPage_ov031_02290c94->enteredText_8_[characterIndex];
        if (character == 0x20) characterText.character_0_ = 0xe01d;
        else characterText.character_0_ = character;
        characterBox.x_0_ = gTextEntryCharacterXPositions_ov031_02248ed0[columnIndex];
        DrawTextInBox_ov031_0223c980(gTextEntryPage_ov031_02290c94->pTextLayer_0_, characterBox.x_0_,
            characterBox.y_2_, characterBox.width_4_, characterBox.height_6_, 2, 0x480, &characterText);
        ++characterIndex;
        ++columnIndex;
    } while (characterIndex < 32);
    MarkTextLayerForUpload_ov031_0223caec(gTextEntryPage_ov031_02290c94->pTextLayer_0_);
}
