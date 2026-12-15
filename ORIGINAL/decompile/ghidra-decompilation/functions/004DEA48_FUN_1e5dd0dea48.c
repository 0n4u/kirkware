/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dea48
 * RVA: 0x4DEA48
 * Ghidra symbol: FUN_1e5dd0dea48
 * Signature: undefined FUN_1e5dd0dea48(void)
 */

undefined4 FUN_1e5dd0dea48(void)

{
  if (DAT_1e5dd2f9280 != 0xffffffff) {
    FlsFree(DAT_1e5dd2f9280);
    DAT_1e5dd2f9280 = 0xffffffff;
  }
  return 1;
}

