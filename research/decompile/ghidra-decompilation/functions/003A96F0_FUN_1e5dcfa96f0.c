/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa96f0
 * RVA: 0x3A96F0
 * Ghidra symbol: FUN_1e5dcfa96f0
 * Signature: undefined FUN_1e5dcfa96f0(void)
 */

void FUN_1e5dcfa96f0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcf76700(*(longlong *)(*param_1 + 0x2b8) + 0xa8,param_1[8]);
  if (lVar1 != 0) {
    FUN_1e5dcf75750(param_1[8]);
    param_1[8] = 0;
  }
  return;
}

