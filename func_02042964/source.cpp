inline void RunFuriganaScript(unsigned int* table, void* file, unsigned int fileSize)
{
 opcodefuriganaSpacingTable = table;
 Script furiganaScript;
 furiganaScript.Initialize();
 furiganaScript.SetOpcodeLookup(data_020efe20);
 furiganaScript.Load(file, fileSize);
 furiganaScript.Execute();
}

extern "C" void func_02042964(SafeAllocator* alloc)
{
 void* allocatorBuffer = alloc->Allocate(0x400);
 data_02107780.CreateTypeA(allocatorBuffer, 0x400);
 manager = (TextManager*)alloc->Allocate(0x1c50);
 stagingSpace = (StagingSpace*)alloc->Allocate(0x1000);
 manager->mainUIElement_34_ = (UIElement*)alloc->Allocate(sizeof(UIElement));
 fullMessageBuffer = (unsigned short*)alloc->Allocate(0x800);
 glyphIndexBuffer = (unsigned short*)alloc->Allocate(0x140);
 currentPageMessageBuffer = (unsigned short*)alloc->Allocate(0x140);
 buffer_24 = alloc->Allocate(0x800);
 primaryScratchBuffer = (char*)alloc->Allocate(0x800);
 secondaryScratchBuffer = (char*)alloc->Allocate(0x800);
 furiganaWidthTable = (unsigned int*)alloc->Allocate(0x28);
 BackgroundLoader::AddLockGlobal();

 unsigned int furiganaScriptSize = 0;
 void* furiganaScriptFile = LoadFileIntoMemory(data_020f0025, g_fileScratchSpace, &furiganaScriptSize);
 RunFuriganaScript(furiganaWidthTable, furiganaScriptFile, furiganaScriptSize);

 manager->jpFuriganaSpacingTable_48_ = furiganaWidthTable;

 unsigned int winDataSize = 0;
 void* winData = LoadFileIntoMemory(data_020f0038, g_fileScratchSpace, &winDataSize);
 BGLayer::CharacterData charData;
 charData.Reset();
 if (winData != NULL)
 memcpy(&charData, winData, 12);
 
 unsigned int winDataVRAMSize = charData.GetVRAMSize();
 windowBorderTiles = (unsigned char*)alloc->Allocate(winDataVRAMSize);
 unsigned char* borderTileSource = g_fileScratchSpace;
 memcpy(windowBorderTiles, borderTileSource + 0x10, winDataVRAMSize);

 unsigned int fontInnerFileSize = 0;
 unsigned int f6AlignedLength;
 unsigned int f8AlignedLength;
 unsigned int f10AlignedLength;
 unsigned int f12AlignedLength;
 f6AlignedLength = f8AlignedLength = f10AlignedLength = 0;
 f12AlignedLength = 0;
 unsigned char* totalStorageStart;
 unsigned char* fontLv5Storage = g_fileScratchSpace;
 unsigned int bufferCapacity = 0x30000;
 ScopedGPCReader reader;

 if (LoadAndDecompressGPCHeaderAndInnerFileInfo(&reader.pGPCFile, &reader.machine, data_020f0050,
 fontLv5Storage, &fontInnerFileSize, bufferCapacity, false, NULL))
 {
 fontLv5Storage += fontInnerFileSize;
 bufferCapacity -= fontInnerFileSize;
 totalStorageStart = fontLv5Storage;
 
 DecompressFileFromGPCByName(&reader.pGPCFile, &reader.machine, 
 fontLv5Storage, &fontInnerFileSize, bufferCapacity, data_020f006c);
 f6AlignedLength = (fontInnerFileSize + 3) & ~3;
 fontLv5Storage += f6AlignedLength;
 bufferCapacity -= f6AlignedLength;

 DecompressFileFromGPCByName(&reader.pGPCFile, &reader.machine,
 fontLv5Storage, &fontInnerFileSize, bufferCapacity, data_020f0073);
 f8AlignedLength = (fontInnerFileSize + 3) & ~3;
 fontLv5Storage += f8AlignedLength;
 bufferCapacity -= f8AlignedLength;

 DecompressFileFromGPCByName(&reader.pGPCFile, &reader.machine,
 fontLv5Storage, &fontInnerFileSize, bufferCapacity, data_020f007a);
 f10AlignedLength = (fontInnerFileSize + 3) & ~3;
 fontLv5Storage += f10AlignedLength;
 bufferCapacity -= f10AlignedLength;

 DecompressFileFromGPCByName(&reader.pGPCFile, &reader.machine,
 fontLv5Storage, &fontInnerFileSize, bufferCapacity, data_020f0082);
 f12AlignedLength = (fontInnerFileSize + 3) & ~3;
 fontLv5Storage += f12AlignedLength;
 bufferCapacity -= f12AlignedLength;

 reader.Reset();
 fontInnerFileSize = f6AlignedLength + f8AlignedLength + f10AlignedLength + f12AlignedLength;
 memcpy(data_01ff9760, totalStorageStart, fontInnerFileSize);
 }

 BackgroundLoader::RemoveLockGlobal();
 data_02107780.Reset();
 TextManager* mgr = manager;
 mgr->cursorObjectsAllocator_2d4_ = &data_02107780;

 void* unknownObject = alloc->Allocate(0x68);
 func_020956bc(unknownObject);
 func_0209564c(unknownObject, alloc);
 func_020952e4(unknownObject);
 FixJPNFontPointers(data_01ff9760);
 FixJPNFontPointers(data_01ff9760 + f6AlignedLength);
 FixJPNFontPointers(data_01ff9760 + f6AlignedLength + f8AlignedLength);
 FixJPNFontPointers(data_01ff9760 + f6AlignedLength + f8AlignedLength + f10AlignedLength);

 SetF6MesFile(data_01ff9760);
 SetF8MesFile(data_01ff9760 + f6AlignedLength);
 SetF10MesFile(data_01ff9760 + f6AlignedLength + f8AlignedLength);
 SetF12MesFile(data_01ff9760 + f6AlignedLength + f8AlignedLength + f10AlignedLength);
 
 manager->fullMessage_48_ = fullMessageBuffer;
 manager->glyphIndexList_4c_ = glyphIndexBuffer;
 manager->currentPageMessage_50_ = currentPageMessageBuffer;
 manager->ptr_5c = buffer_24;
 manager->pageScratchBuffer_60_ = primaryScratchBuffer;
 manager->scratchBuffer_64_ = secondaryScratchBuffer;
}

void force_data_into_file_section(void)
{
 unknownSoundData = 0;
}
