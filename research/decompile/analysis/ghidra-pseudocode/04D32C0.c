/* Ghidra decompilation of payload RVA 0x4D32C0.
   Recorded boundary 100 bytes; Ghidra body 100 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004d32c0(undefined4 param_1)

{
  short sVar1;
  float fVar2;
  
  sVar1 = FUN_004e23b0();
  if (sVar1 != 0) {
    if ((sVar1 != 1) && (sVar1 != 2)) {
      fVar2 = (float)FUN_004d3330(param_1);
      if ((_DAT_005f60d4 <= fVar2) && (fVar2 <= _DAT_005f60d0)) {
        return (int)fVar2;
      }
    }
    FUN_004e3690(1);
  }
  return 0;
}

