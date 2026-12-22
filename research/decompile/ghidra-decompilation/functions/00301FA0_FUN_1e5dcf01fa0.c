/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf01fa0
 * RVA: 0x301FA0
 * Ghidra symbol: FUN_1e5dcf01fa0
 * Signature: undefined FUN_1e5dcf01fa0(void)
 */

void FUN_1e5dcf01fa0(void)

{
  undefined8 ***pppuVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong local_e8 [4];
  undefined8 ***local_c8;
  longlong lStack_c0;
  longlong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 ***local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  longlong local_48 [4];
  
  if ((DAT_1e5dd3ea8a8 == (longlong *)0x0) ||
     (lVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x240))(), lVar3 == 0)) {
    if (DAT_1e5dd76e4c0 == 2) {
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"Execution failed! Are you connected to a server?",2);
    }
    else if (DAT_1e5dd76e4c0 == 0) {
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"Execution failed! Are you connected to a server?",2);
      return;
    }
    FUN_1e5dce7e380(&DAT_1e5dd76e380,"Execution failed! Are you connected to a server?",2);
    return;
  }
  plVar4 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
  lVar3 = (**(code **)(*plVar4 + 8))(plVar4);
  local_68 = (undefined8 ****)0x0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  lVar8 = -1;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(char *)(DAT_1e5dd3ea848 + lVar11) != '\0');
  FUN_1e5dcc0ca90(&local_68);
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  do {
    lVar8 = lVar8 + 1;
  } while (*(char *)(lVar3 + lVar8) != '\0');
  FUN_1e5dcc0ca90(local_48,lVar3,lVar8);
  puVar5 = (ulonglong *)FUN_1e5dcc20e50(local_48,0,"Server IP (");
  local_a8 = *puVar5;
  uStack_a0 = puVar5[1];
  local_98 = puVar5[2];
  uStack_90 = puVar5[3];
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  puVar5[2] = 0;
  plVar4 = (longlong *)FUN_1e5dcc2a7f0(&local_a8,&DAT_1e5dd25fc48);
  local_c8 = (undefined8 ***)*plVar4;
  lStack_c0 = plVar4[1];
  local_b8 = plVar4[2];
  uStack_b0 = plVar4[3];
  *(undefined1 *)plVar4 = 0;
  plVar4[2] = 0;
  plVar4[3] = 0xf;
  ppppuVar7 = &local_c8;
  if (0xf < uStack_b0) {
    ppppuVar7 = (undefined8 ****)local_c8;
  }
  FUN_1e5dce7cd20(ppppuVar7,3);
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = local_a8 & 0xffffffffffffff00;
  if (0xf < (ulonglong)local_48[3]) {
    if ((0xfff < local_48[3] + 1U) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar2 = local_50;
  pppuVar1 = local_68;
  if (local_58 != 0) {
    local_e8[0] = 0;
    local_e8[1] = 0;
    local_e8[2] = 0;
    local_e8[3] = 0;
    uVar10 = 0x22;
    if (local_58 < 0x22) {
      uVar10 = local_58;
    }
    ppppuVar7 = &local_68;
    if (0xf < local_50) {
      ppppuVar7 = (undefined8 ****)local_68;
    }
    if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar10 < 0x10) {
      local_e8[3] = 0xf;
      local_e8[2] = uVar10;
      FUN_1e5dd16b4d0(local_e8,ppppuVar7,uVar10);
      *(undefined1 *)((longlong)local_e8 + uVar10) = 0;
    }
    else {
      uVar6 = uVar10 | 0xf;
      uVar9 = 0x7fffffffffffffff;
      if ((uVar6 < 0x8000000000000000) && (uVar9 = uVar6, uVar6 < 0x16)) {
        uVar9 = 0x16;
      }
      lVar3 = FUN_1e5dcc108e0(uVar9 + 1);
      local_e8[0] = lVar3;
      local_e8[2] = uVar10;
      local_e8[3] = uVar9;
      FUN_1e5dd16b4d0(lVar3,ppppuVar7,uVar10);
      *(undefined1 *)(lVar3 + uVar10) = 0;
    }
    puVar5 = (ulonglong *)FUN_1e5dcc20e50(local_e8,0,"Server Name (");
    local_88 = *puVar5;
    uStack_80 = puVar5[1];
    local_78 = puVar5[2];
    uStack_70 = puVar5[3];
    puVar5[3] = 0xf;
    *(undefined1 *)puVar5 = 0;
    puVar5[2] = 0;
    plVar4 = (longlong *)FUN_1e5dcc2a7f0(&local_88,&DAT_1e5dd25fc48,1);
    local_c8 = (undefined8 ***)*plVar4;
    lStack_c0 = plVar4[1];
    local_b8 = plVar4[2];
    uStack_b0 = plVar4[3];
    *(undefined1 *)plVar4 = 0;
    plVar4[2] = 0;
    plVar4[3] = 0xf;
    ppppuVar7 = &local_c8;
    if (0xf < uStack_b0) {
      ppppuVar7 = (undefined8 ****)local_c8;
    }
    FUN_1e5dce7cd20(ppppuVar7,3);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_78 = 0;
    uStack_70 = 0xf;
    local_88 = local_88 & 0xffffffffffffff00;
    if (0xf < (ulonglong)local_e8[3]) {
      if ((0xfff < local_e8[3] + 1U) &&
         (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  if (uVar2 < 0x10) {
    return;
  }
  ppppuVar7 = (undefined8 ****)pppuVar1;
  if ((0xfff < uVar2 + 1) &&
     (ppppuVar7 = (undefined8 ****)pppuVar1[-1],
     0x1f < (ulonglong)((longlong)pppuVar1 + (-8 - (longlong)ppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_1e5dcd2e250(ppppuVar7);
  return;
}

