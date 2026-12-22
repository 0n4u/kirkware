/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf98c30
 * RVA: 0x398C30
 * Ghidra symbol: FUN_1e5dcf98c30
 * Signature: undefined FUN_1e5dcf98c30(void)
 */

undefined8 FUN_1e5dcf98c30(longlong param_1,ulonglong param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_1e5dcf7cef0(param_3,*(undefined8 *)
                           (*(longlong *)(param_1 + 0x248) + (param_2 & 0xffffffff) * 8),param_4);
  return 0;
}

