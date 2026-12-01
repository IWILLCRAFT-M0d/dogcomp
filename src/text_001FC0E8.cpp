#include "common.h"
//#include "unk.h"
#include "resource_unk.h"

#include "Common/TextRes.h"
#include "FGDK3/ResLibs/TextureRes/Code/TextureRes.h"
#include "Common/FontRes.h"
//#include "ResLibs/ShapeRes/ShapeRes.h"
//#include "ResLibs/SoundRes/SoundRes.h"
#include "Dogs/Code/Common/Creatres.h"
//#include "ResLibs/LandscapeRes/LandscapeRes.h"
//#include "ResLibs/AnimRes/AnimRes.h"
//#include "ResLibs/ScriptRes/ScriptRes.h"
#include "Common/NavGraphRes.h"
//

#ifdef NON_MATCHING
static Text_Resources D_0035FB10;
static Texture_Resources D_0035FB28;
static Font_Resources D_0035FB40;
// static Shape_Resources D_0035FB58;
// static Sound_Resources D_0035FB70;
static Creature_Resources D_0035FB88;
// static DogsTaleLand_Resources D_0035FBA0;
// static Animation_Resources D_0035FBB8;
// static Script_Resources D_0035FBD0;
static NavGraph_Resources D_0035FBE8;
// static Music_Resources D_0035FC00;
#endif

INCLUDE_ASM("asm/nonmatchings/text_001FC0E8", func_001FC108); // unreferenced

#ifndef NON_MATCHING
INCLUDE_ASM("asm/nonmatchings/text_001FC0E8", func_001FC118); // create/destroy resources
INCLUDE_ASM("asm/nonmatchings/text_001FC0E8", func_001FC400);
INCLUDE_ASM("asm/nonmatchings/text_001FC0E8", func_001FC420);
#endif



