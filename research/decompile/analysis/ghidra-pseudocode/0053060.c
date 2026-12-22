/* Ghidra decompilation of payload RVA 0x53060.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00053060(undefined8 param_1,int param_2)

{
  (*_DAT_007ea168)(param_1,param_2);
  if (param_2 < 0) {
    (*_DAT_007ea138)(param_1,param_2);
  }
  (*_DAT_007ea1d8)(param_1,0xffffd8f0);
  return;
}

