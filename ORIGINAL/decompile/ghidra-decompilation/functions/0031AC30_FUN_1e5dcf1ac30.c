/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1ac30
 * RVA: 0x31AC30
 * Ghidra symbol: FUN_1e5dcf1ac30
 * Signature: undefined FUN_1e5dcf1ac30(void)
 */

void FUN_1e5dcf1ac30(undefined8 param_1,longlong param_2,int *param_3,undefined8 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [24];
  
  uVar4 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  lVar6 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar4);
  if ((((lVar6 == 0) || (param_2 == 0)) || (param_2 != lVar6)) || (param_3 == (int *)0x0)) {
    (*DAT_1e5dd40a9b0)(param_1,param_2,param_3,DAT_1e5dd3ea860);
    return;
  }
  if (param_3[1] == 0x7fffffff) {
    iVar5 = FUN_1e5dcc13080(param_2);
    lVar6 = FUN_1e5dcc06cb0(param_2,"m_nTickBase");
    if (lVar6 != 0) {
      *(int *)(lVar6 + param_2) = iVar5 + 1;
    }
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  }
  lVar6 = (longlong)((*param_3 + -1) % 0x96);
  if ((&DAT_1e5dd76aa58)[lVar6 * 8] != '\0') {
    iVar5 = (&DAT_1e5dd76aa54)[lVar6 * 2];
    lVar7 = FUN_1e5dcc06cb0(param_2,"m_nTickBase");
    if (lVar7 != 0) {
      *(int *)(lVar7 + param_2) = iVar5 + -1;
    }
    (&DAT_1e5dd76aa54)[lVar6 * 2] = 0xffffffff;
    (&DAT_1e5dd76aa58)[lVar6 * 8] = 0;
  }
  local_80 = 0xb;
  uStack_78 = 0xf;
  local_90 = 0x616e655f65676172;
  uStack_88 = 0x656c62;
  bVar2 = false;
  bVar1 = false;
  DAT_1e5dd3ea860 = param_4;
  plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_50);
  if (*(char *)(*plVar8 + 0x30) != '\0') {
    local_a0 = 0xd;
    uStack_98 = 0xf;
    local_b0 = 0x726f6e5f65676172;
    uStack_a8 = 0x6c696f6365;
    bVar2 = true;
    bVar1 = false;
    plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_40);
    if (*(char *)(*plVar8 + 0x30) != '\0') {
      local_70 = (char *)0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_70 = (char *)FUN_1e5dcc108e0(0x20);
      local_60 = 0x14;
      uStack_58 = 0x1f;
      builtin_strncpy(local_70,"rage_norecoil_visual",0x15);
      bVar2 = true;
      bVar1 = true;
      plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_30);
      if (*(char *)(*plVar8 + 0x30) != '\0') {
        bVar3 = true;
        goto LAB_1e5dcf1aeab;
      }
    }
  }
  bVar3 = false;
LAB_1e5dcf1aeab:
  if (bVar1) {
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) && ((char *)0x1f < local_70 + (-8 - *(longlong *)(local_70 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_60 = 0;
    uStack_58 = 0xf;
    local_70 = (char *)((ulonglong)local_70 & 0xffffffffffffff00);
  }
  if (bVar2) {
    if (0xf < uStack_98) {
      if ((0xfff < uStack_98 + 1) && (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_a0 = 0;
    uStack_98 = 0xf;
    local_b0 = local_b0 & 0xffffffffffffff00;
  }
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_90 = local_90 & 0xffffffffffffff00;
  uStack_78 = 0xf;
  local_80 = 0;
  if (bVar3) {
    local_c0 = 0;
    local_b8 = 0;
    (**(code **)(*DAT_1e5dd3ea8a8 + 0x98))(DAT_1e5dd3ea8a8,&local_c0);
    (*DAT_1e5dd40a9b0)(param_1,param_2,param_3,DAT_1e5dd3ea860);
    (**(code **)(*DAT_1e5dd3ea8a8 + 0xa0))(DAT_1e5dd3ea8a8,&local_c0);
  }
  else {
    (*DAT_1e5dd40a9b0)(param_1,param_2,param_3,DAT_1e5dd3ea860);
  }
  return;
}

