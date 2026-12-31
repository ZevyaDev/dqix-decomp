#include <globaldefs.h>

typedef void (*Type_0200ee38)(void*);
extern "C" void CallExceptionFailureHandler_0200efb8();

// USA: DestroyArrayElementRange_0200ee38
extern "C" ARM void DestroyArrayElementRange_0200ee38(unsigned char* elements, unsigned char* elementsEnd,
    unsigned int elementSize, Type_0200ee38 destructor)
{
    try {
        if (elementsEnd > elements) {
            do {
                elementsEnd -= elementSize;
                destructor(elementsEnd);
            } while (elementsEnd > elements);
        }
    } catch (...) {
        CallExceptionFailureHandler_0200efb8();
    }
}
