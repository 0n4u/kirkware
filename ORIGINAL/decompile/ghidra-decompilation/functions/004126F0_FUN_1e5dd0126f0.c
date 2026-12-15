/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0126f0
 * RVA: 0x4126F0
 * Ghidra symbol: FUN_1e5dd0126f0
 * Signature: undefined FUN_1e5dd0126f0(void)
 */

undefined1 * FUN_1e5dd0126f0(int param_1,undefined1 *param_2,longlong param_3)

{
  int iVar1;
  DWORD dwErrCode;
  DWORD DVar2;
  int *piVar3;
  longlong lVar4;
  undefined1 *puVar5;
  
  dwErrCode = GetLastError();
  piVar3 = (int *)FUN_1e5dd0c5c70();
  iVar1 = *piVar3;
  if (param_3 == 0) {
    param_2 = (undefined1 *)0x0;
  }
  else {
    *param_2 = 0;
    if ((param_1 < 0) || (piVar3 = (int *)FUN_1e5dd0d6cc8(), *piVar3 <= param_1)) {
      lVar4 = FUN_1e5dd012fe0(param_1,param_2,param_3);
      if ((lVar4 == 0) && (lVar4 = FUN_1e5dd012f00(param_1,param_2), lVar4 == 0)) {
        FUN_1e5dcfe9aa0(param_2,param_3,"Unknown error %d (%#x)",param_1,param_1);
      }
    }
    else {
      lVar4 = FUN_1e5dd0d6cc0();
      FUN_1e5dcfe9aa0(param_2,param_3,&DAT_1e5dd24786c,
                      *(undefined8 *)(lVar4 + (longlong)param_1 * 8));
    }
    puVar5 = (undefined1 *)FUN_1e5dd0be0f0(param_2,10);
    if ((puVar5 != (undefined1 *)0x0) && (1 < (longlong)puVar5 - (longlong)param_2)) {
      *puVar5 = 0;
    }
    puVar5 = (undefined1 *)FUN_1e5dd0be0f0(param_2,0xd);
    if ((puVar5 != (undefined1 *)0x0) && (0 < (longlong)puVar5 - (longlong)param_2)) {
      *puVar5 = 0;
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

