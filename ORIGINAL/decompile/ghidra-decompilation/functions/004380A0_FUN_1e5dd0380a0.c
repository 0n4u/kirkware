/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0380a0
 * RVA: 0x4380A0
 * Ghidra symbol: FUN_1e5dd0380a0
 * Signature: undefined FUN_1e5dd0380a0(void)
 */

void FUN_1e5dd0380a0(void)

{
  if (DAT_1e5dd3e4120 != (HMODULE)0x0) {
    FreeLibrary(DAT_1e5dd3e4120);
    DAT_1e5dd3e4120 = (HMODULE)0x0;
    DAT_1e5dd3e4128 = 0;
  }
  return;
}

