/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd45c0
 * RVA: 0x1D45C0
 * Ghidra symbol: FUN_1e5dcdd45c0
 * Signature: undefined FUN_1e5dcdd45c0(void)
 */

ulonglong FUN_1e5dcdd45c0(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = (ulonglong)param_1;
  if (*(short *)(DAT_1e5dd3ea8c8 + 0x3872 + uVar2 * 2) == 2) {
    uVar1 = param_1 + 0x28f;
    if ((((0x1ff < (int)uVar1) && ((int)uVar1 < 0x29a)) || (uVar1 == 0x1000)) ||
       (((uVar1 == 0x2000 || (uVar1 == 0x4000)) || ((uVar1 == 0x8000 || (uVar1 == 0x800)))))) {
      lVar3 = DAT_1e5dd3ea8c8;
      if ((uVar1 & 0xf800) != 0) {
        uVar1 = FUN_1e5dcdc5a80(DAT_1e5dd3ea8c8);
      }
      uVar2 = ((longlong)(int)uVar1 + 0x36a) * 3;
      if (*(char *)(lVar3 + ((longlong)(int)uVar1 + 0x36a) * 0xc) != '\0') goto LAB_1e5dcdd4645;
    }
    return CONCAT71((int7)(uVar2 >> 8),1);
  }
LAB_1e5dcdd4645:
  return uVar2 & 0xffffffffffffff00;
}

