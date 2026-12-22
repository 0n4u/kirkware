/* Ghidra decompilation of payload RVA 0x4A0D38.
   Recorded boundary 72 bytes; Ghidra body 72 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_004a0d38(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_14;
  
  iVar1 = (*_DAT_0058f2f8)(param_1,8,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    uStack_14 = (*_DAT_0058f2f0)();
  }
  else {
    uStack_14 = 0;
  }
  return CONCAT44(uStack_14,iVar1);
}

