/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf91a20
 * RVA: 0x391A20
 * Ghidra symbol: FUN_1e5dcf91a20
 * Signature: undefined FUN_1e5dcf91a20(void)
 */

void FUN_1e5dcf91a20(longlong param_1,uint param_2,undefined4 param_3)

{
  FUN_1e5dcf8c370();
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x230) + (ulonglong)param_2 * 4) = param_3;
  }
  return;
}

