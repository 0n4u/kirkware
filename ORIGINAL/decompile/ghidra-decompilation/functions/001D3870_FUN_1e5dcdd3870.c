/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3870
 * RVA: 0x1D3870
 * Ghidra symbol: FUN_1e5dcdd3870
 * Signature: undefined FUN_1e5dcdd3870(void)
 */

void FUN_1e5dcdd3870(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 1;
  *(undefined8 *)(lVar2 + 0x4a08) = *param_1;
  uVar1 = *param_3;
  iVar3 = 1;
  if (param_2 != 0) {
    iVar3 = param_2;
  }
  *(int *)(lVar2 + 0x49fc) = iVar3;
  *(undefined8 *)(lVar2 + 0x4a10) = uVar1;
  return;
}

