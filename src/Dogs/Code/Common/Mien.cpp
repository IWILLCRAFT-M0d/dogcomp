#include "common.h"
#include "Mien.h"

Mien::Mien() {
    this->unk0 = 3;
    this->unk4 = -1;
    this->unk8 = 0.0f;
    this->unkC = 0.5f;
    this->unk10 = 0.0f;
    this->unk18 = 0.0f;
    this->unk1C = 0.0f;
    this->unk20 = 5.0f;

}

#ifdef NON_MATCHING
Mien::~Mien() {
}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", _$_4Mien);
#endif

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Mien", D_003E5900);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Mien", D_003E5910);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Mien", D_003E59E8);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Mien", D_003E5A10);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Mien", D_003E5AA0); /* "TimeDecayDistanceDecay" */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E64A8); // Mien function

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6958); // unreferenced

// Used by Console::Mien
void Mien::func_001E6C68(unsigned int arg1) {
    if (arg1 < 4) {
        this->unk4 = arg1;
    }
}


// called when jake is moving around
#ifdef NON_MATCHING
void Mien::func_001E6C80(float fparg0) {
    if (fparg0 < -0.5f) {
        this->unkC = -0.5f;
        return;
    }

    if (!(fparg0 > 0.5f)) {
        this->unkC = fparg0;
        return;
    }
    this->unkC = 0.5f;
}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6C80__4Mienf);
#endif

void Mien::func_001E6CC8(float fparg0) {
    this->unk20 = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6CD0); // unreferenced

// food health logic/set mien ?
// negative values in float parameter make jake lose health/go sad */
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6CF8); /* Mien::Set(float) ? */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6EC0__FP4Mienf);

#ifndef NON_MATCHING
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", __tf4Mien);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6FD0); // unreferenced
// return (float) a0->unk8

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6FD8); // unreferenced
// return (float) a0->unkC

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6FE0); // unreferenced
// return (float) a0->unk10

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Mien", func_001E6FE8); // unreferenced

#ifndef NON_MATCHING
INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Mien", _vt$4Mien);
#endif
