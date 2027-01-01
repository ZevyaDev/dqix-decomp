#include <globaldefs.h>

struct Struct_ov031_02208c14_2 {
    int length_0_;
    unsigned char* pBytes_4_;
};

struct Struct_ov031_02208c14 {
    Struct_ov031_02208c14_2 modulus_0_;
    Struct_ov031_02208c14_2 firstPrime_8_;
    Struct_ov031_02208c14_2 secondPrime_10_;
    Struct_ov031_02208c14_2 firstExponent_18_;
    Struct_ov031_02208c14_2 secondExponent_20_;
    Struct_ov031_02208c14_2 secondPrimeInverse_28_;
};

extern "C" void ConvertBytesToBigNumber_ov031_0220c8d0(unsigned short* words, unsigned char* bytes, int byteCount, int wordCount);
extern "C" void ConvertBigNumberToBytes_ov031_0220c92c(unsigned char* bytes, unsigned short* words, int byteCount, int wordCount);
extern "C" unsigned int ApplySSLCalculationPriority_ov031_02207cf0();
extern "C" void RestoreContextPriority_ov031_02207d3c(unsigned int priorPriority);
extern "C" int GetBigNumberSign_ov031_0220bb4c(unsigned short* words, int wordCount);
extern "C" void RaiseBigNumberToPowerModulo_ov031_0220c6c4(unsigned short* powerWords, unsigned short* baseWords, unsigned short* exponentWords, int wordCount, unsigned short* modulusWords);
extern "C" void SubtractBigNumbers_ov031_0220bcbc(unsigned short* difference, unsigned short* minuend, unsigned short* subtrahend, int wordCount);
extern "C" void MultiplyBigNumbers_ov031_0220be38(unsigned short* product, unsigned short* multiplicand, unsigned short* multiplier, int wordCount);
extern "C" void AddBigNumbers_ov031_0220bb7c(unsigned short* sum, unsigned short* firstAddend, unsigned short* secondAddend, int wordCount);
extern "C" void NegateBigNumber_ov031_0220bc7c(unsigned short* words, int wordCount);
extern "C" void DivideBigNumber_ov031_0220c0dc(unsigned short* quotient, unsigned short* dividend,
    unsigned short* divisor, unsigned short* remainder, int wordCount, unsigned short* workWords);
extern void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern int (*gIPStackFreeFunction_ov031_0224c9c0)(void*);

// USA: DecryptPreMasterSecret_ov031_02208c14
extern "C" ARM void DecryptPreMasterSecret_ov031_02208c14(unsigned char* preMasterSecret, unsigned char* encryptedSecret, Struct_ov031_02208c14* privateKey) {
    int wordCount;
    unsigned short* valueWords;
    unsigned short* keyWords;
    unsigned short* sumWords;
    unsigned short* firstPower;
    unsigned short* secondPower;
    unsigned short* primeWords;
    unsigned short* remainder;
    unsigned short* workWords;
    unsigned int priorPriority;
    if (privateKey == 0 || privateKey->modulus_0_.length_0_ == 0)
        return;
    wordCount = (privateKey->modulus_0_.length_0_ * 2) / 2 + 1;
    valueWords = (unsigned short*)gIPStackAllocateFunction_ov031_0224c994(wordCount * 0x14);
    if (valueWords == 0)
        return;
    keyWords = valueWords + wordCount;
    sumWords = keyWords + wordCount;
    firstPower = sumWords + wordCount;
    secondPower = firstPower + wordCount;
    primeWords = secondPower + wordCount;
    remainder = primeWords + wordCount;
    workWords = remainder + wordCount;
    ConvertBytesToBigNumber_ov031_0220c8d0(valueWords, encryptedSecret, privateKey->modulus_0_.length_0_, wordCount);
    ConvertBytesToBigNumber_ov031_0220c8d0(keyWords, privateKey->firstExponent_18_.pBytes_4_, privateKey->firstExponent_18_.length_0_, wordCount);
    ConvertBytesToBigNumber_ov031_0220c8d0(primeWords, privateKey->firstPrime_8_.pBytes_4_, privateKey->firstPrime_8_.length_0_, wordCount);
    priorPriority = ApplySSLCalculationPriority_ov031_02207cf0();
    RaiseBigNumberToPowerModulo_ov031_0220c6c4(firstPower, valueWords, keyWords, wordCount, primeWords);
    ConvertBytesToBigNumber_ov031_0220c8d0(keyWords, privateKey->secondExponent_20_.pBytes_4_, privateKey->secondExponent_20_.length_0_, wordCount);
    ConvertBytesToBigNumber_ov031_0220c8d0(primeWords, privateKey->secondPrime_10_.pBytes_4_, privateKey->secondPrime_10_.length_0_, wordCount);
    RaiseBigNumberToPowerModulo_ov031_0220c6c4(secondPower, valueWords, keyWords, wordCount, primeWords);
    RestoreContextPriority_ov031_02207d3c(priorPriority);
    SubtractBigNumbers_ov031_0220bcbc(valueWords, firstPower, secondPower, wordCount);
    ConvertBytesToBigNumber_ov031_0220c8d0(keyWords, privateKey->secondPrimeInverse_28_.pBytes_4_, privateKey->secondPrimeInverse_28_.length_0_, wordCount);
    MultiplyBigNumbers_ov031_0220be38(sumWords, valueWords, keyWords, wordCount);
    ConvertBytesToBigNumber_ov031_0220c8d0(keyWords, privateKey->secondPrime_10_.pBytes_4_, privateKey->secondPrime_10_.length_0_, wordCount);
    MultiplyBigNumbers_ov031_0220be38(valueWords, sumWords, keyWords, wordCount);
    AddBigNumbers_ov031_0220bb7c(sumWords, valueWords, secondPower, wordCount);
    ConvertBytesToBigNumber_ov031_0220c8d0(keyWords, privateKey->modulus_0_.pBytes_4_, privateKey->modulus_0_.length_0_, wordCount);
    if (GetBigNumberSign_ov031_0220bb4c(sumWords, wordCount) < 0) {
        NegateBigNumber_ov031_0220bc7c(sumWords, wordCount);
        DivideBigNumber_ov031_0220c0dc(0, sumWords, keyWords, remainder, wordCount, workWords);
        SubtractBigNumbers_ov031_0220bcbc(remainder, keyWords, remainder, wordCount);
    } else {
        DivideBigNumber_ov031_0220c0dc(0, sumWords, keyWords, remainder, wordCount, workWords);
    }
    ConvertBigNumberToBytes_ov031_0220c92c(preMasterSecret, remainder, 0x30, wordCount);
    gIPStackFreeFunction_ov031_0224c9c0(valueWords);
}
