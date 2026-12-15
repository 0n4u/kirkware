/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0910
 * RVA: 0x4A0910
 * Ghidra symbol: FUN_1e5dd0a0910
 * Signature: undefined FUN_1e5dd0a0910(void)
 */

UINT * FUN_1e5dd0a0910(UINT *param_1)

{
  ushort *puVar1;
  wchar_t *pwVar2;
  UINT UVar3;
  undefined8 *puVar4;
  ushort *puVar5;
  wchar_t **ppwVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  UVar3 = ___lc_codepage_func();
  *param_1 = UVar3;
  puVar4 = (undefined8 *)_calloc_base(0x100,2);
  *(undefined8 **)(param_1 + 2) = puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    puVar5 = __pctype_func();
    *(ushort **)(param_1 + 2) = puVar5;
    param_1[4] = 0;
  }
  else {
    puVar5 = __pctype_func();
    lVar8 = 4;
    do {
      uVar7 = *(undefined8 *)(puVar5 + 4);
      *puVar4 = *(undefined8 *)puVar5;
      puVar4[1] = uVar7;
      uVar7 = *(undefined8 *)(puVar5 + 0xc);
      puVar4[2] = *(undefined8 *)(puVar5 + 8);
      puVar4[3] = uVar7;
      uVar7 = *(undefined8 *)(puVar5 + 0x14);
      puVar4[4] = *(undefined8 *)(puVar5 + 0x10);
      puVar4[5] = uVar7;
      uVar7 = *(undefined8 *)(puVar5 + 0x1c);
      puVar4[6] = *(undefined8 *)(puVar5 + 0x18);
      puVar4[7] = uVar7;
      uVar7 = *(undefined8 *)(puVar5 + 0x24);
      puVar4[8] = *(undefined8 *)(puVar5 + 0x20);
      puVar4[9] = uVar7;
      uVar7 = *(undefined8 *)(puVar5 + 0x2c);
      puVar4[10] = *(undefined8 *)(puVar5 + 0x28);
      puVar4[0xb] = uVar7;
      uVar7 = *(undefined8 *)(puVar5 + 0x34);
      puVar4[0xc] = *(undefined8 *)(puVar5 + 0x30);
      puVar4[0xd] = uVar7;
      puVar1 = puVar5 + 0x38;
      uVar7 = *(undefined8 *)(puVar5 + 0x3c);
      puVar5 = puVar5 + 0x40;
      puVar4[0xe] = *(undefined8 *)puVar1;
      puVar4[0xf] = uVar7;
      lVar8 = lVar8 + -1;
      puVar4 = puVar4 + 0x10;
    } while (lVar8 != 0);
    param_1[4] = 1;
  }
  ppwVar6 = ___lc_locale_name_func();
  pwVar2 = ppwVar6[1];
  *(wchar_t **)(param_1 + 6) = pwVar2;
  if (pwVar2 != (wchar_t *)0x0) {
    uVar7 = FUN_1e5dd0d4350();
    *(undefined8 *)(param_1 + 6) = uVar7;
  }
  return param_1;
}

