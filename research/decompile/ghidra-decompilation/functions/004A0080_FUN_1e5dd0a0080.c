/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0080
 * RVA: 0x4A0080
 * Ghidra symbol: FUN_1e5dd0a0080
 * Signature: undefined FUN_1e5dd0a0080(void)
 */

UINT * FUN_1e5dd0a0080(UINT *param_1)

{
  wchar_t *pwVar1;
  UINT UVar2;
  wchar_t **ppwVar3;
  ushort *puVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  UVar2 = ___lc_codepage_func();
  *param_1 = UVar2;
  UVar2 = FUN_1e5dd0dbb48();
  param_1[1] = UVar2;
  ppwVar3 = ___lc_locale_name_func();
  uVar5 = 0;
  pwVar1 = ppwVar3[2];
  param_1[2] = (uint)(pwVar1 == (wchar_t *)0x0);
  if (pwVar1 != (wchar_t *)0x0) {
    puVar4 = __pctype_func();
    uVar7 = uVar5;
    do {
      if ((short)*puVar4 < 0) {
        *(byte *)(((longlong)uVar5 >> 3) + 0xc + (longlong)param_1) =
             *(byte *)(((longlong)uVar5 >> 3) + 0xc + (longlong)param_1) |
             (byte)(1 << ((uint)uVar7 & 7));
      }
      uVar6 = (uint)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while ((int)uVar6 < 0x100);
  }
  return param_1;
}

