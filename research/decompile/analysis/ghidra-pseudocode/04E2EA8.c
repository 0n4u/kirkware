/* Ghidra decompilation of payload RVA 0x4E2EA8.
   Recorded boundary 92 bytes; Ghidra body 92 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2ea8(undefined8 param_1,undefined4 param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  if (_DAT_00bb80f8 != -1) {
    if (_DAT_00bb80f8 == 0) {
      lVar2 = FUN_004e24f4(0x1f,0x5f8338,0x5f8330,0x5f8338);
      if (lVar2 == 0) goto LAB_004e2eff;
    }
                    /* WARNING: Could not recover jumptable at 0x0056b0d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0058faa0)(param_1,param_2);
    return;
  }
LAB_004e2eff:
  FUN_004cebc4();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

