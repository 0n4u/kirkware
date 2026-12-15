/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef6d40
 * RVA: 0x2F6D40
 * Ghidra symbol: FUN_1e5dcef6d40
 * Signature: undefined FUN_1e5dcef6d40(void)
 */

void FUN_1e5dcef6d40(longlong param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  char *pcVar9;
  undefined1 local_78 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  
  bVar7 = false;
  bVar8 = false;
  if ((((param_2 != (longlong *)0x0) &&
       (cVar3 = (**(code **)(*param_2 + 0x418))(param_2), bVar8 = bVar7, cVar3 != '\0')) &&
      (lVar4 = FUN_1e5dcc06cb0(param_2,"m_fFlags"), lVar4 != 0)) &&
     ((*(byte *)(lVar4 + (longlong)param_2) & 1) != 0)) {
    local_48 = (char *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = (char *)FUN_1e5dcc108e0(0x20);
    local_38 = 0x11;
    uStack_30 = 0x1f;
    builtin_strncpy(local_48,"exploits_fakeduck",0x12);
    bVar8 = true;
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
    if (*(char *)(*plVar5 + 0x30) != '\0') {
      local_68 = (char *)0x0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_68 = (char *)FUN_1e5dcc108e0(0x20);
      local_58 = 0x15;
      uStack_50 = 0x1f;
      builtin_strncpy(local_68,"exploits_fakeduck_key",0x16);
      cVar3 = FUN_1e5dcc065e0(&local_68,0);
      if (cVar3 != '\0') {
        bVar7 = true;
        goto LAB_1e5dcef6e75;
      }
    }
  }
  bVar7 = false;
LAB_1e5dcef6e75:
  if ((bVar8) && (0xf < uStack_30)) {
    if ((0xfff < uStack_30 + 1) && ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar7) {
    DAT_1e5dd3ea567 = 1;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_68 = (char *)FUN_1e5dcc108e0(0x20);
    local_58 = 0x17;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"exploits_fakeduck_ticks",0x18);
    plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_78);
    bVar8 = *(int *)(*plVar5 + 0x30) < DAT_1e5dd76c868;
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_58 = 0;
    uStack_50 = 0xf;
    local_68 = (char *)((ulonglong)local_68 & 0xffffffffffffff00);
    if (bVar8) {
      *DAT_1e5dd3ea7e8 = 1;
      DAT_1e5dd76c868 = 0;
    }
    else {
      *DAT_1e5dd3ea7e8 = 0;
      lVar4 = FUN_1e5dcc06cb0(param_2,"m_fFlags");
      if ((lVar4 == 0) || ((*(byte *)(lVar4 + (longlong)param_2) & 2) == 0)) {
        *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
      }
    }
    DAT_1e5dd76c868 = DAT_1e5dd76c868 + 1;
    iVar1 = *(int *)(DAT_1e5dd3ea7e0 + 0x580);
    local_48 = (char *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = (char *)FUN_1e5dcc108e0(0x20);
    local_38 = 0x17;
    uStack_30 = 0x1f;
    builtin_strncpy(local_48,"exploits_fakeduck_ticks",0x18);
    plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_78,&local_48);
    iVar2 = *(int *)(*plVar5 + 0x30);
    if (0xf < uStack_30) {
      pcVar9 = local_48;
      if ((0xfff < uStack_30 + 1) &&
         (pcVar9 = *(char **)(local_48 + -8), (char *)0x1f < local_48 + (-8 - (longlong)pcVar9))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pcVar9);
    }
    uVar6 = *(uint *)(param_1 + 0x20) | 4;
    if (iVar1 < iVar2 / 2) {
      uVar6 = *(uint *)(param_1 + 0x20) & 0xfffffffb;
    }
    *(uint *)(param_1 + 0x20) = uVar6;
  }
  else {
    DAT_1e5dd3ea567 = 0;
  }
  return;
}

