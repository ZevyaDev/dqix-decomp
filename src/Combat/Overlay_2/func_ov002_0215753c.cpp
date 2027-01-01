#include <globaldefs.h>

extern "C" void OrganiseItems_ov002_0215a658(void* menu, int holderIndex);
extern "C" void RemoveItemFromHolder_ov002_0215a7b4(void* menu, int holderIndex, int itemId, int heldItemIndex, int isConsumableOnly);

// USA: ApplyMenuYesNoChoice_ov002_0215753c
#if defined(jpn)
extern "C" ARM int ApplyMenuYesNoChoice_ov002_0215753c(unsigned char* menu) {
    int messageId = -1;

    if (*(short*)(menu + 0x1ada) != 0) {
        goto end;
    }

    if (*(short*)(menu + 0x1ab8) >= 0) {
        signed char organisedHolderIndex = *(signed char*)(menu + 0x1ae8);
        messageId = 0x238e;
        OrganiseItems_ov002_0215a658(menu, organisedHolderIndex);
    }

    if (*(short*)(menu + 0x1aea) > 0) {
        if (*(short*)(menu + 0x1ab2) == 2) {
            signed char holderIndex = *(signed char*)(menu + 0x1ae8);
            short itemId = *(short*)(menu + 0x1aea);
            short heldItemIndex = *(short*)(menu + 0x1ab0);
            messageId = 0x2366;
            RemoveItemFromHolder_ov002_0215a7b4(menu, holderIndex, itemId, heldItemIndex, 0);
        }
    }

    if (*(int*)(menu + 0x1a84) == 0x27) {
        messageId = 0x125d;
    }

end:
    return messageId;
}
#else
extern "C" ARM int ApplyMenuYesNoChoice_ov002_0215753c(unsigned char* menu) {
    int messageId = -1;

    if (*(short*)(menu + 0x1c00 + 0x12) != 0) {
        goto end;
    }

    if (*(short*)(menu + 0x1b00 + 0xf0) >= 0) {
        signed char organisedHolderIndex = *(signed char*)(menu + 0x1c00 + 0x20);
        messageId = 0x238e;
        OrganiseItems_ov002_0215a658(menu, organisedHolderIndex);
    }

    if (*(short*)(menu + 0x1c00 + 0x22) > 0) {
        if (*(short*)(menu + 0x1b00 + 0xea) == 2) {
            signed char holderIndex = *(signed char*)(menu + 0x1c00 + 0x20);
            short itemId = *(short*)(menu + 0x1c00 + 0x22);
            short heldItemIndex = *(short*)(menu + 0x1b00 + 0xe8);
            messageId = 0x2366;
            RemoveItemFromHolder_ov002_0215a7b4(menu, holderIndex, itemId, heldItemIndex, 0);
        }
    }

    if (*(int*)(menu + 0x1000 + 0xbbc) == 0x24) {
        messageId = 0x125d;
    }

end:
    return messageId;
}
#endif
