/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dea04
 * RVA: 0x4DEA04
 * Ghidra symbol: FUN_1e5dd0dea04
 * Signature: undefined FUN_1e5dd0dea04(void)
 */

undefined4 FUN_1e5dd0dea04(void)

{
  longlong lVar1;
  
  DAT_1e5dd3e5c8c = FUN_1e5dd0e30f4();
  DAT_1e5dd2f9280 = FlsAlloc(FUN_1e5dd0de630);
  if (DAT_1e5dd2f9280 != 0xffffffff) {
    lVar1 = FUN_1e5dd0de918();
    if (lVar1 != 0) {
      return 1;
    }
    FUN_1e5dd0dea48(0);
  }
  return 0;
}

