#include <globaldefs.h>
#include "NitroSDK/Filesystem/FileAccessor.h"
#include "NitroSDK/Filesystem/LowNitroHandle.h"
#include "NitroSDK/Filesystem/NitroVM.h"
#include "NitroSDK/Cache.h"
#include "NitroSDK/Memory.h"

struct Struct_ov027_021d9e9c_3
{
    unsigned long unknown_0_;
    unsigned long unknown_4_;
    unsigned char* pData_8_;
    unsigned long unknown_c_;
};

struct Struct_ov027_021d9e9c_4
{
    unsigned long unknown_0_;
    char unknown_4_[0xc];
    char signature_10_[4];
    unsigned long signatureLength_14_;
    void* pHandle_18_;
    char unknown_1c_[0x14];
    Struct_ov027_021d9e9c_3 cachedRanges_30_[4];
};

struct Struct_ov027_021d9e9c_5
{
    char unknown_0_[0x20];
    unsigned long romOffset_20_;
    unsigned long unknown_24_;
    unsigned long loadAddress_28_;
    unsigned long size_2c_;
    unsigned long secondRomOffset_30_;
    unsigned long unknown_34_;
    unsigned long secondLoadAddress_38_;
    unsigned long secondSize_3c_;
    char unknown_40_[0x20];
    unsigned long cardControl_60_;
    char unknown_64_[0x1c];
    unsigned long romSize_80_;
    char unknown_84_[0x160 - 0x84];
};

static inline const Struct_ov027_021d9e9c_5* inline_ov027_021d9e9c()
{
    return (const Struct_ov027_021d9e9c_5*)0x027ffe00;
}

struct Struct_ov027_021d9e9c
{
    unsigned long headerRomOffset_0_;
    unsigned long romOffset_4_;
    unsigned long secondRomOffset_8_;
    unsigned long unknown_c_;
};

struct Struct_ov027_021d9e9c_2
{
    unsigned long romOffset_0_;
    unsigned char* pSourceBase_4_;
    unsigned char* pDestinationBase_8_;
    unsigned long size_c_;
};

#define SEGMENT_BUFFER_MIN 0x164
#define SECURE_AREA_START 0x4000
#define SECURE_AREA_END 0x8000

extern "C" const unsigned long (*gCopiedSecureAreaRanges_ov027_021dd8e4)[2];
extern "C" char gROMSignature_ov027_021dd8e8[];

extern "C"
{
    void AutoloadCallback();
    void ClearMultibootSegmentCache_ov027_021dd104(Struct_ov027_021d9e9c_4* segmentCache);
    void AddMultibootCachedRange_ov027_021dd118(Struct_ov027_021d9e9c_4* segmentCache, unsigned long romOffset, unsigned long size, void* rangeData, unsigned long state);
    void CopyOrClearSecureAreaRange_ov027_021da314(const Struct_ov027_021d9e9c_2* secureAreaCopy, unsigned long rangeStart, unsigned long rangeEnd, int isCleared);
}

