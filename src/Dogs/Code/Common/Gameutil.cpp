#include "common.h"
#include <libscf.h>

#include "Playstation2/Thread.h"
#include "Gameutil.h"
// overlay header? goes here
#include "Common/Inpevent.h"


#ifdef NON_MATCHING
Status Gameutil_InternalInitialise() {
	return Status(0xFFFFFFFF, "c:/coding/dogs/Code/Common/Gameutil.cpp", 69);
}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", Gameutil_InternalInitialise__Fv);
#endif

void Gameutil_InternalFinalise() {
	return;
}

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", Gameutil_Initialise__Fv);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", Gameutil_Finalise__Fv);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DA440); // "ERROR: Jump to high (%dm), disabling it"

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DA588);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DA8F8); // ground collision?

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DAC68); // collision?

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DB190); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DB388); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DB518); // level function?

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DB8B0); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DB998);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DB9E8); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DBC90);

#ifdef NON_MATCHING
// convertLangId?
int func_001DBD50(int arg0) {
	switch (arg0) {

	case 0:
		return 0;
	case SCE_ENGLISH_LANGUAGE:
		return 0;
	case SCE_FRENCH_LANGUAGE:
		return 2;
	case SCE_SPANISH_LANGUAGE:
		return 5;
	case SCE_GERMAN_LANGUAGE:
		return 4;
	case SCE_ITALIAN_LANGUAGE:
		return 3;
	case SCE_DUTCH_LANGUAGE:
		return 1;
	case SCE_PORTUGUESE_LANGUAGE:
		return 6;
	default:
		return 0;
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DBD50);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DBDB8); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DBFE0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DC070);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DC0D0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DC1F0); // control paw updater?

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DC588);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DC620);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DC698); // 3d number icons?

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCA88);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCAF8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCB60); // numbers stuff

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCD08);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCD40); // a0->unk34 = f12

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCD48); // a0->unk38 = f12

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCD50); // constructor for D_00453770

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCDC8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DCE18); // smellovision ui rendering?

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD0B8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD128);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD220);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD2A0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD2D8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD310);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD348);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD368);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD3A0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD400);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD460);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD4A0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD4C8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD4F0);

void func_001DD518(void) {
	return;
}

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD520);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD570); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD578); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD580); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD5B0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Gameutil", func_001DD5D0);
