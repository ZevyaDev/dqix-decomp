#include <globaldefs.h>

extern "C" void* func_020d49c4(int, int);
extern "C" void HandleMultibootChildPacket_ov027_021d9134(void*, int);

extern void* gMultibootParent_ov027_021e33ec;
extern int gMultibootRequestedFileMask_ov027_021dd920;

#pragma optimize_for_size off

// USA: HandleMultibootChildPackets_ov027_021d9618
extern "C" ARM void HandleMultibootChildPackets_ov027_021d9618(int receiveBuffer)
{
    unsigned short slotIndex = 0;
    do
    {
        char* fileSlot = (char*)gMultibootParent_ov027_021e33ec + slotIndex * 0x5d4;
        if (*(unsigned char*)(fileSlot + 0x1d52) != 0)
            *(unsigned short*)(fileSlot + 0x1d4a) = 0;
        slotIndex++;
    } while (slotIndex < 16);

    gMultibootRequestedFileMask_ov027_021dd920 = 0;

    unsigned short childId = 1;
    do
    {
        void* childPacket = func_020d49c4(receiveBuffer, childId);
        if (childPacket != NULL)
        {
            unsigned short var4 = *(unsigned short*)childPacket;
            if (var4 != 0xffff && var4 != 0)
                HandleMultibootChildPacket_ov027_021d9134(childPacket, childId);
        }
        childId++;
    } while (childId <= 15);
}
