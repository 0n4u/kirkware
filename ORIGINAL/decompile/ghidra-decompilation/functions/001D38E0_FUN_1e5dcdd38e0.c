/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd38e0
 * RVA: 0x1D38E0
 * Ghidra symbol: FUN_1e5dcdd38e0
 * Signature: undefined FUN_1e5dcdd38e0(void)
 */

void FUN_1e5dcdd38e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 0x10;
  uVar1 = *param_2;
  *(undefined8 *)(lVar2 + 0x4a34) = *param_1;
  *(undefined8 *)(lVar2 + 0x4a3c) = uVar1;
  *(undefined8 *)(lVar2 + 0x4a48) = 0;
  *(undefined8 *)(lVar2 + 0x4a50) = 0;
  return;
}

