/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd69c20
 * RVA: 0x169C20
 * Ghidra symbol: FUN_1e5dcd69c20
 * Signature: undefined FUN_1e5dcd69c20(void)
 */

ulonglong FUN_1e5dcd69c20(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  if (*(ulonglong *)(param_1 + 0x10) < param_3) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    param_3 = *(ulonglong *)(param_1 + 0x10);
  }
  FUN_1e5dd16b4d0(*(undefined8 *)(param_1 + 8),param_2,param_3);
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - param_3;
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + param_3;
  return param_3;
}

