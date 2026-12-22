/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd84e0
 * RVA: 0x1D84E0
 * Ghidra symbol: FUN_1e5dcdd84e0
 * Signature: undefined FUN_1e5dcdd84e0(void)
 */

longlong FUN_1e5dcdd84e0(undefined8 param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x4ae0);
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ad0) <= *piVar1) {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    return (ulonglong)(uint3)((uint)*piVar1 >> 8) << 8;
  }
  uVar2 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),param_1);
  lVar3 = FUN_1e5dcdd8440(uVar2,param_2 | 0x141);
  return lVar3;
}

