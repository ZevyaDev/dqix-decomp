#include <globaldefs.h>

extern "C" void ReadWordsHighestByteFirst_ov031_0220b1d0(unsigned int* words, const void* bytes, unsigned int length);
extern "C" ARM unsigned int MixSHA1BlockWord_ov031_0220b148(unsigned int wordIndex, unsigned int* blockWords);

#define ROL(x, n) (((x) << (n)) | ((x) >> (32 - (n))))

#define F1(b, c, d) ((d) ^ ((b) & ((c) ^ (d))))
#define F2(b, c, d) ((d) ^ ((b) ^ (c)))
#define F3(b, c, d) (((b) & ((c) | (d))) | ((c) & (d)))

#define R(f, k, a, b, c, d, e, x) \
    e += ROL(a, 5) + f(b, c, d) + (x) + k; \
    b = ROL(b, 30);

// USA: MixBlockIntoSHA1Hash_ov031_0220b218
extern "C" ARM void MixBlockIntoSHA1Hash_ov031_0220b218(unsigned int* state, const void* block) {
    unsigned int blockWords[16];
    unsigned int firstHashWord = state[0];
    unsigned int secondHashWord = state[1];
    unsigned int thirdHashWord = state[2];
    unsigned int fourthHashWord = state[3];
    unsigned int fifthHashWord = state[4];
    int wordIndex;
    int i;

    ReadWordsHighestByteFirst_ov031_0220b1d0(blockWords, block, 0x40);

    wordIndex = 0;
    for (i = 0; i < 3; i++) {
        R(F1, 0x5a827999, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, blockWords[wordIndex]);
        R(F1, 0x5a827999, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, blockWords[wordIndex + 1]);
        R(F1, 0x5a827999, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, blockWords[wordIndex + 2]);
        R(F1, 0x5a827999, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, blockWords[wordIndex + 3]);
        R(F1, 0x5a827999, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, blockWords[wordIndex + 4]);
        wordIndex += 5;
    }
    R(F1, 0x5a827999, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, blockWords[15]);
    R(F1, 0x5a827999, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, MixSHA1BlockWord_ov031_0220b148(0, blockWords));
    R(F1, 0x5a827999, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, MixSHA1BlockWord_ov031_0220b148(1, blockWords));
    R(F1, 0x5a827999, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, MixSHA1BlockWord_ov031_0220b148(2, blockWords));
    R(F1, 0x5a827999, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, MixSHA1BlockWord_ov031_0220b148(3, blockWords));

    wordIndex = 4;
    for (i = 0; i < 4; i++) {
        R(F2, 0x6ed9eba1, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex, blockWords));
        R(F2, 0x6ed9eba1, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 1, blockWords));
        wordIndex = (wordIndex + 2) & 0xf;
        R(F2, 0x6ed9eba1, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex, blockWords));
        R(F2, 0x6ed9eba1, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 1, blockWords));
        R(F2, 0x6ed9eba1, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 2, blockWords));
        wordIndex += 3;
    }
    for (i = 0; i < 4; i++) {
        R(F3, 0x8f1bbcdc, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex, blockWords));
        R(F3, 0x8f1bbcdc, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 1, blockWords));
        R(F3, 0x8f1bbcdc, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 2, blockWords));
        wordIndex = (wordIndex + 3) & 0xf;
        R(F3, 0x8f1bbcdc, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex, blockWords));
        R(F3, 0x8f1bbcdc, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 1, blockWords));
        wordIndex += 2;
    }
    for (i = 0; i < 4; i++) {
        R(F2, 0xca62c1d6, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex, blockWords));
        R(F2, 0xca62c1d6, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 1, blockWords));
        R(F2, 0xca62c1d6, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, thirdHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 2, blockWords));
        R(F2, 0xca62c1d6, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, secondHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex + 3, blockWords));
        wordIndex = (wordIndex + 4) & 0xf;
        R(F2, 0xca62c1d6, secondHashWord, thirdHashWord, fourthHashWord, fifthHashWord, firstHashWord, MixSHA1BlockWord_ov031_0220b148(wordIndex, blockWords));
        wordIndex++;
    }

    state[0] += firstHashWord;
    state[1] += secondHashWord;
    state[2] += thirdHashWord;
    state[3] += fourthHashWord;
    state[4] += fifthHashWord;
}
