/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35e20
 * RVA: 0x35E20
 * Ghidra symbol: FUN_1e5dcc35e20
 * Signature: undefined FUN_1e5dcc35e20(void)
 */

void FUN_1e5dcc35e20(longlong param_1)

{
  ulonglong uVar1;
  
  for (uVar1 = 0; uVar1 < 0x100; uVar1 = uVar1 + 1) {
    FUN_1e5dcc37dd0(uVar1 * 0x100 + param_1);
  }
  return;
}

