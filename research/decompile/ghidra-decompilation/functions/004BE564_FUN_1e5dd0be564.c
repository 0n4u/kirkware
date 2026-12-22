/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be564
 * RVA: 0x4BE564
 * Ghidra symbol: FUN_1e5dd0be564
 * Signature: undefined FUN_1e5dd0be564(void)
 */

undefined1 FUN_1e5dd0be564(void)

{
  if (DAT_1e5dd2f8f90 != -1) {
    __vcrt_FlsFree();
    DAT_1e5dd2f8f90 = -1;
  }
  return 1;
}

