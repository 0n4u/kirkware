/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd63b0
 * RVA: 0x1D63B0
 * Ghidra symbol: FUN_1e5dcdd63b0
 * Signature: undefined FUN_1e5dcdd63b0(void)
 */

ulonglong FUN_1e5dcdd63b0(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar2 = (ulonglong)(param_1 - 0x200);
  if (((((0x99 < param_1 - 0x200) && (param_1 != 0x1000)) && (param_1 != 0x2000)) &&
      ((param_1 != 0x4000 && (param_1 != 0x8000)))) && (param_1 != 0x800)) {
LAB_1e5dcdd6474:
    return CONCAT71((int7)(uVar2 >> 8),1);
  }
  if (((*(char *)(DAT_1e5dd3ea8c8 + 0x4984) == '\0') ||
      (param_2 == *(uint *)(DAT_1e5dd3ea8c8 + 0x40a8))) ||
     ((param_2 == 0 || (uVar2 = (ulonglong)(param_1 - 0x200), 0x76 < param_1 - 0x200)))) {
    lVar4 = DAT_1e5dd3ea8c8;
    if ((param_1 & 0xf800) != 0) {
      param_1 = FUN_1e5dcdc5a80(DAT_1e5dd3ea8c8);
    }
    lVar3 = (longlong)(int)param_1;
    if (param_2 == 0) {
      return CONCAT71((int7)(int3)(param_1 >> 8),*(char *)(lVar4 + 0x28f8 + lVar3 * 0xc) == '\0');
    }
    uVar1 = *(uint *)(lVar4 + 0x28f0 + lVar3 * 0xc);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 == param_2) goto LAB_1e5dcdd6474;
    if (*(char *)(lVar4 + 0x28f8 + lVar3 * 0xc) == '\0') {
      return (ulonglong)CONCAT31((int3)(uVar1 >> 8),uVar1 == 0xffffffff);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}

