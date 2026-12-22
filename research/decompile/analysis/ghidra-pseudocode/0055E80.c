/* Ghidra decompilation of payload RVA 0x55E80.
   Recorded boundary 77 bytes; Ghidra body 77 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00055e80(undefined8 param_1,int param_2)

{
  undefined4 uStack_18;
  
  for (uStack_18 = 0; uStack_18 < param_2; uStack_18 = uStack_18 + 1) {
    (*_DAT_007ea138)(param_1,0xffffffff);
  }
  return;
}

