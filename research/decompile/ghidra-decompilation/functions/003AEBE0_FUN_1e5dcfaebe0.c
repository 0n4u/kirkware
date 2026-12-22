/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaebe0
 * RVA: 0x3AEBE0
 * Ghidra symbol: FUN_1e5dcfaebe0
 * Signature: undefined FUN_1e5dcfaebe0(void)
 */

undefined8 FUN_1e5dcfaebe0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_1 + 0xe8);
  FUN_1e5dcf79ae0();
  *(int *)((longlong)param_1 + 0x24) = *(int *)(lVar1 + 0x2c) << 6;
  *(int *)(param_1 + 5) = *(int *)(lVar1 + 0x30) * -0x40;
  *(uint *)(param_1 + 6) = (uint)*(ushort *)(lVar1 + 8) << 6;
  return 0;
}

