/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ea520
 * RVA: 0x4EA520
 * Ghidra symbol: FUN_1e5dd0ea520
 * Signature: undefined FUN_1e5dd0ea520(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dd0ea520(undefined8 param_1,int param_2,undefined8 param_3,uint param_4,
                        longlong *param_5)

{
  int iVar1;
  DWORD DVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackY_108 [32];
  undefined4 local_d8 [4];
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_108;
  lVar3 = 0;
  *param_5 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_1e5dd0ea3a4(param_1,param_3,param_4,local_c8);
    if (iVar1 != 0) {
      lVar3 = _calloc_base((longlong)iVar1,1);
      *param_5 = lVar3;
      FUN_1e5dd0e06e0(0);
      if (*param_5 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_1e5dd0e7570();
      if (iVar1 == 0) {
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    DVar2 = GetLastError();
    if (DVar2 != 0x7a) {
      return 0xffffffff;
    }
    iVar1 = FUN_1e5dd0ea3a4(param_1,param_3,param_4,0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    lVar4 = _calloc_base((longlong)iVar1,1);
    if (lVar4 != 0) {
      iVar1 = FUN_1e5dd0ea3a4(param_1,param_3,param_4,lVar4);
LAB_1e5dd0ea61f:
      if (iVar1 != 0) {
        *param_5 = lVar4;
        lVar4 = lVar3;
        goto LAB_1e5dd0ea631;
      }
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0) {
        return 0xffffffff;
      }
      local_d8[0] = 0;
      iVar1 = FUN_1e5dd0e2a08(param_3,param_4 | 0x20000000,local_d8,2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      *(undefined1 *)param_5 = (undefined1)local_d8[0];
      return 0;
    }
    iVar1 = FUN_1e5dd0e2a08(param_3,param_4,0,0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    lVar4 = _calloc_base((longlong)iVar1,2);
    if (lVar4 != 0) {
      iVar1 = FUN_1e5dd0e2a08(param_3,param_4,lVar4,iVar1);
      goto LAB_1e5dd0ea61f;
    }
  }
  lVar3 = 0xffffffff;
LAB_1e5dd0ea631:
  FUN_1e5dd0e06e0(lVar4);
  return lVar3;
}

