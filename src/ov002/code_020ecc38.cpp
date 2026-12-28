#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02074a94.h"

FieldButtonManage::FieldButtonManage() {
    mButtonables = NULL;
    mCapacity = 0;
    mFrontCount = 0;
    mBackIndex = 0;
    mListHead = NULL;
}

FieldButtonManage::~FieldButtonManage() {}

void FieldButtonManage::Init(s32 capacity) {
    if (mButtonables != NULL) {
        delete[] mButtonables;
        mButtonables = NULL;
    }
    mCapacity = capacity;
    if (capacity != 0) {
        mButtonables = new CFieldButtonable *[capacity];
        mFrontCount = 0;
        mBackIndex = capacity - 1;
    }
    mListHead = NULL;
}

FieldButtonManage gFieldButtonManage;
