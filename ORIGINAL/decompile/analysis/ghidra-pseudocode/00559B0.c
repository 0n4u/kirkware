/* Ghidra decompilation of payload RVA 0x559B0.
   Recorded boundary 102 bytes; Ghidra body 102 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000559b0(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined4 uStack_28;
  
  (*_DAT_007ea3c8)(param_1,param_3);
  uStack_28 = param_2;
  if (param_2 < 1) {
    uStack_28 = param_2 + -1;
  }
  (*_DAT_007ea110)(param_1,uStack_28);
  return;
}

