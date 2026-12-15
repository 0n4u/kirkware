/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c450
 * RVA: 0x38C450
 * Ghidra symbol: FUN_1e5dcf8c450
 * Signature: undefined FUN_1e5dcf8c450(void)
 */

void FUN_1e5dcf8c450(longlong param_1,ulonglong param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_1e5dcf8c370();
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = FUN_1e5dcf8a050(param_1);
    iVar3 = FUN_1e5dcf753e0(param_3,uVar2);
    piVar1 = (int *)(*(longlong *)(param_1 + 0x230) + (param_2 & 0xffffffff) * 4);
    *piVar1 = *piVar1 + iVar3;
  }
  return;
}

