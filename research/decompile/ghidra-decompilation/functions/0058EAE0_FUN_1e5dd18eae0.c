/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18eae0
 * RVA: 0x58EAE0
 * Ghidra symbol: FUN_1e5dd18eae0
 * Signature: undefined FUN_1e5dd18eae0(void)
 */

void FUN_1e5dd18eae0(void)

{
  longlong lVar1;
  
  if (0xf < DAT_1e5dd2f8f60) {
    if (0xfff < DAT_1e5dd2f8f60 + 1) {
      lVar1 = *(longlong *)(CONCAT71(DAT_1e5dd2f8f48._1_7_,(undefined1)DAT_1e5dd2f8f48) + -8);
      if (0x1f < (CONCAT71(DAT_1e5dd2f8f48._1_7_,(undefined1)DAT_1e5dd2f8f48) - lVar1) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar1,DAT_1e5dd2f8f60 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  DAT_1e5dd2f8f58 = 0;
  DAT_1e5dd2f8f60 = 0xf;
  DAT_1e5dd2f8f48._0_1_ = 0;
  return;
}

