#include <globaldefs.h>
#include "NitroSDK/Cache.h"
#include "NitroSDK/Interrupts.h"

extern "C" void ReadGameCard_01ff83a8(unsigned long romOffset, void* dst, long length);

// USA: ReloadProgramFromGameCard_01ff8300
extern "C" void ReloadProgramFromGameCard_01ff8300(void)
{
    unsigned long headerAddress = 0x027ffe00;
    const unsigned long programRomOffset = *(unsigned long*)0x027ffc2c;

    if (programRomOffset >= 0x8000)
    {
        ReadGameCard_01ff83a8(programRomOffset, (void*)headerAddress, 0x160);
    }

    {
        unsigned long romOffset = *(unsigned long*)(headerAddress + 0x20);
        unsigned long loadAddress = *(unsigned long*)(headerAddress + 0x28);
        unsigned long size = *(unsigned long*)(headerAddress + 0x2c);
        unsigned long secondRomOffset = *(unsigned long*)(headerAddress + 0x30);
        unsigned long secondLoadAddress = *(unsigned long*)(headerAddress + 0x38);
        unsigned long secondSize = *(unsigned long*)(headerAddress + 0x3c);

        int priorState = DisableIRQInterrupts();
        CleanDataCache();
        InvalidateDataCache();
        SetIRQInterruptState(priorState);
        InvalidateInstructionCache();
        DrainWriteBuffer();

        romOffset += programRomOffset;
        if (romOffset < 0x8000)
        {
            unsigned long skippedLength = 0x8000 - romOffset;
            romOffset = 0x8000;
            loadAddress += skippedLength;
            size -= skippedLength;
        }
        ReadGameCard_01ff83a8(romOffset, (void*)loadAddress, size);
        ReadGameCard_01ff83a8(secondRomOffset + programRomOffset, (void*)secondLoadAddress, secondSize);
    }
}
