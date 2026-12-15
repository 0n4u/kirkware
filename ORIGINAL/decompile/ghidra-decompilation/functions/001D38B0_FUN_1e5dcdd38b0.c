/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd38b0
 * RVA: 0x1D38B0
 * Ghidra symbol: FUN_1e5dcdd38b0
 * Signature: undefined FUN_1e5dcdd38b0(void)
 */

void FUN_1e5dcdd38b0(undefined8 *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  *(undefined8 *)(lVar1 + 0x4a18) = *param_1;
  iVar2 = 1;
  if (param_2 != 0) {
    iVar2 = param_2;
  }
  *(int *)(lVar1 + 0x4a00) = iVar2;
  return;
}

