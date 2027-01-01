#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

extern "C" int ReadCertificateElementLength_ov031_02207dd4(unsigned char**);
extern "C" void AppendCertificateNamePart_ov031_02207e24(char*, const char*, int);
extern "C" int ParseCertificateDate_ov031_02207e90(unsigned char*, int);

extern const char* gCertificateIdentifiers_ov031_02249704[];

struct Struct_ov031_02207f10 {
    char unknown_0_[0x458];
    int signatureAlgorithm_458_;
    int publicKeyAlgorithm_45c_;
    int signedPartStart_460_;
    int signedPartEnd_464_;
    char unknown_468_[0x484 - 0x468];
    int issuerModulusLength_484_;
    unsigned char* pIssuerModulus_488_;
    int issuerExponentLength_48c_;
    unsigned char* pIssuerExponent_490_;
    char modulus_494_[0x100];
    int modulusLength_594_;
    char exponent_598_[8];
    int exponentLength_5a0_;
    unsigned char* pSignature_5a4_;
    int signatureLength_5a8_;
    unsigned char hasReadDate_5ac_;
    unsigned char pendingKeyAlgorithm_5ad_;
    unsigned char pendingNameAttribute_5ae_;
    unsigned char isDateValid_5af_;
    char issuerName_5b0_[0x100];
    char subjectName_6b0_[0x100];
    char commonName_7b0_[0x5c];
    unsigned int currentDate_80c_;
};

