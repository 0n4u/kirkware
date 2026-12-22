/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcdf30
 * RVA: 0x1CDF30
 * Ghidra symbol: FUN_1e5dcdcdf30
 * Signature: undefined FUN_1e5dcdcdf30(void)
 */

undefined8 FUN_1e5dcdcdf30(uint param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(DAT_1e5dd3ea8c8 + 0x4030);
  uVar2 = (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4028);
  while (uVar1 = uVar2, uVar1 != 0) {
    uVar2 = uVar1 >> 1;
    if (puVar3[uVar2 * 4] < param_1) {
      puVar3 = puVar3 + uVar2 * 4 + 4;
      uVar2 = uVar1 + (-1 - uVar2);
    }
  }
  if ((puVar3 != *(uint **)(DAT_1e5dd3ea8c8 + 0x4030) +
                 (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4028) * 4) && (*puVar3 == param_1)) {
    return *(undefined8 *)(puVar3 + 2);
  }
  return 0;
}

