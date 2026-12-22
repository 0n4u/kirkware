/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfac690
 * RVA: 0x3AC690
 * Ghidra symbol: FUN_1e5dcfac690
 * Signature: undefined FUN_1e5dcfac690(void)
 */

undefined8 FUN_1e5dcfac690(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_1e5dcf79ae0(lVar1);
  *(int *)((longlong)param_1 + 0x24) = *(int *)(lVar1 + 0x150) << 6;
  *(int *)(param_1 + 5) = *(int *)(lVar1 + 0x154) * -0x40;
  *(int *)(param_1 + 6) = (int)*(short *)(lVar1 + 0x170) << 6;
  return 0;
}

