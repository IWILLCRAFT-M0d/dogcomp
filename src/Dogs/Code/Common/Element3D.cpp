#include "common.h"

#include "Element3D.h"

#ifdef NON_MATCHING
Element3D::Element3D(ClassInfo* arg1, short shapeId) {


    if (this->m_shapeData == NULL) {


        //SetShape( )

    }


}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", __9Element3DP9ClassInfos); /* Element3D (ClassInfo, shapeid)?  */
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001AF790); /* rct3 Element3D::AdvanceExternal ? */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001AF8D8); /* rct Element3D::InitialiseDefaults ? */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001AFCC8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", Render__9Element3DPv); /* rct3 Element3D::Render ? */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001AFEF8); /* rct3 Element3D::GetAnimVar ? */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0020); /* rct3 Element3D::GetAnimPos ? */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0068__9Element3D);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0070); // Element3D member

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0078); // Element3D member

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0168);
// vtables
INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB688);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB6A0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB6B8);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB6D0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB6F0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B01C8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0308);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0348);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0378);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B03A0); /* ~Element3D */

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB768); /* "13GenericObject" */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", __tf9Element3D);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0540); /* return D_0044E648 */

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB788);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB7B8);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Element3D", D_003DB7C8); /* "t9Interface1Z11Location_IF" */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0548); /* __tf18AnimVarProvider_IF */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0598); /* __tf18AnimPosProvider_IF */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B05E8); /* __tf22BoneManagerProvider_IF */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0638); /* __tf11Location_IF */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0688);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B06C8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0708);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0748);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Element3D", func_001B0788);