// USA: LoadMultibootSegments_ov027_021d9e9c
extern "C" ARM int LoadMultibootSegments_ov027_021d9e9c(NitroVM* openFile, void* segmentBuffer, unsigned long bufferSize)
{
    int isLoaded = false;
    if (bufferSize >= SEGMENT_BUFFER_MIN)
    {
        int isOwnRomRead = false;
        unsigned long remainingSize = bufferSize;
        unsigned char* writePosition = (unsigned char*)segmentBuffer;
        Struct_ov027_021d9e9c_4* segmentCache = NULL;
        Struct_ov027_021d9e9c* romAreaOffsets = NULL;
        Struct_ov027_021d9e9c_5* romHeader = (Struct_ov027_021d9e9c_5*)segmentBuffer;
        int romStartPosition;
        unsigned long romSize;
        NitroVM machine;

        writePosition += sizeof(Struct_ov027_021d9e9c_5);
        remainingSize -= sizeof(Struct_ov027_021d9e9c_5);

        if (openFile != NULL)
        {
            romStartPosition = openFile->fileInfo.cursorPos - openFile->fileInfo.startOffset;
            if (NitroVM_ReadSync(openFile, romHeader, sizeof(Struct_ov027_021d9e9c_5)) < (int)sizeof(Struct_ov027_021d9e9c_5))
                remainingSize = 0;
            romSize = romHeader->romSize_80_;
            if (romSize == 0)
                romSize = 0x01000000;
        }
        else
        {
            romSize = inline_ov027_021d9e9c()->romSize_80_;
            if (romSize == 0)
                romSize = 0x01000000;
            isOwnRomRead = true;
            NitroVM_Initialize(&machine);
            NitroVM_PrepareRead(&machine, NitroHandle_FindBySignature(gROMSignature_ov027_021dd8e8, 3), 0, romSize + 0x88,
                                (unsigned int)-1);
            openFile = &machine;
            romStartPosition = openFile->fileInfo.cursorPos - openFile->fileInfo.startOffset;
            VectorizedInvertedMemcpy(inline_ov027_021d9e9c(), romHeader, sizeof(Struct_ov027_021d9e9c_5));
            romHeader->cardControl_60_ |= 0x406000;
        }

        if (remainingSize >= 0x88)
        {
            NitroVM_Seek(openFile, romStartPosition + romSize, 0);
            NitroVM_ReadSync(openFile, writePosition, 0x88);
            writePosition += 0x88;
            remainingSize -= 0x88;
        }
        else
        {
            remainingSize = 0;
        }

        if (remainingSize >= sizeof(Struct_ov027_021d9e9c_4))
        {
            segmentCache = (Struct_ov027_021d9e9c_4*)writePosition;
            ClearMultibootSegmentCache_ov027_021dd104(segmentCache);
            writePosition += sizeof(Struct_ov027_021d9e9c_4);
            remainingSize -= sizeof(Struct_ov027_021d9e9c_4);
            AddMultibootCachedRange_ov027_021dd118(segmentCache, 0, sizeof(Struct_ov027_021d9e9c_5), romHeader, 3);
            {
                int i;
                const char* signature = (const char*)openFile->linkedHandle;
                for (i = 0; i < 3 && signature[i] != '\0'; ++i)
                {
                }
                VectorizedInvertedMemcpy(signature, segmentCache->signature_10_, i);
                segmentCache->signatureLength_14_ = i;
                segmentCache->pHandle_18_ = (void*)signature;
            }
        }
        else
        {
            remainingSize = 0;
        }

        if (remainingSize >= 0x10)
        {
            romAreaOffsets = (Struct_ov027_021d9e9c*)writePosition;
            romAreaOffsets->headerRomOffset_0_ = 0;
            romAreaOffsets->romOffset_4_ = romHeader->romOffset_20_ + (romStartPosition + openFile->fileInfo.startOffset);
            romAreaOffsets->secondRomOffset_8_ = romHeader->secondRomOffset_30_ + (romStartPosition + openFile->fileInfo.startOffset);
            writePosition += 0x10;
            remainingSize -= 0x10;
        }
        else
        {
            remainingSize = 0;
        }

        if (remainingSize >= romHeader->size_2c_ + romHeader->secondSize_3c_)
        {
            const int fileStartOffset = openFile->fileInfo.startOffset;
            NitroVM_Seek(openFile, romAreaOffsets->romOffset_4_ - fileStartOffset, 0);
            NitroVM_ReadSync(openFile, writePosition, romHeader->size_2c_);
            AddMultibootCachedRange_ov027_021dd118(segmentCache, romAreaOffsets->romOffset_4_, romHeader->size_2c_, writePosition, 3);
            const unsigned long firstSegmentSize = romHeader->size_2c_;
            NitroVM_Seek(openFile, romAreaOffsets->secondRomOffset_8_ - fileStartOffset, 0);
            NitroVM_ReadSync(openFile, writePosition + firstSegmentSize, romHeader->secondSize_3c_);
            AddMultibootCachedRange_ov027_021dd118(segmentCache, romAreaOffsets->secondRomOffset_8_, romHeader->secondSize_3c_, writePosition + firstSegmentSize, 3);
            isLoaded = true;
        }
        else if (remainingSize >= 0xcc00)
        {
            unsigned long blockRomOffset;
            const unsigned long fileStartOffset = openFile->fileInfo.startOffset;
            blockRomOffset = romAreaOffsets->romOffset_4_;
            NitroVM_Seek(openFile, blockRomOffset - fileStartOffset, 0);
            NitroVM_ReadSync(openFile, writePosition, 0x4400);
            AddMultibootCachedRange_ov027_021dd118(segmentCache, blockRomOffset, 0x4400, writePosition, 3);
            writePosition += 0x4400;
            blockRomOffset += 0x4400;
            NitroVM_Seek(openFile, blockRomOffset - fileStartOffset, 0);
            NitroVM_ReadSync(openFile, writePosition, 0x4400);
            AddMultibootCachedRange_ov027_021dd118(segmentCache, blockRomOffset, 0x4400, writePosition, 2);
            writePosition += 0x4400;
            blockRomOffset += 0x4400;
            NitroVM_Seek(openFile, blockRomOffset - fileStartOffset, 0);
            NitroVM_ReadSync(openFile, writePosition, 0x4400);
            AddMultibootCachedRange_ov027_021dd118(segmentCache, blockRomOffset, 0x4400, writePosition, 2);
            isLoaded = true;
        }

        NitroVM_Seek(openFile, romStartPosition, 0);

        if (isOwnRomRead)
        {
            NitroVM_FinishRead(&machine);
            if (isLoaded)
            {
                Struct_ov027_021d9e9c_2 secureAreaCopy;
                const unsigned long(*copiedRange)[2] = gCopiedSecureAreaRanges_ov027_021dd8e4;
                secureAreaCopy.romOffset_0_ = romHeader->romOffset_20_;
                secureAreaCopy.pSourceBase_4_ = (unsigned char*)(romHeader->loadAddress_28_ - romHeader->romOffset_20_);
                secureAreaCopy.pDestinationBase_8_ = segmentCache->cachedRanges_30_[1].pData_8_ - romHeader->romOffset_20_;
                secureAreaCopy.size_c_ = bufferSize;
                CopyOrClearSecureAreaRange_ov027_021da314(&secureAreaCopy, SECURE_AREA_START, SECURE_AREA_END, true);
                if ((*copiedRange)[1] != 0)
                {
                    do
                    {
                        CopyOrClearSecureAreaRange_ov027_021da314(&secureAreaCopy, (*copiedRange)[0], (*copiedRange)[0] + (*copiedRange)[1], false);
                    } while ((*++copiedRange)[1] != 0);
                }
                unsigned char* autoloadCallbackCode = segmentCache->cachedRanges_30_[1].pData_8_;
                autoloadCallbackCode += (unsigned long)AutoloadCallback - romHeader->loadAddress_28_;
                *(unsigned long*)autoloadCallbackCode = 0xe12fff1e;
            }
        }
        if (isLoaded)
            CleanInvalidateCacheRange((const void*)(segmentBuffer), bufferSize);
    }
    return isLoaded;
}
