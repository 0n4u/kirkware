/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a09d8
 * RVA: 0x4A09D8
 * Ghidra symbol: FUN_1e5dd0a09d8
 * Signature: undefined FUN_1e5dd0a09d8(void)
 */

uint FUN_1e5dd0a09d8(uint param_1,UINT *param_2)

{
  UINT UVar1;
  int iVar2;
  wchar_t **ppwVar3;
  ushort *puVar4;
  ushort uVar5;
  wchar_t *pwVar6;
  undefined8 uVar7;
  undefined1 local_res10;
  undefined1 local_res11;
  undefined1 local_res12;
  byte local_res18;
  undefined1 local_res19;
  
  if (param_2 == (UINT *)0x0) {
    ppwVar3 = ___lc_locale_name_func();
    pwVar6 = ppwVar3[2];
    UVar1 = ___lc_codepage_func();
  }
  else {
    pwVar6 = *(wchar_t **)(param_2 + 6);
    UVar1 = *param_2;
  }
  if (pwVar6 == (wchar_t *)0x0) {
    if (param_1 - 0x41 < 0x1a) {
      return param_1 + 0x20;
    }
    return param_1;
  }
  if (param_1 < 0x100) {
    if (param_2 == (UINT *)0x0) {
      iVar2 = isupper(param_1);
      if (iVar2 == 0) {
        return param_1;
      }
LAB_1e5dd0a0a85:
      puVar4 = __pctype_func();
      uVar5 = puVar4[(int)param_1 >> 8 & 0xff] & 0x8000;
      goto LAB_1e5dd0a0a63;
    }
    if ((*(byte *)(*(longlong *)(param_2 + 2) + (longlong)(int)param_1 * 2) & 1) == 0) {
      return param_1;
    }
  }
  else if (param_2 == (UINT *)0x0) goto LAB_1e5dd0a0a85;
  uVar5 = *(ushort *)(*(longlong *)(param_2 + 2) + ((longlong)(int)param_1 >> 8 & 0xffU) * 2) >> 0xf
  ;
LAB_1e5dd0a0a63:
  if (uVar5 == 0) {
    uVar7 = 1;
    local_res11 = 0;
    local_res10 = (char)param_1;
  }
  else {
    uVar7 = 2;
    local_res12 = 0;
    local_res10 = (char)(param_1 >> 8);
    local_res11 = (char)param_1;
  }
  iVar2 = FUN_1e5dd0a5a94(pwVar6,0x100,&local_res10,uVar7,&local_res18,3,UVar1,1);
  if ((iVar2 != 0) && (param_1 = (uint)local_res18, iVar2 != 1)) {
    param_1 = (uint)CONCAT11(local_res18,local_res19);
  }
  return param_1;
}

