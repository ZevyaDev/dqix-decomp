#include <globaldefs.h>

struct Struct_02046b8c_2 {
    signed char type_0_;
    char unknown_1_[3];
    struct Struct_02046b8c_2* pNext_4_;
};

struct Struct_02046b8c {
    struct Struct_02046b8c_2* pHead_0_;
    struct Struct_02046b8c_2* pTail_4_;
};

// USA: MoveTypeToQueueFront_02046b8c
extern "C" ARM void MoveTypeToQueueFront_02046b8c(struct Struct_02046b8c* queue, int type) {
    struct Struct_02046b8c_2* previous;
    struct Struct_02046b8c_2* movedHead;
    struct Struct_02046b8c_2* current = queue->pHead_0_;
    struct Struct_02046b8c_2* node = current;
    while (node != 0) {
        node = node->pNext_4_;
    }
    previous = 0;
    movedHead = 0;
    while (current != 0) {
        struct Struct_02046b8c_2* next = current->pNext_4_;
        if (current->type_0_ == type) {
            if (previous != 0) {
                previous->pNext_4_ = next;
            } else {
                queue->pHead_0_ = next;
            }
            current->pNext_4_ = 0;
            if (movedHead != 0) {
                struct Struct_02046b8c_2* movedTail = movedHead;
                struct Struct_02046b8c_2* nextMoved;
                while ((nextMoved = movedTail->pNext_4_) != 0) {
                    movedTail = nextMoved;
                }
                movedTail->pNext_4_ = current;
            } else {
                movedHead = current;
            }
        } else {
            previous = current;
        }
        current = next;
    }
    if (movedHead != 0) {
        node = movedHead;
        while (node->pNext_4_ != 0) {
            node = node->pNext_4_;
        }
        struct Struct_02046b8c_2* remainingHead = queue->pHead_0_;
        node->pNext_4_ = remainingHead;
        queue->pHead_0_ = movedHead;
        node = movedHead;
        while (node->pNext_4_ != 0) {
            node = node->pNext_4_;
        }
        queue->pTail_4_ = node;
        node = queue->pHead_0_;
        while (node != 0) {
            node = node->pNext_4_;
        }
    }
}