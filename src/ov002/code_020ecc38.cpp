#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02001000.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_020e457c.h"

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
