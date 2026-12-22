/* Ghidra decompilation of payload RVA 0x52DC0.
   Recorded boundary 95 bytes; Ghidra body 95 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00052dc0(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  
  (*_DAT_007ea278)(param_1,param_2,1);
  iVar1 = (*_DAT_007ea160)(param_1,param_2);
  return iVar1 != 0;
}

