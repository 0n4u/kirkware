/* Ghidra decompilation of payload RVA 0x55BA0.
   Recorded boundary 84 bytes; Ghidra body 84 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00055ba0(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uStack_14;
  
  iVar1 = (*_DAT_007ea548)(param_1,param_2);
  if ((iVar1 == 0) || (iVar1 == -1)) {
    uStack_14 = 1;
  }
  else {
    uStack_14 = 0;
  }
  return uStack_14;
}

