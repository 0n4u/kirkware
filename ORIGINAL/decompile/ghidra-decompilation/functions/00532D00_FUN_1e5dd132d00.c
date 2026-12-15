/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132d00
 * RVA: 0x532D00
 * Ghidra symbol: FUN_1e5dd132d00
 * Signature: undefined FUN_1e5dd132d00(void)
 */

void FUN_1e5dd132d00(longlong param_1)

{
  if (param_1 != 0) {
    FUN_1e5dd101aa0();
    FUN_1e5dd1016b0(param_1,0x80);
    *(undefined4 *)(param_1 + 0x6c) = 10000;
  }
  return;
}

