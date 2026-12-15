/* Ghidra decompilation of payload RVA 0x55C00.
   Recorded boundary 71 bytes; Ghidra body 71 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00055c00(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*_DAT_007ea548)(param_1,param_2);
  return iVar1 == 1;
}

