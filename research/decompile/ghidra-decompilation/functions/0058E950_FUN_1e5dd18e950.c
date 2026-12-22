/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e950
 * RVA: 0x58E950
 * Ghidra symbol: FUN_1e5dd18e950
 * Signature: undefined FUN_1e5dd18e950(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18e950(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (0xf < DAT_1e5dd3e5248) {
    lVar1 = CONCAT71(DAT_1e5dd3e5230._1_7_,(undefined1)DAT_1e5dd3e5230);
    lVar2 = lVar1;
    if (0xfff < DAT_1e5dd3e5248 + 1) {
      lVar2 = *(longlong *)(lVar1 + -8);
      if (0x1f < (lVar1 - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar1 - lVar2,DAT_1e5dd3e5248 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  _DAT_1e5dd3e5240 = 0;
  DAT_1e5dd3e5248 = 0xf;
  DAT_1e5dd3e5230._0_1_ = 0;
  return;
}

