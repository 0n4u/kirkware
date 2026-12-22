/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18ea70
 * RVA: 0x58EA70
 * Ghidra symbol: FUN_1e5dd18ea70
 * Signature: undefined FUN_1e5dd18ea70(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18ea70(void)

{
  longlong lVar1;
  
  if (0xf < DAT_1e5dd2f8f40) {
    if (0xfff < DAT_1e5dd2f8f40 + 1) {
      lVar1 = *(longlong *)(CONCAT71(DAT_1e5dd2f8f28._1_7_,(undefined1)DAT_1e5dd2f8f28) + -8);
      if (0x1f < (CONCAT71(DAT_1e5dd2f8f28._1_7_,(undefined1)DAT_1e5dd2f8f28) - lVar1) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar1,DAT_1e5dd2f8f40 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  _DAT_1e5dd2f8f38 = 0;
  DAT_1e5dd2f8f40 = 0xf;
  DAT_1e5dd2f8f28._0_1_ = 0;
  return;
}

