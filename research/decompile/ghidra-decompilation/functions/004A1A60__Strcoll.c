/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a1a60
 * RVA: 0x4A1A60
 * Ghidra symbol: _Strcoll
 * Signature: int __cdecl _Strcoll(char * param_1, char * param_2, char * param_3, char * param_4, _Collvec * param_5)
 */

/* Library Function - Single Match
    _Strcoll
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl _Strcoll(char *param_1,char *param_2,char *param_3,char *param_4,_Collvec *param_5)

{
  UINT UVar1;
  int iVar2;
  wchar_t **ppwVar3;
  undefined4 *puVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  
  iVar5 = (int)param_4 - (int)param_3;
  iVar7 = (int)param_2 - (int)param_1;
  if (param_5 == (_Collvec *)0x0) {
    ppwVar3 = ___lc_locale_name_func();
    pwVar6 = ppwVar3[1];
    UVar1 = ___lc_collate_cp_func();
  }
  else {
    pwVar6 = param_5->_LocaleName;
    UVar1 = param_5->_Page;
  }
  if (pwVar6 == (wchar_t *)0x0) {
    iVar2 = iVar5;
    if (iVar7 < iVar5) {
      iVar2 = iVar7;
    }
    iVar2 = memcmp(param_1,param_3,(longlong)iVar2);
    if (((iVar2 == 0) && (iVar7 != iVar5)) && (iVar2 = 1, iVar7 < iVar5)) {
      iVar2 = -1;
    }
  }
  else {
    iVar2 = FUN_1e5dd0a5da0(pwVar6,0x1000,param_1,iVar7,param_3,iVar5,UVar1);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar4 = 0x16;
      iVar2 = 0x7fffffff;
    }
    else {
      iVar2 = iVar2 + -2;
    }
  }
  return iVar2;
}

