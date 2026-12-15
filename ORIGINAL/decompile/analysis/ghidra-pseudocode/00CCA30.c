/* Ghidra decompilation of payload RVA 0xCCA30.
   Recorded boundary 445 bytes; Ghidra body 445 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cca30(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [40];
  
  uVar2 = FUN_0000ca20(auStack_68,0x6668e0);
  cVar1 = FUN_00057680(param_1,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_0000ca20(auStack_48,0x6668e0);
    FUN_00057a60(param_1,uVar2);
    FUN_00055ed0(param_1,0xca600);
    (*_DAT_007ea158)(param_1,0xfffffffe,0x66583c);
    FUN_00055ed0(param_1,0xcc960);
    (*_DAT_007ea158)(param_1,0xfffffffe,0x662200);
    FUN_00055ed0(param_1,0xcb510);
    (*_DAT_007ea158)(param_1,0xfffffffe,0x661d88);
    FUN_00055ed0(param_1,0xcc410);
    (*_DAT_007ea158)(param_1,0xfffffffe,0x661dd0);
    FUN_00055e80(param_1,1);
  }
  uVar2 = FUN_0000ca20(auStack_28,0x6668e0);
  FUN_00057e30(param_1,param_2,uVar2);
  return;
}

