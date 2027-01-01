#include <globaldefs.h>

struct Struct_ov001_021658b8_5 { int pAllocator_0_; char unknown_4_[0x8c - 4]; unsigned char messageText_8c_; };
extern Struct_ov001_021658b8_5 data_ov001_021658b8;
extern int gEventMessageTable_ov001_021658d8;
extern "C" void LoadEventMessageTable_ov001_021537b0(void* messageTable, int allocator, int fileData, int fileSize);

// USA: LoadEventMessages_ov001_0215acf8
extern "C" ARM void LoadEventMessages_ov001_0215acf8(int fileData, int fileSize) {
    LoadEventMessageTable_ov001_021537b0(&gEventMessageTable_ov001_021658d8, data_ov001_021658b8.pAllocator_0_, fileData, fileSize);
    data_ov001_021658b8.messageText_8c_ = 0;
}
