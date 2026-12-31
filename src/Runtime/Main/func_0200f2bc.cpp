#include <globaldefs.h>

extern "C" void* ReadUnsignedVariableLengthInt_0200d9e4(void* encodedValue, int* decodedValue);

// USA: SkipUnwindDataHeader_0200f2bc
extern "C" ARM void* SkipUnwindDataHeader_0200f2bc(void* unwindData) {
    unsigned char frameFlags;
    int skippedValue;
    frameFlags = *(unsigned char*)unwindData;
    unwindData = (char*)unwindData + 2;
    unwindData = ReadUnsignedVariableLengthInt_0200d9e4(unwindData, &skippedValue);
    if (!(frameFlags & 0x40)) {
        return unwindData;
    }
    unwindData = ReadUnsignedVariableLengthInt_0200d9e4(unwindData, &skippedValue);
    return unwindData;
}
