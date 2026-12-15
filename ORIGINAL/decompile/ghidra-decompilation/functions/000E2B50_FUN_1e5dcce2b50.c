/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2b50
 * RVA: 0xE2B50
 * Ghidra symbol: FUN_1e5dcce2b50
 * Signature: undefined FUN_1e5dcce2b50(void)
 */

undefined8 FUN_1e5dcce2b50(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (*(ulonglong *)(lVar1 + 0x140) < (ulonglong)(*(longlong *)(lVar1 + 0x88) + param_3)) {
    return 0xffffffff;
  }
  FUN_1e5dcc2a7f0(lVar1 + 0x78);
  return 0;
}

