#pragma once

typedef struct ListNode {
    /* 0 */ struct ListNode *mPrev;
    /* 4 */ struct ListNode *mNext;
} ListNode;

#ifdef __cplusplus
extern "C" {
#endif

void RemoveNodeFromList(void *node);
void func_ov004_02297fa4(ListNode *a0, void *a1);
void func_ov004_02297fb4(ListNode *a0, void *a1);
void AddNodeBefore(void *node, void *newNode);

#ifdef __cplusplus
}
#endif
