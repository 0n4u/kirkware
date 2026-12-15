/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf02540
 * RVA: 0x302540
 * Ghidra symbol: FUN_1e5dcf02540
 * Signature: undefined FUN_1e5dcf02540(void)
 */

ulonglong FUN_1e5dcf02540(HWND param_1,uint param_2,ulonglong param_3,LPARAM param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 in_stack_ffffffffffffff18;
  longlong local_d8 [8];
  undefined4 local_98 [4];
  ulonglong local_88 [5];
  longlong local_60;
  longlong local_58;
  
  uVar10 = 0;
  local_98[0] = 0;
  pcVar1 = *(code **)(*DAT_1e5dd3ea850 + 0x170);
  local_d8[6] = 8;
  local_d8[7] = 0xf;
  local_d8[4] = 0x79656b5f756e656d;
  local_d8[5] = 0;
  DAT_1e5dd40a998 = param_1;
  plVar8 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98);
  uVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(DAT_1e5dd3ea850,*(undefined4 *)(*plVar8 + 0x30));
  iVar7 = (*pcVar1)(DAT_1e5dd3ea850,uVar6);
  if (0xf < (ulonglong)local_d8[7]) {
    if ((0xfff < local_d8[7] + 1U) && (0x1f < (local_d8[4] - *(longlong *)(local_d8[4] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (param_3 == (longlong)iVar7) {
    if (param_2 == 0x100) {
      if (DAT_1e5dd76c878 == '\0') {
        DAT_1e5dd76c878 = '\x01';
        DAT_1e5dd76bc18 = DAT_1e5dd76bc18 == '\0';
      }
    }
    else if (param_2 == 0x101) {
      DAT_1e5dd76c878 = '\0';
    }
  }
  pcVar1 = *(code **)(*DAT_1e5dd3ea850 + 0x170);
  local_d8[6] = 0xb;
  local_d8[7] = 0xf;
  local_d8[4] = 0x5f656c6f736e6f63;
  local_d8[5] = 0x79656b;
  plVar8 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98);
  uVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(DAT_1e5dd3ea850,*(undefined4 *)(*plVar8 + 0x30));
  iVar7 = (*pcVar1)(DAT_1e5dd3ea850,uVar6);
  if (0xf < (ulonglong)local_d8[7]) {
    if ((0xfff < local_d8[7] + 1U) && (0x1f < (local_d8[4] - *(longlong *)(local_d8[4] - 8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d8[6] = 0;
  local_d8[7] = 0xf;
  local_d8[4] = local_d8[4] & 0xffffffffffffff00;
  if (param_3 == (longlong)iVar7) {
    if (param_2 == 0x100) {
      if (DAT_1e5dd76c940 == '\0') {
        DAT_1e5dd76c940 = '\x01';
        DAT_1e5dd76bc19 = DAT_1e5dd76bc19 == '\0';
      }
    }
    else if (param_2 == 0x101) {
      DAT_1e5dd76c940 = '\0';
    }
  }
  if ((DAT_1e5dd76bc18 != '\0') || (DAT_1e5dd76bc19 != '\0')) {
    lVar9 = FUN_1e5dce05d70(param_1,param_2);
    if (lVar9 != 0) {
      return 1;
    }
    if (param_2 < 0x201) {
      if (param_2 == 0x200) {
LAB_1e5dcf02c09:
        return 1;
      }
      switch(param_2) {
      case 0xff:
      case 0x100:
      case 0x101:
      case 0x102:
      case 0x104:
      case 0x105:
        goto LAB_1e5dcf02c09;
      }
    }
    else {
      switch(param_2) {
      case 0x201:
      case 0x202:
      case 0x204:
      case 0x205:
      case 0x207:
      case 0x208:
      case 0x20a:
        goto LAB_1e5dcf02c09;
      }
    }
  }
  uVar11 = uVar10;
  if (param_2 == 0x100) {
    pcVar1 = *(code **)(*DAT_1e5dd3ea850 + 0x170);
    local_d8[2] = 0xb;
    local_d8[3] = 0xf;
    local_d8[0] = 0x5f656c6f736e6f63;
    local_d8[1] = 0x79656b;
    uVar11 = 1;
    local_98[0] = 1;
    plVar8 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_d8 + 4);
    uVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))(DAT_1e5dd3ea850,*(undefined4 *)(*plVar8 + 0x30))
    ;
    iVar7 = (*pcVar1)(DAT_1e5dd3ea850,uVar6);
    if (param_3 != (longlong)iVar7) {
      pcVar1 = *(code **)(*DAT_1e5dd3ea850 + 0x170);
      local_88[2] = 8;
      local_88[3] = 0xf;
      local_88[0] = 0x79656b5f756e656d;
      local_88[1] = 0;
      uVar11 = 3;
      local_98[0] = 3;
      plVar8 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_d8 + 4);
      uVar6 = (**(code **)(*DAT_1e5dd3ea850 + 0x168))
                        (DAT_1e5dd3ea850,*(undefined4 *)(*plVar8 + 0x30));
      iVar7 = (*pcVar1)(DAT_1e5dd3ea850,uVar6);
      if (param_3 != (longlong)iVar7) goto LAB_1e5dcf0293e;
    }
    bVar3 = true;
  }
  else {
LAB_1e5dcf0293e:
    bVar3 = false;
  }
  if ((uVar11 & 2) != 0) {
    uVar11 = (ulonglong)((uint)uVar11 & 0xfffffffd);
    if (0xf < local_88[3]) {
      if ((0xfff < local_88[3] + 1) && (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_88[2] = 0;
    local_88[3] = 0xf;
    local_88[0] = local_88[0] & 0xffffffffffffff00;
  }
  if (((uVar11 & 1) != 0) && (0xf < (ulonglong)local_d8[3])) {
    if ((0xfff < local_d8[3] + 1U) && (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar3) {
    return 0;
  }
  cVar5 = '\0';
  FUN_1e5dcc57020(&local_60);
  lVar9 = local_60;
  if (local_60 != local_58) {
    do {
      FUN_1e5dcc0f400(local_88,lVar9);
      uVar2 = *(undefined8 *)(lVar9 + 0x20);
      local_d8[1] = 0;
      local_d8[2] = 7;
      local_d8[3] = 0xf;
      local_d8[0] = 0x636f7270646e77;
      local_88[4] = uVar2;
      cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,uVar2,local_d8);
      uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
      if (cVar4 != '\0') {
        (*DAT_1e5dd3ea590)(uVar2,(double)param_3);
        local_d8[1] = 0;
        local_d8[2] = 7;
        local_d8[3] = 0xf;
        local_d8[0] = 0x636f7270646e77;
        in_stack_ffffffffffffff18 = CONCAT44(uVar6,1);
        FUN_1e5dcd4d410(DAT_1e5dd76b160,uVar2,local_d8,1,in_stack_ffffffffffffff18);
        cVar4 = FUN_1e5dcc55c00(uVar2,0xffffffff);
        if (cVar4 != '\0') {
          cVar5 = FUN_1e5dcc52dc0(uVar2,0xffffffff);
        }
        FUN_1e5dcc55e80(uVar2,1);
      }
      FUN_1e5dcc10ce0(local_88);
      lVar9 = lVar9 + 0x28;
    } while (lVar9 != local_58);
    if (cVar5 != '\0') goto LAB_1e5dcf02bf6;
  }
  if ((DAT_1e5dd3ea107 == '\0') || (DAT_1e5dd2f9e42 == '\0')) {
    DAT_1e5dd76c879 = '\0';
  }
  else if ((((param_2 != 0xff) && (param_2 != 0x200)) && (param_3 != 0x1b)) &&
          ((((0x1c < param_2 || ((0x101081c0U >> (param_2 & 0x1f) & 1) == 0)) &&
            ((0x3e < param_2 - 0x4a ||
             ((0x5800000000000001U >> ((ulonglong)(param_2 - 0x4a) & 0x3f) & 1) == 0)))) &&
           (param_2 != 0x31d)))) {
    if (DAT_1e5dd76c879 == '\0') {
      (**(code **)(*DAT_1e5dd3ea850 + 0x138))();
      DAT_1e5dd76c879 = '\x01';
    }
    goto LAB_1e5dcf02bf6;
  }
  uVar10 = CallWindowProcA(DAT_1e5dd40a9a0,param_1,param_2,param_3,param_4);
LAB_1e5dcf02bf6:
  FUN_1e5dcc0eac0(&local_60);
  return uVar10;
}

