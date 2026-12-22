/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf32dc0
 * RVA: 0x332DC0
 * Ghidra symbol: FUN_1e5dcf32dc0
 * Signature: undefined FUN_1e5dcf32dc0(void)
 */

ulonglong FUN_1e5dcf32dc0(longlong *param_1,longlong param_2)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined1 local_98 [16];
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  
  uVar4 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  lVar6 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar4);
  if (((param_1 == (longlong *)0x0) || (param_2 != 0)) || (lVar6 == 0)) {
    uVar8 = (*DAT_1e5dd40aa58)(param_1,param_2);
    return uVar8;
  }
  lVar6 = param_1[2];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x1c);
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x15;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"exploits_fake_latency",0x16);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  if (*(char *)(*plVar7 + 0x30) != '\0') {
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = (char *)FUN_1e5dcc108e0(0x20);
    local_78 = 0x19;
    uStack_70 = 0x1f;
    builtin_strncpy(local_88,"exploits_fake_latency_key",0x1a);
    cVar3 = FUN_1e5dcc065e0(&local_88,0);
    if (cVar3 != '\0') {
      bVar1 = true;
      goto LAB_1e5dcf32f11;
    }
  }
  bVar1 = false;
LAB_1e5dcf32f11:
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar1) {
    fVar11 = (float)(**(code **)(*param_1 + 0x48))(param_1,0);
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = (char *)FUN_1e5dcc108e0(0x20);
    local_78 = 0x1c;
    uStack_70 = 0x1f;
    builtin_strncpy(local_88,"exploits_fake_latency_amount",0x1d);
    plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98);
    fVar12 = (float)*(int *)(*plVar7 + 0x30) / 1000.0;
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) && ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_78 = 0;
    uStack_70 = 0xf;
    local_88 = (char *)((ulonglong)local_88 & 0xffffffffffffff00);
    if (fVar11 < fVar12) {
      iVar10 = (int)param_1[2] -
               (int)((double)(fVar12 - fVar11) / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
      *(int *)(param_1 + 2) = iVar10;
      plVar7 = DAT_1e5dd76bab8;
      if (DAT_1e5dd76bab0 != DAT_1e5dd76bab8) {
        plVar9 = DAT_1e5dd76bab0;
        do {
          if (*plVar9 == (longlong)iVar10) {
            *(int *)((longlong)param_1 + 0x1c) = (int)plVar9[1];
          }
          plVar9 = plVar9 + 2;
        } while (plVar9 != plVar7);
      }
    }
  }
  lVar2 = param_1[0x1d];
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x16;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"exploits_net_delimiter",0x17);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  cVar3 = *(char *)(*plVar7 + 0x30);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar3 != '\0') {
    *(undefined4 *)(param_1 + 0x1d) = 0x7fffffff;
  }
  uVar5 = (*DAT_1e5dd40aa58)(param_1,0);
  *(int *)(param_1 + 2) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x16;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"exploits_net_delimiter",0x17);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  cVar3 = *(char *)(*plVar7 + 0x30);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar3 != '\0') {
    *(int *)(param_1 + 0x1d) = (int)lVar2;
  }
  return (ulonglong)uVar5;
}

