#include <globaldefs.h>

struct Struct_ov031_0220abc4 {
	unsigned int hashWords_0_[4];
};

extern "C" ARM void ReadWordsLowestByteFirst_ov031_0220abac(void* words, const void* bytes, unsigned int length);

extern unsigned char gDigest128MessageWordOrder_ov031_02249764[];
extern unsigned int gDigest128RoundConstants_ov031_022497e4[];

#define MD5_F(x, y, z) ((z) ^ ((x) & ((y) ^ (z))))
#define MD5_G(x, y, z) ((y) ^ ((z) & ((x) ^ (y))))
#define MD5_H(x, y, z) ((x) ^ (y) ^ (z))
#define MD5_I(x, y, z) ((y) ^ ((x) | ~(z)))
#define MD5_ROTL(v, s) (((v) << (s)) | ((v) >> (32 - (s))))
#define MD5_STEP(f, a, b, c, d, j, s) \
	a += f(b, c, d) + blockWords[gDigest128MessageWordOrder_ov031_02249764[stepIndex + (j)]] + gDigest128RoundConstants_ov031_022497e4[stepIndex + (j)]; \
	a = b + MD5_ROTL(a, s)

// USA: MixBlockIntoMD5Hash_ov031_0220abc4
extern "C" ARM void MixBlockIntoMD5Hash_ov031_0220abc4(Struct_ov031_0220abc4* state, const void* block) {
	unsigned int firstHashWord = state->hashWords_0_[0];
	unsigned int secondHashWord = state->hashWords_0_[1];
	unsigned int thirdHashWord = state->hashWords_0_[2];
	unsigned int fourthHashWord = state->hashWords_0_[3];
	unsigned int blockWords[16];
	int stepIndex;
	int i;

	ReadWordsLowestByteFirst_ov031_0220abac(blockWords, block, 0x40);
	stepIndex = 0;

	i = 0;
	do {
		MD5_STEP(MD5_F, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, 0, 7);
		MD5_STEP(MD5_F, fourthHashWord, firstHashWord, secondHashWord, thirdHashWord, 1, 12);
		MD5_STEP(MD5_F, thirdHashWord, fourthHashWord, firstHashWord, secondHashWord, 2, 17);
		MD5_STEP(MD5_F, secondHashWord, thirdHashWord, fourthHashWord, firstHashWord, 3, 22);
		stepIndex += 4;
		i++;
	} while (i < 4);

	i = 0;
	do {
		MD5_STEP(MD5_G, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, 0, 5);
		MD5_STEP(MD5_G, fourthHashWord, firstHashWord, secondHashWord, thirdHashWord, 1, 9);
		MD5_STEP(MD5_G, thirdHashWord, fourthHashWord, firstHashWord, secondHashWord, 2, 14);
		MD5_STEP(MD5_G, secondHashWord, thirdHashWord, fourthHashWord, firstHashWord, 3, 20);
		stepIndex += 4;
		i++;
	} while (i < 4);

	i = 0;
	do {
		MD5_STEP(MD5_H, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, 0, 4);
		MD5_STEP(MD5_H, fourthHashWord, firstHashWord, secondHashWord, thirdHashWord, 1, 11);
		MD5_STEP(MD5_H, thirdHashWord, fourthHashWord, firstHashWord, secondHashWord, 2, 16);
		MD5_STEP(MD5_H, secondHashWord, thirdHashWord, fourthHashWord, firstHashWord, 3, 23);
		stepIndex += 4;
		i++;
	} while (i < 4);

	i = 0;
	do {
		MD5_STEP(MD5_I, firstHashWord, secondHashWord, thirdHashWord, fourthHashWord, 0, 6);
		MD5_STEP(MD5_I, fourthHashWord, firstHashWord, secondHashWord, thirdHashWord, 1, 10);
		MD5_STEP(MD5_I, thirdHashWord, fourthHashWord, firstHashWord, secondHashWord, 2, 15);
		MD5_STEP(MD5_I, secondHashWord, thirdHashWord, fourthHashWord, firstHashWord, 3, 21);
		stepIndex += 4;
		i++;
	} while (i < 4);

	state->hashWords_0_[0] += firstHashWord;
	state->hashWords_0_[1] += secondHashWord;
	state->hashWords_0_[2] += thirdHashWord;
	state->hashWords_0_[3] += fourthHashWord;
}
