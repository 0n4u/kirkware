/* Ghidra decompilation of payload RVA 0x78EE0.
   Recorded boundary 109 bytes; Ghidra body 109 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00078ee0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 unaff_RBX;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    FUN_0002a450(puVar1 + 3);
    FUN_0049c290(puVar1,0x30);
    puVar1 = puVar2;
  }
  if ((*param_1 != 0) &&
     (iVar3 = (*_DAT_0058f218)(_DAT_007e6310,0,*param_1,param_4,unaff_RBX), iVar3 == 0)) {
    uVar4 = (*_DAT_0058f2f0)();
    uVar4 = FUN_004c5b30(uVar4);
    puVar5 = (undefined4 *)FUN_004c5c70();
    *puVar5 = uVar4;
  }
  return;
}

