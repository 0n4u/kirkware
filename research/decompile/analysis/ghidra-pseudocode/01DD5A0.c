/* Ghidra decompilation of payload RVA 0x1DD5A0.
   Recorded boundary 61 bytes; Ghidra body 61 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dd5a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uStackX_10;
  undefined8 uStackX_18;
  undefined8 uStackX_20;
  
  if (*(char *)(_DAT_007ea8c8 + 0x5fb0) != '\0') {
    uStackX_10 = param_2;
    uStackX_18 = param_3;
    uStackX_20 = param_4;
    FUN_001dd4d0(_DAT_007ea8c8,param_1,&uStackX_10);
  }
  return;
}

