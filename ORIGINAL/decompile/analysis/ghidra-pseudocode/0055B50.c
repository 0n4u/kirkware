/* Ghidra decompilation of payload RVA 0x55B50.
   Recorded boundary 77 bytes; Ghidra body 77 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00055b50(undefined8 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*_DAT_007ea548)(param_1,param_2);
  return iVar1 == param_3;
}

