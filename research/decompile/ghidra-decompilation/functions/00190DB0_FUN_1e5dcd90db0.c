/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90db0
 * RVA: 0x190DB0
 * Ghidra symbol: FUN_1e5dcd90db0
 * Signature: undefined FUN_1e5dcd90db0(void)
 */

longlong FUN_1e5dcd90db0(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x130) {
    FUN_1e5dcd90f50(param_3,param_1);
    param_3 = param_3 + 0x130;
  }
  return param_3;
}

