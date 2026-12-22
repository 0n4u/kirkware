/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e5d0
 * RVA: 0x58E5D0
 * Ghidra symbol: FUN_1e5dd18e5d0
 * Signature: undefined FUN_1e5dd18e5d0(void)
 */

void FUN_1e5dd18e5d0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (0xf < DAT_1e5dd3e52e8) {
    lVar1 = CONCAT71(DAT_1e5dd3e52d0._1_7_,(undefined1)DAT_1e5dd3e52d0);
    lVar2 = lVar1;
    if (0xfff < DAT_1e5dd3e52e8 + 1) {
      lVar2 = *(longlong *)(lVar1 + -8);
      if (0x1f < (lVar1 - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar1 - lVar2,DAT_1e5dd3e52e8 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  DAT_1e5dd3e52e0 = 0;
  DAT_1e5dd3e52e8 = 0xf;
  DAT_1e5dd3e52d0._0_1_ = 0;
  return;
}

