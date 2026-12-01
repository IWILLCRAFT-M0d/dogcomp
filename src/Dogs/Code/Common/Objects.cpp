#include "common.h"

#include "Objects.h"
#include "unk.h"

#include "SimObj.h"
#include "WorldObj.h"
#include "Dog.h"
#include "Person.h"
#include "Bird.h"
#include "LevelGate.h"
#include "Smell.h"
#include "FootPrint.h"
#include "PlaceHolder.h"
#include "PlayerDog.h"
#include "Camera.h"
#include "ParticleSystem.h"
#include "Car.h"
#include "Motorbike.h"
#include "Skidoo.h"
//
#include "Containers.h"
#include "Lights.h"
#include "AnimatedObject.h"
#include "SoundCreature.h"
#include "Slidable.h"
#include "SlidableBlockPuzzle.h"
#include "Scent.h"
#include "Basket.h"
#include "Zone.h"
#include "SmallThing.h"
#include "Button.h"
//
#include "SkiLiftSeat.h"
#include "Snowball.h"
#include "FlyingHat.h"
#include "Trail.h"
#include "SphereObj.h"
#include "Rat.h"
#include "Boulder.h"
#include "SwingBridge.h"
#include "HitTri.h"
#include "Platform.h"
//
#include "WaterSplash.h"
#include "Fish.h"

// Objects_CreateOne

#ifdef NON_MATCHING

Status Objects_InternalInitialise() {
    return Status(0xFFFFFFFF, "c:/coding/dogs/Code/Common/Objects.cpp", 205);
}

#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", Objects_InternalInitialise__Fv);
#endif

void Objects_InternalFinalise() {
    return;
}

#ifdef NON_MATCHING

StdInit_ModuleDescription Objects_StdInit_Description = {
    0,
    &Objects_StdInit_UsedModules
};

void * const Objects_StdInit_UsedModules[] = {
    &Objects_InternalInitialise,
    &Objects_InternalFinalise,
    0,
    0,
};

Status Objects_Initialise() {
    return StdInit_InitialisationSequence(&Objects_StdInit_Description);
}

void Objects_Finalise() {
    StdInit_FinalisationSequence(&Objects_StdInit_Description);
}

#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", Objects_Initialise__Fv);
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", Objects_Finalise__Fv);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EA6A8); // despawn objects function

#ifdef NON_MATCHING
void func_001EB100(SimObj_Universe* arg0, short* arg1, void* arg2, void* arg3, void* arg4, short arg5, void* arg6, short arg7) {
    switch(*arg1) { // TODO: create enum?
        case 0:
            new SimObj_Base(NULL, arg0, arg7, arg5);
            break;
        case 1:
            new SimObject(NULL, arg0, arg7, arg5);
            break;
        case 2:
            new SimObj_ObjectWithMomentum(NULL, arg0, arg7, arg5);
            break;
        case 3:
            new WorldObject(NULL, arg0, arg7, arg5);
            break;
        case 4:
            new Dog(NULL, arg0, arg7, arg5);
            break;
        case 5:
            new Person(NULL, arg0, arg7, arg5);
            break;
        case 6:
            new Bird(NULL, arg0, arg7, arg5);
            break;
        case 7:
            new LevelGate(NULL, arg0, arg7, arg5);
            break;
        case 8:
            new Smell(NULL, arg0, arg7, arg5);
            break;
        case 9:
            new FootPrints(NULL, arg0, arg7, arg5);
            break;
        // case 10:
        //  new StaticFootPrint(NULL, arg0, arg7, arg5);
        // break;
        case 11:
            new PlaceHolder(NULL, arg0, arg7, arg5);
            break;
        case 12:
            new PlayerDog(NULL, arg0, arg7, arg5);
            break;
        // case 13:
        //  new Camera(NULL, arg0, arg7, arg5);
        case 14:
            new ParticleSystem(NULL, arg0, arg7, arg5);
            break;
        case 15:
            new Car(NULL, arg0, arg7, arg5);
            break;
        case 16:
            new Motorbike(NULL, arg0, arg7, arg5);
            break;
        case 17:
            new Skidoo(NULL, arg0, arg7, arg5);
            break;
        // case 18:
        //  new CameraMount(NULL, arg0, arg7, arg5);
        // break;
        case 19:
            new Container(NULL, arg0, arg7, arg5);
            break;
        case 20:
            new BasketballNet(NULL, arg0, arg7, arg5);
            break;
        case 21:
            new Light(NULL, arg0, arg7, arg5);
            break;
        case 22:
            new AnimatedObject(NULL, arg0, arg7, arg5);
            break;
        //case 23:
        // new AnimatedObject_Complex(NULL, arg0, arg7, arg5);
        // break;
        case 24:
        // new AnimatedObject_ComplexPlatfomr(NULL, arg0, arg7, arg5);
        // break;
        case 25:
            new SoundCreature(NULL, arg0, arg7, arg5);
            break;
        case 26:
            new Slidable(NULL, arg0, arg7, arg5);
            break;
        case 27:
            new SlidableBlockPuzzle(NULL, arg0, arg7, arg5);
            break;
        case 28:
            new Scent(NULL, arg0, arg7, arg5);
            break;
        case 29:
            new Basket(NULL, arg0, arg7, arg5);
            break;
        case 30:
            new ZoneRadius(NULL, arg0, arg7, arg5);
            break;
        case 31:
            new ZoneFromNavGraph(NULL, arg0, arg7, arg5);
            break;
        case 32:
            new SmallThing(NULL, arg0, arg7, arg5);
            break;
        case 33:
            new Pram(NULL, arg0, arg7, arg5);
            break;
        case 34:
            new Button(NULL, arg0, arg7, arg5);
            break;
        case 35:
            new RoverSaysPuzzleGod(NULL, arg0, arg7, arg5);
            break;
        case 36:
            new SkiLiftSeat(NULL, arg0, arg7, arg5);
            break;
        case 37:
            new Snowball(NULL, arg0, arg7, arg5);
            break;
        case 38:
            new FlyingHat(NULL, arg0, arg7, arg5);
            break;
        case 39:
        //    new Trail(NULL, arg0, arg7, arg5);
        //    break;
        case 40:
            new SphereObj(NULL, arg0, arg7, arg5);
            break;
        case 41:
            new Rat(NULL, arg0, arg7, arg5);
            break;
        case 42:
            new Boulder(NULL, arg0, arg7, arg5);
            break;
        case 43:
            new SwingBridge(NULL, arg0, arg7, arg5);
            break;

    }
}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EB100); // spawn objects function (SimObj_Universe*/WorldObject_Universe*, short*, Creature_TypeDescription*?, )
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EBBE8); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EBC30); // calls spawning function

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EBD10); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EBE10);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EBF20); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EBF30); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EBFC8); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC028); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC048); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC068); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC100); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC160); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC180); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC218); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC278); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC310); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC370); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC390); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC428); // unreferenced

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC488);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC4E8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC598);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC5F0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Objects", func_001EC610);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Objects", D_003E6440);


