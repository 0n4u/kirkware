/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd012820
 * RVA: 0x412820
 * Ghidra symbol: FUN_1e5dd012820
 * Signature: undefined FUN_1e5dd012820(void)
 */

undefined1 * FUN_1e5dd012820(undefined4 param_1,undefined1 *param_2,longlong param_3)

{
  int iVar1;
  DWORD dwErrCode;
  DWORD DVar2;
  int *piVar3;
  longlong lVar4;
  
  dwErrCode = GetLastError();
  piVar3 = (int *)FUN_1e5dd0c5c70();
  iVar1 = *piVar3;
  if (param_3 == 0) {
    param_2 = (undefined1 *)0x0;
  }
  else {
    *param_2 = 0;
    lVar4 = FUN_1e5dd012f00(param_1,param_2,param_3);
    if (lVar4 == 0) {
      FUN_1e5dcfe9aa0(param_2,param_3,"Unknown error %lu (0x%08lX)",param_1,param_1);
    }
    piVar3 = (int *)FUN_1e5dd0c5c70();
    if (*piVar3 != iVar1) {
      piVar3 = (int *)FUN_1e5dd0c5c70();
      *piVar3 = iVar1;
    }
    DVar2 = GetLastError();
    if (dwErrCode != DVar2) {
      SetLastError(dwErrCode);
    }
  }
  return param_2;
}

