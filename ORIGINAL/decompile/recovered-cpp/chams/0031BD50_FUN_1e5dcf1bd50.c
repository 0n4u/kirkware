/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1bd50
 * RVA: 0x31BD50
 * Ghidra symbol: FUN_1e5dcf1bd50
 * Signature: undefined FUN_1e5dcf1bd50(void)
 */

void FUN_1e5dcf1bd50(char *param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar10;
  undefined4 local_res18 [2];
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 *local_88;
  undefined **ppuStack_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 *puStack_38;
  undefined8 *local_30;
  undefined **ppuStack_28;
  
  (*DAT_1e5dd40a9d0)();
  if ((((DAT_1e5dd76bc78 != 0) && (cVar2 = FUN_1e5dcc1d4b0(), cVar2 != '\0')) &&
      (cVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))(), cVar2 != '\0')) &&
     (plVar5 = (longlong *)(**(code **)(*DAT_1e5dd3ea818 + 0x330))(), plVar5 != (longlong *)0x0)) {
    (**(code **)(*plVar5 + 0x78))(plVar5,DAT_1e5dd76bc78);
    (**(code **)*plVar5)(plVar5);
    (**(code **)(*plVar5 + 0x20))(plVar5,0);
    DAT_1e5dd3e8fac = 1;
    DAT_1e5dd76bc70 = 1;
    (*DAT_1e5dd40a9d0)(param_1,param_2);
    DAT_1e5dd76bc70 = '\0';
    DAT_1e5dd3e8fac = 0;
    (**(code **)(*plVar5 + 8))(plVar5);
    (**(code **)(*plVar5 + 0x20))(plVar5,DAT_1e5dd76bc78);
  }
  cVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x2a8))();
  if (cVar2 != '\0') {
    local_b8 = (char *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_a8 = 0x16;
    uStack_a0 = 0x1f;
    builtin_strncpy(local_b8,"misc_screengrab_notify",0x17);
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_78);
    cVar2 = *(char *)(*plVar5 + 0x30);
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) && ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (cVar2 != '\0') {
      FUN_1e5dce826e0("TakingScreenshot has been called!",1);
    }
    local_b8 = (char *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_a8 = 0x13;
    uStack_a0 = 0x1f;
    builtin_strncpy(local_b8,"misc_screengrab_log",0x14);
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_78);
    cVar2 = *(char *)(*plVar5 + 0x30);
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) && ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = (char *)((ulonglong)local_b8 & 0xffffffffffffff00);
    if (cVar2 != '\0') {
      if (DAT_1e5dd76e4c0 == 2) {
        FUN_1e5dce7dd50(&DAT_1e5dd76e380,"TakingScreenshot has been called!",1);
      }
      else if (DAT_1e5dd76e4c0 == 0) {
        FUN_1e5dce7dd50(&DAT_1e5dd76e380,"TakingScreenshot has been called!",1);
        goto LAB_1e5dcf1c019;
      }
      FUN_1e5dce7e380(&DAT_1e5dd76e380,"TakingScreenshot has been called!",1);
    }
  }
