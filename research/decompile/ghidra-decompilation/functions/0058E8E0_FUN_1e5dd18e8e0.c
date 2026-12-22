/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e8e0
 * RVA: 0x58E8E0
 * Ghidra symbol: FUN_1e5dd18e8e0
 * Signature: undefined FUN_1e5dd18e8e0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18e8e0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (0xf < DAT_1e5dd2f8f00) {
    lVar1 = CONCAT71(s_rotocol_error_1e5dd2f8ee9._0_7_,DAT_1e5dd2f8ee8);
    lVar2 = lVar1;
    if (0xfff < DAT_1e5dd2f8f00 + 1) {
      lVar2 = *(longlong *)(lVar1 + -8);
      if (0x1f < (lVar1 - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar1 - lVar2,DAT_1e5dd2f8f00 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  _DAT_1e5dd2f8ef8 = 0;
  DAT_1e5dd2f8f00 = 0xf;
  DAT_1e5dd2f8ee8 = 0;
  return;
}