// USA: ParseCertificateElement_ov031_02207f10
extern "C" ARM int ParseCertificateElement_ov031_02207f10(Struct_ov031_02207f10* sslConnection, unsigned char** certificateBytes, int depth, int elementIndex, int parseMode) {
    unsigned char* elementStart = *certificateBytes;
    unsigned char* position = elementStart + 1;
    unsigned char tag = *elementStart;
    int contentLength = ReadCertificateElementLength_ov031_02207dd4(&position);
    if (contentLength < 0 || contentLength > 2000) {
        return 1;
    }
    switch (tag & 0x1f) {
    case 2:
        if (sslConnection->pendingKeyAlgorithm_5ad_) {
            if (elementIndex == 0) {
                if (*position == 0) {
                    do {
                        position++;
                        contentLength--;
                    } while (*position == 0);
                }
                switch (parseMode) {
                case 0:
                    if (contentLength <= 0x100) {
                        VectorizedInvertedMemcpy(position, sslConnection->modulus_494_, contentLength);
                        sslConnection->modulusLength_594_ = contentLength;
                    }
                    break;
                case 2:
                    sslConnection->issuerModulusLength_484_ = contentLength;
                    sslConnection->pIssuerModulus_488_ = position;
                    break;
                }
            } else if (elementIndex == 1) {
                if (*position == 0) {
                    do {
                        position++;
                        contentLength--;
                    } while (*position == 0);
                }
                switch (parseMode) {
                case 0:
                    if (contentLength <= 8) {
                        VectorizedInvertedMemcpy(position, sslConnection->exponent_598_, contentLength);
                        sslConnection->exponentLength_5a0_ = contentLength;
                    }
                    break;
                case 2:
                    sslConnection->issuerExponentLength_48c_ = contentLength;
                    sslConnection->pIssuerExponent_490_ = position;
                    break;
                }
            }
        }
        position += contentLength;
        break;
    case 3:
        if (depth == 1 && parseMode != 2) {
            sslConnection->pSignature_5a4_ = position + 1;
            sslConnection->signatureLength_5a8_ = contentLength - 1;
        }
        if (sslConnection->pendingKeyAlgorithm_5ad_) {
            position++;
            if (ParseCertificateElement_ov031_02207f10(sslConnection, &position, depth, 0, parseMode)) {
                return 1;
            }
            sslConnection->pendingKeyAlgorithm_5ad_ = 0;
        } else {
            position += contentLength;
        }
        break;
    case 6: {
        int identifierIndex;
        unsigned char* identifierBytes = position;
        identifierIndex = 0;
        do {
            const char* knownIdentifier = gCertificateIdentifiers_ov031_02249704[identifierIndex];
            if (memcmp(identifierBytes, knownIdentifier, strlen(knownIdentifier)) == 0) {
                switch (identifierIndex) {
                case 1:
                case 2:
                    if (parseMode == 0) {
                        sslConnection->publicKeyAlgorithm_45c_ = identifierIndex;
                    }
                    sslConnection->pendingKeyAlgorithm_5ad_ = identifierIndex;
                    break;
                case 3:
                case 4:
                    if (parseMode != 2) {
                        sslConnection->signatureAlgorithm_458_ = identifierIndex;
                    }
                    break;
                case 5:
                    if (parseMode != 2) {
                        sslConnection->pendingNameAttribute_5ae_ = identifierIndex;
                    }
                    break;
                }
                break;
            }
            identifierIndex++;
        } while (identifierIndex < 6);
        position += contentLength;
        break;
    }
    case 12:
    case 19:
    case 20:
    case 22:
        if (parseMode != 2) {
            if (sslConnection->hasReadDate_5ac_) {
                AppendCertificateNamePart_ov031_02207e24(sslConnection->subjectName_6b0_, (const char*)position, contentLength);
                if (sslConnection->pendingNameAttribute_5ae_ == 5 && contentLength <= 0x4f) {
                    VectorizedInvertedMemcpy(position, sslConnection->commonName_7b0_, contentLength);
                    sslConnection->commonName_7b0_[contentLength] = 0;
                }
            } else {
                AppendCertificateNamePart_ov031_02207e24(sslConnection->issuerName_5b0_, (const char*)position, contentLength);
            }
        }
        sslConnection->pendingNameAttribute_5ae_ = 0;
        position += contentLength;
        break;
    case 23:
    case 24:
        if (parseMode != 2) {
            unsigned int validityDate = ParseCertificateDate_ov031_02207e90(position, tag & 0x1f);
            if (elementIndex == 0) {
                if (sslConnection->currentDate_80c_ >= validityDate) {
                    sslConnection->isDateValid_5af_ = 1;
                }
            } else {
                if (sslConnection->currentDate_80c_ > validityDate) {
                    sslConnection->isDateValid_5af_ = 0;
                }
            }
        }
        position += contentLength;
        sslConnection->hasReadDate_5ac_ = 1;
        break;
    case 16: {
        if (depth == 0 && elementIndex == 0 && parseMode != 2) {
            sslConnection->signedPartStart_460_ = (int)position;
        }
        unsigned char* sequenceEnd = position + contentLength;
        int childIndex = 0;
        if (position < sequenceEnd) {
            do {
                int hasParseError = ParseCertificateElement_ov031_02207f10(sslConnection, &position, depth + 1, childIndex, parseMode);
                childIndex++;
                if (hasParseError) {
                    return 1;
                }
            } while (position < sequenceEnd);
        }
        if (depth == 1 && elementIndex == 0 && parseMode != 2) {
            sslConnection->signedPartEnd_464_ = (int)position;
        }
        break;
    }
    case 17: {
        unsigned char* setEnd = position + contentLength;
        if (position < setEnd) {
            do {
                if (ParseCertificateElement_ov031_02207f10(sslConnection, &position, depth + 1, 0, parseMode)) {
                    return 1;
                }
            } while (position < setEnd);
        }
        break;
    }
    default:
        if (tag == 0xa0) {
            unsigned char* taggedEnd = position + contentLength;
            if (position < taggedEnd) {
                do {
                    if (ParseCertificateElement_ov031_02207f10(sslConnection, &position, depth + 1, 0, parseMode)) {
                        return 1;
                    }
                } while (position < taggedEnd);
            }
        } else {
            position += contentLength;
        }
        break;
    }
    *certificateBytes = position;
    return 0;
}
