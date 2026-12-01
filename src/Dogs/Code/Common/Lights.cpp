#include "common.h"

#include "Lights.h"

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_0013FD48);

extern ClassInfo* D_0044D0D8;

#ifdef NON_MATCHING
Light::Light(ClassInfo* arg1, SimObj_Universe* arg2, int arg3, short arg4) : SimObject(arg1 = 0, arg2, arg3, arg4) {
    if (arg1 != 0) {
        D_0044D0D8 = arg1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __5LightP9ClassInfoP15SimObj_Universeis);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", _$_5Light);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00140190);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00140220);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00140280);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00140310);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00140380);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001409A8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00140C58);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00140E60);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141378);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141398);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001413D8); // "Unknown extra for Light creature"

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141558);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD6D0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD6F0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD708);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD720);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD738);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD748);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD758);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD768);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD798);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD7B0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003AD920);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADAF0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADCC0); /* "Light Manager" */

#ifdef NON_MATCHING
LightManager::LightManager() : LiveEditable("Light Manager", "Game Objects") {

}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __12LightManager);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001415F0__12LightManager);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141A10);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141A40); // lighting function

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141B50);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141BB8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141C38);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141C40);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141CC0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141D60);

#ifndef NON_MATCHING
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141D78);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __tf5Light);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141F68);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141FE8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00141FF0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142010);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142038);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142060);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142088);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001420F0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142148);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142158);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142160); // return a0->unk1A0

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142168); // return a0->unk1A4

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142170); // a0->unk1A4 = a1

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142178);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142180);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142188);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADCE0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADD00);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADD20);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADD40);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADD60);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADD78);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADD90);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADDA8);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADF50);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __tf12LightManager);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001421E0); /* return a0->unk38 */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001421E8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001421F0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __tf15EditLightAction);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142260);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001422D0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __tf18ToggleRenderAction);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142340);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142370);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __tf11ClearAction);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_001423E0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142400);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __tf10SaveAction);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142470);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Lights", D_003ADFC0); /* "8GE_Light" */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __tf12LiveEditable);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", __tf8GE_Light);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142F78);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Lights", func_00142F98);
