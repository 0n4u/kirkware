/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7ac50
 * RVA: 0x27AC50
 * Ghidra symbol: FUN_1e5dce7ac50
 * Signature: undefined FUN_1e5dce7ac50(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_1e5dce7ac50(longlong param_1,undefined8 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 *******local_70;
  undefined8 ******ppppppuStack_68;
  undefined8 ******local_60;
  undefined8 ******ppppppuStack_58;
  longlong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong uStack_38;
  
  if (*(longlong *)(param_1 + 0x430) != 0) {
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    if (param_3 == param_4) {
      uStack_38 = 0xf;
      local_50 = 0;
    }
    else {
      FUN_1e5dcc0ca90(&local_50,param_3);
    }
    uVar8 = uStack_38;
    plVar2 = *(longlong **)(param_1 + 0x428);
    plVar3 = (longlong *)plVar2[1];
    cVar5 = *(char *)((longlong)plVar3 + 0x19);
    plVar10 = plVar2;
    while (cVar5 == '\0') {
      cVar5 = FUN_1e5dcc2e140(plVar3 + 4,&local_50);
      plVar9 = plVar3 + 2;
      if (-1 < cVar5) {
        plVar9 = plVar3;
        plVar10 = plVar3;
      }
      plVar3 = (longlong *)*plVar9;
      cVar5 = *(char *)((longlong)plVar3 + 0x19);
    }
    if ((*(char *)((longlong)plVar10 + 0x19) == '\0') &&
       (cVar5 = FUN_1e5dcc2e140(&local_50,plVar10 + 4), -1 < cVar5)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (!bVar4) {
      plVar10 = plVar2;
    }
    if (0xf < uVar8) {
      if ((0xfff < uVar8 + 1) && (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U))
      goto LAB_1e5dce7afdc;
      thunk_FUN_1e5dcd2e250();
    }
    if (plVar10 != *(longlong **)(param_1 + 0x428)) {
      FUN_1e5dcc0f400(param_2,plVar10 + 8);
      return param_2;
    }
  }
  local_70 = (undefined8 *******)0x0;
  ppppppuStack_68 = (undefined8 ******)0x0;
  local_60 = (undefined8 ******)0x0;
  ppppppuStack_58 = (undefined8 ******)0x0;
  if (param_3 == param_4) {
    local_60 = (undefined8 ******)0x0;
    ppppppuStack_58 = (undefined8 ******)0xf;
    local_70 = (undefined8 *******)0x0;
  }
  else {
    FUN_1e5dcc0ca90(&local_70,param_3);
  }
  pppppppuVar6 = (undefined8 *******)FUN_1e5dce44c20(&local_50,&local_70);
  if (&local_70 != (undefined8 ********)pppppppuVar6) {
    if ((undefined8 ******)0xf < ppppppuStack_58) {
      if ((0xfff < (longlong)ppppppuStack_58 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1e5dce7afc7;
      thunk_FUN_1e5dcd2e250();
    }
    local_70 = (undefined8 *******)*pppppppuVar6;
    ppppppuStack_68 = pppppppuVar6[1];
    local_60 = pppppppuVar6[2];
    ppppppuStack_58 = pppppppuVar6[3];
    pppppppuVar6[2] = (undefined8 ******)0x0;
    pppppppuVar6[3] = (undefined8 ******)0xf;
    *(undefined1 *)pppppppuVar6 = 0;
  }
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) && (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
LAB_1e5dce7afc7:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (local_60 == (undefined8 ******)0x0) {
    if ((longlong)param_4 - (longlong)param_3 == 1) {
      uVar1 = *param_3;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 1;
      param_2[3] = 0xf;
      *(undefined1 *)param_2 = uVar1;
      *(undefined1 *)((longlong)param_2 + 1) = 0;
      goto joined_r0x01e5dce7af6c;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    if (ppppppuStack_58 < (undefined8 ******)0x10) {
      return param_2;
    }
    if ((longlong)ppppppuStack_58 + 1U < 0x1000) goto LAB_1e5dce7af19;
    uVar8 = (longlong)local_70 + (-8 - (longlong)local_70[-1]);
  }
  else {
    pppppppuVar6 = &local_70;
    if ((undefined8 ******)0xf < ppppppuStack_58) {
      pppppppuVar6 = local_70;
    }
    pppppppuVar7 = &local_70;
    if ((undefined8 ******)0xf < ppppppuStack_58) {
      pppppppuVar7 = local_70;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (pppppppuVar7 == (undefined8 *******)((longlong)local_60 + (longlong)pppppppuVar6)) {
      param_2[3] = 0xf;
      *(undefined1 *)param_2 = 0;
    }
    else {
      FUN_1e5dcc0ca90(param_2,pppppppuVar7);
    }
joined_r0x01e5dce7af6c:
    if (ppppppuStack_58 < (undefined8 ******)0x10) {
      return param_2;
    }
    if ((longlong)ppppppuStack_58 + 1U < 0x1000) goto LAB_1e5dce7af19;
    uVar8 = (longlong)local_70 + (-8 - (longlong)local_70[-1]);
  }
  if (0x1f < uVar8) {
LAB_1e5dce7afdc:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dce7af19:
  thunk_FUN_1e5dcd2e250();
  return param_2;
}

