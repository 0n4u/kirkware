/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a1dfc
 * RVA: 0x4A1DFC
 * Ghidra symbol: FUN_1e5dd0a1dfc
 * Signature: undefined FUN_1e5dd0a1dfc(void)
 */

longlong FUN_1e5dd0a1dfc(longlong param_1,ulonglong param_2)

{
  *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 0xb0);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0xc0);
  }
  return param_1;
}

