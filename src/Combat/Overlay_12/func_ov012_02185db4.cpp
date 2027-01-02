#include <globaldefs.h>

#if defined(jpn)
extern "C" unsigned int strlen(const char* arg0);
extern "C" int func_ov012_02185fd4(int arg0);
extern "C" int func_ov012_0218606c(const char* arg0, int arg1);

struct Struct_ov012_02185db4_2 {
    unsigned short unknown_0_0_ : 1;
    unsigned short unknown_0_1_ : 4;
    unsigned short unknown_0_5_ : 11;
};

struct Struct_ov012_02185db4 {
    unsigned int unknown_0_0_ : 12;
    Struct_ov012_02185db4_2* unknown_4_;
    unsigned char* unknown_8_;
};

inline int inline_ov012_02185db4(char arg0) {
    return (arg0 & 0x80) ? 2 : 1;
}

// JPN: HasBannedWord_ov012_02184d80
extern "C" ARM int HasBannedWord_ov012_02184d80(Struct_ov012_02185db4* bannedWordChecker, const char* text) {
    int var19;
    int remainingLength = strlen(text);
    while (*text != 0 || remainingLength > 2) {
        Struct_ov012_02185db4_2* middleEntry;
        Struct_ov012_02185db4_2* firstMatchingEntry;
        int upperBound;
        int lowerBound;
        unsigned int characterCode;
        Struct_ov012_02185db4_2* entry;
        unsigned char* entryTexts;
        Struct_ov012_02185db4_2* entries;
        int entryCount;
        const char* textCursor;
        entryCount = bannedWordChecker->unknown_0_0_;
        if (entryCount > 0 && bannedWordChecker->unknown_4_ != 0) {
            entries = bannedWordChecker->unknown_4_;
        } else {
            entries = 0;
        }
        entryTexts = bannedWordChecker->unknown_8_;
        characterCode = func_ov012_02185fd4(((unsigned char)*text << 8) | (unsigned char)text[1]);
        lowerBound = 0;
        upperBound = entryCount - 1;
        while (lowerBound <= upperBound) {
            int middleIndex = lowerBound + (upperBound - lowerBound + 1) / 2;
            middleEntry = &entries[middleIndex];
            unsigned char* middleEntryText = entryTexts + entries[middleIndex].unknown_0_5_;
            int middleCharacterCode = (middleEntryText[0] << 8) | middleEntryText[1];
            if (characterCode == middleCharacterCode) {
                firstMatchingEntry = middleEntry;
                entry = middleEntry - 1;
                while (entry >= entries) {
                    unsigned char* previousEntryText = entryTexts + entry->unknown_0_5_;
                    if (characterCode != ((previousEntryText[0] << 8) | previousEntryText[1])) {
                        break;
                    }
                    firstMatchingEntry = entry;
                    entry--;
                }
                Struct_ov012_02185db4_2* entriesEnd = entries + entryCount;
                entry = firstMatchingEntry;
                while (entry < entriesEnd) {
                    unsigned char* entryText = entryTexts + entry->unknown_0_5_;
                    if (characterCode != ((entryText[0] << 8) | entryText[1])) {
                        break;
                    }
                    int remainingEntryLength;
                    remainingEntryLength = entry->unknown_0_0_ ? entry->unknown_0_1_ * 2 : entry->unknown_0_1_;
                    if (remainingEntryLength <= remainingLength) {
                        textCursor = text;
                        int var18;
                        for (; *textCursor != 0 && remainingEntryLength > 0; entryText += var19, textCursor += var19, remainingEntryLength -= var19) {
                            var19 = inline_ov012_02185db4(*textCursor);
                            if (func_ov012_02185fd4(func_ov012_0218606c(textCursor, var19)) != func_ov012_0218606c((const char*)entryText, var19)) {
                                var18 = 0;
                                goto done;
                            }
                        }
                        var18 = 1;
                    done:
                        if (var18) {
                            goto found;
                        }
                    }
                    entry++;
                }
                entry = 0;
                goto found;
            } else if (characterCode < middleCharacterCode) {
                upperBound = middleIndex - 1;
            } else {
                lowerBound = middleIndex + 1;
            }
        }
        entry = 0;
    found:
        if (entry != 0) {
            return 1;
        }
        int skippedLength = (*text & 0x80) ? 2 : 1;
        text += skippedLength;
        remainingLength -= skippedLength;
    }
    return 0;
}
#endif
