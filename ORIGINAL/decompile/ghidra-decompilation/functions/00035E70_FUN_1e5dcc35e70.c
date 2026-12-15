/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35e70
 * RVA: 0x35E70
 * Ghidra symbol: FUN_1e5dcc35e70
 * Signature: undefined FUN_1e5dcc35e70(void)
 */

void FUN_1e5dcc35e70(longlong param_1)

{
  ulonglong uVar1;
  
  for (uVar1 = 0; uVar1 < 0x4000; uVar1 = uVar1 + 1) {
    FUN_1e5dcc37ed0(uVar1 * 0xc0 + param_1);
  }
  return;
}

