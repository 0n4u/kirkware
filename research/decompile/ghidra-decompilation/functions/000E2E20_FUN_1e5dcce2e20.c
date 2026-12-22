/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2e20
 * RVA: 0xE2E20
 * Ghidra symbol: FUN_1e5dcce2e20
 * Signature: undefined FUN_1e5dcce2e20(void)
 */

undefined8 FUN_1e5dcce2e20(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x30) + 0x100) + 8);
  if (*(ulonglong *)(*(longlong *)(param_1 + 0x30) + 0x130) <
      (ulonglong)(*(longlong *)(lVar1 + -0x10) + param_3)) {
    return 0xffffffff;
  }
  FUN_1e5dcc2a7f0(lVar1 + -0x20);
  return 0;
}

