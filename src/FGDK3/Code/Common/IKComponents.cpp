#include "common.h"
#include "unk.h"

#include "IKComponents.h"

// split (ikcomponents.cpp?)
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", func_002E75B0); /* PositionIKAnimation */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", func_002E76B0); // PositionIKAnimation virtual

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", func_002E7708); /* MatrixPositionIKAnimation */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", func_002E7808); // MatrixPositionIKAnimation virtual

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", func_002E7860); /* LookAtIKAnimation */

#ifdef NON_MATCHING
void LookAtIKAnimation::func_002E7960() {

}
#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", func_002E7960__17LookAtIKAnimation);
#endif

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", _$_19PositionIKAnimation);

INCLUDE_RODATA("asm/nonmatchings/FGDK3/Code/Common/IKComponents", D_00445100); /* "c:/coding/fgdk3/Code/Common/IKComponents.cpp" */

INCLUDE_RODATA("asm/nonmatchings/FGDK3/Code/Common/IKComponents", _vt$17LookAtIKAnimation);

INCLUDE_RODATA("asm/nonmatchings/FGDK3/Code/Common/IKComponents", _vt$25MatrixPositionIKAnimation);

INCLUDE_RODATA("asm/nonmatchings/FGDK3/Code/Common/IKComponents", _vt$19PositionIKAnimation);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", __tf19PositionIKAnimation);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", _$_25MatrixPositionIKAnimation);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", __tf25MatrixPositionIKAnimation);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", _$_17LookAtIKAnimation);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/IKComponents", __tf17LookAtIKAnimation);
