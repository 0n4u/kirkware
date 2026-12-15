/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2920
 * RVA: 0xE2920
 * Ghidra symbol: FUN_1e5dcce2920
 * Signature: undefined FUN_1e5dcce2920(void)
 */

undefined8 FUN_1e5dcce2920(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  if ((*(longlong *)(lVar1 + 0x118) != *(longlong *)(lVar1 + 0x138)) &&
     ((ulonglong)(*(longlong *)(lVar1 + 0xa8) + param_3) <= *(ulonglong *)(lVar1 + 0x128))) {
    FUN_1e5dcc2a7f0(lVar1 + 0x98);
    return 0;
  }
  return 0xffffffff;
}

