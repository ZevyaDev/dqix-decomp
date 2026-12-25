#include <globaldefs.h>

struct Struct_ov031_02240628;
extern "C" void LocateHTTPHeaderByte_ov031_02240410(Struct_ov031_02240628*, int, void**, int*);
extern "C" signed char ReadNextHTTPHeaderByte_ov031_0224046c(Struct_ov031_02240628*, void**, int*);

// USA: CompareHTTPHeaderText_ov031_02240628
extern "C" ARM int CompareHTTPHeaderText_ov031_02240628(Struct_ov031_02240628* response, int position, int endPosition, const signed char* text, int terminator) {
    void* block;
    int offset;
    if (position < endPosition) {
        LocateHTTPHeaderByte_ov031_02240410(response, position, &block, &offset);
        int headerCharacter = ReadNextHTTPHeaderByte_ov031_0224046c(response, &block, &offset);
        int textCharacter;
        int isUpperCase;
        goto compare;
        do {
            if (*text == 0 || *text == ' ' || *text == terminator || position == endPosition - 1) return 0;
            headerCharacter = ReadNextHTTPHeaderByte_ov031_0224046c(response, &block, &offset);
            ++position;
            ++text;
compare:
            isUpperCase = 0;
            if (*text >= 'A' && *text <= 'Z') isUpperCase = 1;
            textCharacter = isUpperCase ? *text + 32 : *text;
            if (headerCharacter >= 'A' && headerCharacter <= 'Z') headerCharacter += 32;
        } while (headerCharacter == textCharacter);
    }
    return -1;
}
