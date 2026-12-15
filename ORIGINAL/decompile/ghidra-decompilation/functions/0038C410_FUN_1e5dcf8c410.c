/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c410
 * RVA: 0x38C410
 * Ghidra symbol: FUN_1e5dcf8c410
 * Signature: undefined FUN_1e5dcf8c410(void)
 */

void FUN_1e5dcf8c410(longlong param_1,uint param_2,int param_3)

{
  int *piVar1;
  
  FUN_1e5dcf8c370();
  if (*(int *)(param_1 + 0x18) == 0) {
    piVar1 = (int *)(*(longlong *)(param_1 + 0x230) + (ulonglong)param_2 * 4);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

