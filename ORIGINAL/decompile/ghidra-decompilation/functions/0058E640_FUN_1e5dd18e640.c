/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e640
 * RVA: 0x58E640
 * Ghidra symbol: FUN_1e5dd18e640
 * Signature: undefined FUN_1e5dd18e640(void)
 */

void FUN_1e5dd18e640(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (0xf < DAT_1e5dd2f8f20) {
    lVar1 = CONCAT71(s_o_status_code_1e5dd2f8f09._0_7_,DAT_1e5dd2f8f08);
    lVar2 = lVar1;
    if (0xfff < DAT_1e5dd2f8f20 + 1) {
      lVar2 = *(longlong *)(lVar1 + -8);
      if (0x1f < (lVar1 - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar1 - lVar2,DAT_1e5dd2f8f20 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  DAT_1e5dd2f8f18 = 0;
  DAT_1e5dd2f8f20 = 0xf;
  DAT_1e5dd2f8f08 = 0;
  return;
}

