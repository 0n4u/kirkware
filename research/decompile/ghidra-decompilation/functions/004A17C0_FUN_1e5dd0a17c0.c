/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a17c0
 * RVA: 0x4A17C0
 * Ghidra symbol: FUN_1e5dd0a17c0
 * Signature: undefined FUN_1e5dd0a17c0(void)
 */

ulonglong FUN_1e5dd0a17c0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                         UINT *param_5)

{
  UINT UVar1;
  int iVar2;
  wchar_t **ppwVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  ulonglong uVar6;
  int iVar7;
  
  uVar4 = param_4 - param_3;
  if (param_5 == (UINT *)0x0) {
    ppwVar3 = ___lc_locale_name_func();
    pwVar5 = ppwVar3[1];
    UVar1 = ___lc_collate_cp_func();
  }
  else {
    pwVar5 = *(wchar_t **)(param_5 + 2);
    UVar1 = *param_5;
  }
  if ((pwVar5 == (wchar_t *)0x0) && (UVar1 == 0)) {
    uVar6 = uVar4;
    if (uVar4 <= (ulonglong)(param_2 - param_1)) {
      FUN_1e5dd16b4d0(param_1,param_3,uVar4);
    }
  }
  else {
    iVar2 = FUN_1e5dd0a5a94(pwVar5,0x400,param_3,uVar4 & 0xffffffff,0,0,UVar1,1);
    uVar6 = 0xffffffffffffffff;
    if (iVar2 != 0) {
      iVar7 = (int)(param_2 - param_1);
      uVar6 = (longlong)iVar2;
      if (iVar2 <= iVar7) {
        FUN_1e5dd0a5a94(pwVar5,0x400,param_3,uVar4 & 0xffffffff,param_1,iVar7,UVar1,1);
      }
    }
  }
  return uVar6;
}

