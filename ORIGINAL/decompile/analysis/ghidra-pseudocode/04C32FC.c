/* Ghidra decompilation of payload RVA 0x4C32FC.
   Recorded boundary 284 bytes; Ghidra body 284 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c32fc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 auStack_4b8 [32];
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_478;
  undefined1 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined2 uStack_460;
  undefined4 uStack_450;
  undefined1 uStack_44c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_006f8b80 ^ (ulonglong)auStack_4b8;
  uVar1 = param_1[1];
  uVar2 = *(undefined8 *)*param_1;
  uVar3 = FUN_004e1f3c(uVar2);
  uStack_480 = *(undefined8 *)param_1[4];
  uStack_38 = *(undefined8 *)*param_1;
  uStack_488 = *(undefined8 *)param_1[3];
  uStack_498 = *(undefined8 *)param_1[2];
  uStack_490 = param_1[1];
  uStack_478 = 0;
  uStack_470 = 0;
  uStack_46c = 0;
  uStack_468 = 0;
  uStack_460 = 0;
  uStack_450 = 0;
  uStack_30 = 0;
  uStack_474 = 0;
  uStack_44c = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  FUN_004c3514(&uStack_498);
  FUN_004e06e0(uStack_40);
  uStack_40 = 0;
  FUN_004e2004(uVar3,uVar2,uVar1);
  FUN_0049c9b0(uStack_28 ^ (ulonglong)auStack_4b8);
  return;
}

