/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11f270
 * RVA: 0x51F270
 * Ghidra symbol: FUN_1e5dd11f270
 * Signature: undefined FUN_1e5dd11f270(void)
 */

void FUN_1e5dd11f270(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if (*param_1 != 0) {
      FUN_1e5dd1016d0(*param_1,param_1[1]);
    }
    thunk_FUN_1e5dd0e06e0(param_1[2]);
    FUN_1e5dd1016b0(param_1,0x18);
  }
  return;
}

