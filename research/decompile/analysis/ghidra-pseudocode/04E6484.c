/* Ghidra decompilation of payload RVA 0x4E6484.
   Recorded boundary 144 bytes; Ghidra body 144 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e6484(uint param_1,ulonglong param_2)

{
  bool bVar1;
  
  if (param_1 < 0xdead) {
    if (param_1 != 0xdeac) {
      if (param_1 < 0xc434) {
        if ((((param_1 != 0xc433) && (param_1 != 0x2a)) && (param_1 != 0xc42c)) &&
           ((param_1 != 0xc42d && (param_1 != 0xc42e)))) {
          bVar1 = param_1 == 0xc431;
LAB_004e64d1:
          if (!bVar1) goto LAB_004e64d5;
        }
      }
      else if (param_1 != 0xc435) {
        if (param_1 == 0xd698) goto LAB_004e650f;
        if (param_1 != 0xdeaa) {
          bVar1 = param_1 == 0xdeab;
          goto LAB_004e64d1;
        }
      }
    }
  }
  else if ((((param_1 != 0xdead) && (param_1 != 0xdeae)) && (param_1 != 0xdeaf)) &&
          (((param_1 != 0xdeb0 && (param_1 != 0xdeb1)) &&
           ((param_1 != 0xdeb2 && ((param_1 != 0xdeb3 && (param_1 != 65000)))))))) {
    if (param_1 != 0xfde9) goto LAB_004e64d5;
LAB_004e650f:
    param_2 = (ulonglong)((uint)param_2 & 8);
    goto LAB_004e64d5;
  }
  param_2 = 0;
LAB_004e64d5:
                    /* WARNING: Could not recover jumptable at 0x004e64d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0058f2f8)(param_1,param_2);
  return;
}

