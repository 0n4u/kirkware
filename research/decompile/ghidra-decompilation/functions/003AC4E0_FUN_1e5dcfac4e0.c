/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfac4e0
 * RVA: 0x3AC4E0
 * Ghidra symbol: FUN_1e5dcfac4e0
 * Signature: undefined FUN_1e5dcfac4e0(void)
 */

undefined8 FUN_1e5dcfac4e0(undefined8 param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  char *pcVar2;
  char *_Str1;
  int iVar3;
  undefined8 uVar4;
  longlong local_18 [2];
  
  uVar4 = FUN_1e5dcfadb30();
  if ((int)uVar4 != 0) {
    FUN_1e5dcfac350(param_2);
    lVar1 = param_2 + 0xd8;
    iVar3 = FUN_1e5dcfdd4e0(lVar1,param_1);
    if (((char)iVar3 == '\a') ||
       ((iVar3 != 0 &&
        ((iVar3 = FUN_1e5dcfdde10(lVar1,param_1), (char)iVar3 == '\a' ||
         ((iVar3 != 0 &&
          ((iVar3 = FUN_1e5dcfdebd0(lVar1,param_1), (char)iVar3 == '\a' || (iVar3 != 0)))))))))) {
LAB_1e5dcfac56e:
      FUN_1e5dcfac350(param_2);
      return 2;
    }
    *(undefined8 *)(param_2 + 0x120) = param_1;
    *(longlong *)(param_2 + 0xa0) = lVar1;
    uVar4 = FUN_1e5dcfadb30(lVar1,param_2,param_3);
    if ((int)uVar4 != 0) goto LAB_1e5dcfac56e;
  }
  if (param_3 < 0) {
    return uVar4;
  }
  if ((0 < param_3) && ((short)param_3 != 0)) {
    FUN_1e5dcfac350(param_2);
    return 6;
  }
  pcVar2 = *(char **)(param_2 + 0x130);
  if ((((pcVar2 != (char *)0x0) && (_Str1 = *(char **)(param_2 + 0x128), _Str1 != (char *)0x0)) &&
      ((*pcVar2 + 0xb7U & 0xdf) == 0)) &&
     (((pcVar2[1] + 0xadU & 0xdf) == 0 && ((pcVar2[2] + 0xb1U & 0xdf) == 0)))) {
    pcVar2 = pcVar2 + 3;
    iVar3 = strcmp(pcVar2,"10646");
    if (((iVar3 == 0) ||
        ((iVar3 = strcmp(pcVar2,"8859"), iVar3 == 0 && (iVar3 = strcmp(_Str1,"1"), iVar3 == 0)))) ||
       ((iVar3 = strcmp(pcVar2,"646.1991"), iVar3 == 0 && (iVar3 = strcmp(_Str1,"IRV"), iVar3 == 0))
       )) {
      local_18[1] = 0x10003756e6963;
      goto LAB_1e5dcfac65e;
    }
  }
  local_18[1] = 0;
LAB_1e5dcfac65e:
  local_18[0] = param_2;
  uVar4 = FUN_1e5dcf75220(&DAT_1e5dd19b930,0,local_18,0);
  return uVar4;
}

