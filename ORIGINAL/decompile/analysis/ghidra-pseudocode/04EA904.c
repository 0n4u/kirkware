/* Ghidra decompilation of payload RVA 0x4EA904.
   Recorded boundary 374 bytes; Ghidra body 374 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ea904(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 unaff_RBX;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if ((((*(undefined **)(param_1 + 0xf8) != (undefined *)0x0) &&
       (*(undefined **)(param_1 + 0xf8) != &DAT_006f8fa0)) &&
      (*(int **)(param_1 + 0xe0) != (int *)0x0)) && (**(int **)(param_1 + 0xe0) == 0)) {
    if ((*(int **)(param_1 + 0xf0) != (int *)0x0) && (**(int **)(param_1 + 0xf0) == 0)) {
      FUN_004e06e0();
      FUN_004eac84(*(undefined8 *)(param_1 + 0xf8));
    }
    if ((*(int **)(param_1 + 0xe8) != (int *)0x0) && (**(int **)(param_1 + 0xe8) == 0)) {
      FUN_004e06e0();
      FUN_004eb2ac(*(undefined8 *)(param_1 + 0xf8));
    }
    FUN_004e06e0(*(undefined8 *)(param_1 + 0xe0));
    FUN_004e06e0(*(undefined8 *)(param_1 + 0xf8));
  }
  if ((*(int **)(param_1 + 0x100) != (int *)0x0) && (**(int **)(param_1 + 0x100) == 0)) {
    FUN_004e06e0(*(longlong *)(param_1 + 0x108) + -0xfe);
    FUN_004e06e0(*(longlong *)(param_1 + 0x110) + -0x80);
    FUN_004e06e0(*(longlong *)(param_1 + 0x118) + -0x80);
    FUN_004e06e0(*(undefined8 *)(param_1 + 0x100));
  }
  FUN_004eaaa4(*(undefined8 *)(param_1 + 0x120));
  puVar5 = (undefined8 *)(param_1 + 0x128);
  lVar4 = 6;
  puVar6 = (undefined8 *)(param_1 + 0x38);
  do {
    if (((puVar6[-2] != 0x6f9408) && ((int *)*puVar6 != (int *)0x0)) && (*(int *)*puVar6 == 0)) {
      FUN_004e06e0();
      FUN_004e06e0(*puVar5);
    }
    if (((puVar6[-3] != 0) && ((int *)puVar6[-1] != (int *)0x0)) && (*(int *)puVar6[-1] == 0)) {
      FUN_004e06e0();
    }
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 4;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  if ((param_1 != 0) &&
     (iVar1 = (*_DAT_0058f218)(_DAT_007e6310,0,param_1,param_4,unaff_RBX), iVar1 == 0)) {
    uVar2 = (*_DAT_0058f2f0)();
    uVar2 = FUN_004c5b30(uVar2);
    puVar3 = (undefined4 *)FUN_004c5c70();
    *puVar3 = uVar2;
  }
  return;
}

