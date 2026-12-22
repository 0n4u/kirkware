/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdae2d0
 * RVA: 0x1AE2D0
 * Ghidra symbol: FUN_1e5dcdae2d0
 * Signature: undefined FUN_1e5dcdae2d0(void)
 */

longlong * FUN_1e5dcdae2d0(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar3 = param_3;
  while (lVar2 = lVar3 + 0x1a0, lVar2 != lVar1) {
    FUN_1e5dcdaed90(lVar3,lVar2);
    lVar3 = lVar2;
  }
  FUN_1e5dccc1570(*(longlong *)(param_1 + 8) + -0x1a0);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -0x1a0;
  *param_2 = param_3;
  return param_2;
}