LAB_1e5dcf1c019:
  lVar6 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0);
  if (lVar6 == 0) {
    return;
  }
  lVar7 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,2);
  if (lVar7 == 0) {
    return;
  }
  cVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x2a8))();
  if (cVar2 != '\0') {
    return;
  }
  if (DAT_1e5dd3ce9bc != '\0') {
    return;
  }
  DAT_1e5dd769304 = (float)DAT_1e5dd3d4a5c;
  DAT_1e5dd769308 = (float)DAT_1e5dd3d4a60;
  plVar5 = (longlong *)(**(code **)(*DAT_1e5dd3ea818 + 0x330))();
  if (DAT_1e5dd40a9c8 == 0) {
    pcVar1 = *(code **)(*DAT_1e5dd3ea818 + 0x2c0);
    iVar3 = (**(code **)(*DAT_1e5dd3ea818 + 0x120))();
    DAT_1e5dd40a9c8 = (*pcVar1)(DAT_1e5dd3ea818,DAT_1e5dd3d4a5c,DAT_1e5dd3d4a60,1,(longlong)iVar3,0)
    ;
  }
  if ((plVar5 != (longlong *)0x0) &&
     ((cVar2 = FUN_1e5dcc1d4b0(), cVar2 == '\0' || (DAT_1e5dd76bc70 != '\0')))) {
    (**(code **)(*plVar5 + 0x20))(plVar5,0);
    (**(code **)(*plVar5 + 0x78))(plVar5,DAT_1e5dd40a9c8);
  }
  cVar2 = FUN_1e5dcc1d4b0();
  if ((cVar2 == '\0') || (uVar10 = extraout_XMM0_Qa, DAT_1e5dd76bc70 != '\0')) {
    uVar10 = FUN_1e5dcc1a4b0(&DAT_1e5dd3ea0c0,lVar6);
  }
  local_res18[0] = 1;
  plVar8 = (longlong *)FUN_1e5dcdc1a00(uVar10,&local_78,local_res18);
  uVar10 = FUN_1e5dcc525a0(*plVar8 + 0x18);
  plVar8 = (longlong *)FUN_1e5dcdc1a00(uVar10,&local_78,local_res18);
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = (undefined8 *)0x0;
  ppuStack_80 = &PTR_PTR_1e5dd3da690;
  local_b8 = param_1;
  uVar10 = FUN_1e5dcef3560(*plVar8 + 0x18,&local_b8);
  plVar8 = (longlong *)FUN_1e5dcdc1a00(uVar10,&local_78,local_res18);
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  puStack_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  ppuStack_28 = &PTR_PTR_1e5dd3da670;
  local_60 = param_2;
  uVar10 = FUN_1e5dcef3560(*plVar8 + 0x18,&local_60);
  uVar4 = (uint)ppuStack_28 & 3;
  puVar9 = puStack_38;
  if (uVar4 != 1) {
    if (uVar4 != 2) goto LAB_1e5dcf1c288;
    puVar9 = &local_60;
  }
  uVar10 = (*(code *)*local_30)(puVar9);
LAB_1e5dcf1c288:
  ppuStack_28 = (undefined **)0x0;
  uVar4 = (uint)ppuStack_80 & 3;
  if (uVar4 == 1) {
    uVar10 = (*(code *)*local_88)(uStack_90);
  }
  else if (uVar4 == 2) {
    uVar10 = (*(code *)*local_88)(&local_b8);
  }
  FUN_1e5dcc510a0(uVar10,1);
  DAT_1e5dd769300 = DAT_1e5dd3d4a18;
  cVar2 = FUN_1e5dcc1d4b0();
  if ((cVar2 == '\0') || (DAT_1e5dd76bc70 != '\0')) {
    FUN_1e5dcc57020(&local_78);
    for (; local_78 != local_70; local_78 = local_78 + 0x28) {
      FUN_1e5dcc0f400(&local_60,local_78);
      uVar10 = *(undefined8 *)(local_78 + 0x20);
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_40 = uVar10;
      local_b8 = (char *)FUN_1e5dcc108e0(0x20);
      local_a8 = 0x10;
      uStack_a0 = 0x1f;
      builtin_strncpy(local_b8,"view_render_post",0x11);
      FUN_1e5dcd4ce20(DAT_1e5dd76b160,uVar10,&local_b8,0);
      FUN_1e5dcc10ce0(&local_60);
    }
    FUN_1e5dcc0eac0(&local_78);
  }
  if ((plVar5 != (longlong *)0x0) &&
     ((cVar2 = FUN_1e5dcc1d4b0(), cVar2 == '\0' || (DAT_1e5dd76bc70 != '\0')))) {
    (**(code **)(*plVar5 + 0x20))(plVar5,DAT_1e5dd40a9c8);
  }
  return;
}

