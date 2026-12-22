/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcefdc10
 * RVA: 0x2FDC10
 * Ghidra symbol: FUN_1e5dcefdc10
 * Signature: undefined FUN_1e5dcefdc10(void)
 */

int FUN_1e5dcefdc10(ulonglong param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  int *piVar4;
  int *piVar5;
  undefined8 local_res8;
  int local_res10 [4];
  int local_res20 [2];
  undefined1 local_58 [16];
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  
  local_res8 = param_1 & 0xffffffff00000000;
  if (param_2 < 1) {
    return param_3;
  }
  if (param_3 < 1) {
    return param_3;
  }
  local_48 = (char *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_res10[0] = param_2;
  local_48 = (char *)FUN_1e5dcc108e0(0x20);
  local_38 = 0x12;
  uStack_30 = 0x1f;
  builtin_strncpy(local_48,"misc_fakelag_ticks",0x13);
  plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_58);
  local_res20[0] = *(int *)(*plVar3 + 0x30) - param_3;
  local_res8 = local_res8 & 0xffffffff00000000;
  piVar5 = (int *)&local_res8;
  if (-1 < param_2) {
    piVar5 = local_res10;
  }
  piVar4 = local_res20;
  if (param_2 <= local_res20[0]) {
    piVar4 = piVar5;
  }
  iVar2 = *piVar4;
  if (0xf < uStack_30) {
    if ((0xfff < uStack_30 + 1) && ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res20[0] = 0;
  local_res10[0] = -param_3;
  param_2 = -param_2;
  local_res8._0_4_ = param_2;
  piVar5 = local_res10;
  if (-param_3 <= param_2) {
    piVar5 = (int *)&local_res8;
  }
  piVar4 = local_res20;
  if (param_2 < 1) {
    piVar4 = piVar5;
  }
  iVar2 = FUN_1e5dcefc470(*piVar4,iVar2);
  param_3 = param_3 + iVar2;
  if (param_3 == DAT_1e5dd3ea8ec) {
    local_48 = (char *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = (char *)FUN_1e5dcc108e0(0x20);
    local_38 = 0x12;
    uStack_30 = 0x1f;
    builtin_strncpy(local_48,"misc_fakelag_ticks",0x13);
    local_res8 = CONCAT44(local_res8._4_4_,1);
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_58);
    if ((param_3 < *(int *)(*plVar3 + 0x30)) &&
       ((param_3 < 3 || (iVar2 = FUN_1e5dcefc470(0,1), iVar2 != 0)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (0xf < uStack_30) {
      if ((0xfff < uStack_30 + 1) && ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (!bVar1) {
      return param_3 + 1;
    }
    return param_3 + -1;
  }
  return param_3;
}

