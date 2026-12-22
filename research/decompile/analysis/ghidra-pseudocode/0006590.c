/* Ghidra decompilation of payload RVA 0x6590.
   Recorded boundary 32 bytes; Ghidra body 32 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00006590(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 unaff_RBX;
  
  FUN_0000e9c0(param_1 + 0x18);
  puVar1 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    FUN_0049c290(puVar1,0x18);
    puVar1 = puVar2;
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if ((lVar3 != 0) &&
     (iVar4 = (*_DAT_0058f218)(_DAT_007e6310,0,lVar3,param_4,unaff_RBX), iVar4 == 0)) {
    uVar5 = (*_DAT_0058f2f0)();
    uVar5 = FUN_004c5b30(uVar5);
    puVar6 = (undefined4 *)FUN_004c5c70();
    *puVar6 = uVar5;
  }
  return;
}

