/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd504d0
 * RVA: 0x1504D0
 * Ghidra symbol: FUN_1e5dcd504d0
 * Signature: undefined FUN_1e5dcd504d0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dcd504d0(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulonglong *******pppppppuVar4;
  ulonglong uVar5;
  undefined8 *******pppppppuVar6;
  char *pcVar7;
  ulonglong *******pppppppuVar8;
  ulonglong ******ppppppuVar9;
  ulonglong ******ppppppuVar10;
  ulonglong *******pppppppuVar11;
  ulonglong uVar12;
  ulonglong ******local_res18 [2];
  ulonglong *******local_d8;
  ulonglong ******ppppppuStack_d0;
  ulonglong ******local_c8;
  ulonglong ******ppppppuStack_c0;
  undefined8 *******local_b8;
  undefined8 ******ppppppuStack_b0;
  undefined8 ******local_a8;
  undefined8 ******ppppppuStack_a0;
  ulonglong ******local_98;
  ulonglong ******ppppppuStack_90;
  ulonglong ******local_88;
  ulonglong uStack_80;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined8 local_68;
  ulonglong uStack_60;
  
  local_res18[0] = (ulonglong ******)0x0;
  uVar3 = (*DAT_1e5dd3ea2d8)(param_1,1,local_res18);
  ppppppuVar10 = local_res18[0];
  local_d8 = (ulonglong *******)0x0;
  ppppppuStack_d0 = (ulonglong ******)0x0;
  local_c8 = (ulonglong ******)0x0;
  ppppppuStack_c0 = (ulonglong ******)0x0;
  if ((ulonglong ******)0x7fffffffffffffff < local_res18[0]) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (local_res18[0] < (ulonglong ******)0x10) {
    local_c8 = local_res18[0];
    ppppppuStack_c0 = (ulonglong ******)0xf;
    FUN_1e5dd16b4d0(&local_d8,uVar3);
    *(undefined1 *)((longlong)&local_d8 + (longlong)ppppppuVar10) = 0;
    ppppppuVar9 = ppppppuStack_c0;
    ppppppuVar10 = local_c8;
    pppppppuVar4 = local_d8;
  }
  else {
    ppppppuVar9 = (ulonglong ******)((ulonglong)local_res18[0] | 0xf);
    if (ppppppuVar9 < (ulonglong ******)0x8000000000000000) {
      if (ppppppuVar9 < (ulonglong ******)0x16) {
        ppppppuVar9 = (ulonglong ******)0x16;
      }
    }
    else {
      ppppppuVar9 = (ulonglong ******)0x7fffffffffffffff;
    }
    pppppppuVar4 = (ulonglong *******)FUN_1e5dcc108e0((longlong)ppppppuVar9 + 1);
    local_c8 = ppppppuVar10;
    local_d8 = pppppppuVar4;
    ppppppuStack_c0 = ppppppuVar9;
    FUN_1e5dd16b4d0(pppppppuVar4,uVar3);
    *(char *)((longlong)pppppppuVar4 + (longlong)ppppppuVar10) = '\0';
  }
  if (ppppppuVar10 == (ulonglong ******)0x0) {
    pcVar7 = "sodium.base64.xencode: invalid input size (must be valid hexstring)";
LAB_1e5dcd505cf:
    uVar2 = (*DAT_1e5dd3ea218)(param_1,pcVar7);
    if ((ulonglong ******)0xf < ppppppuVar9) {
      pppppppuVar8 = pppppppuVar4;
      if (((longlong)ppppppuVar9 + 1U < 0x1000) ||
         (pppppppuVar8 = (ulonglong *******)pppppppuVar4[-1],
         (char *)((longlong)pppppppuVar4 + (-8 - (longlong)pppppppuVar8)) < (char *)0x20)) {
        thunk_FUN_1e5dcd2e250(pppppppuVar8);
        return uVar2;
      }
LAB_1e5dcd50aa3:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    pppppppuVar8 = (ulonglong *******)&local_d8;
    if ((ulonglong ******)0xf < ppppppuVar9) {
      pppppppuVar8 = pppppppuVar4;
    }
    pppppppuVar11 = (ulonglong *******)((longlong)pppppppuVar8 + (longlong)ppppppuVar10);
    for (; pppppppuVar8 != pppppppuVar11;
        pppppppuVar8 = (ulonglong *******)((longlong)pppppppuVar8 + 1)) {
      cVar1 = *(char *)pppppppuVar8;
      if ((((cVar1 < '0') || ('9' < cVar1)) && (5 < (byte)(cVar1 + 0x9fU))) &&
         (5 < (byte)(cVar1 + 0xbfU))) {
        pcVar7 = "sodium.base64.xencode: input must be a valid hexadecimal string";
        goto LAB_1e5dcd505cf;
      }
    }
    pppppppuVar4 = (ulonglong *******)FUN_1e5dcd4ed80(&local_98,&local_d8);
    if (&local_d8 != (ulonglong ********)pppppppuVar4) {
      if ((ulonglong ******)0xf < ppppppuStack_c0) {
        if ((0xfff < (longlong)ppppppuStack_c0 + 1U) &&
           ((char *)0x1f < (char *)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))))
        goto LAB_1e5dcd50a53;
        thunk_FUN_1e5dcd2e250();
      }
      local_d8 = (ulonglong *******)*pppppppuVar4;
      ppppppuStack_d0 = pppppppuVar4[1];
      local_c8 = pppppppuVar4[2];
      ppppppuStack_c0 = pppppppuVar4[3];
      pppppppuVar4[2] = (ulonglong ******)0x0;
      pppppppuVar4[3] = (ulonglong ******)0xf;
      *(undefined1 *)pppppppuVar4 = 0;
    }
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
LAB_1e5dcd50a53:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    ppppppuVar9 = ppppppuStack_c0;
    ppppppuVar10 = local_c8;
    pppppppuVar4 = local_d8;
    local_88 = (ulonglong ******)0x0;
    uStack_80 = 0xf;
    local_98 = (ulonglong ******)((ulonglong)local_98 & 0xffffffffffffff00);
    if (local_c8 == (ulonglong ******)0x0) {
      uVar2 = (*DAT_1e5dd3ea218)(param_1,
                                 "sodium.base64.xencode: invalid input size (must be valid hexstring)"
                                );
      if (ppppppuStack_c0 < (ulonglong ******)0x10) {
        return uVar2;
      }
      if (((longlong)ppppppuStack_c0 + 1U < 0x1000) ||
         ((char *)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])) < (char *)0x20)) {
        thunk_FUN_1e5dcd2e250();
        return uVar2;
      }
      goto LAB_1e5dcd50aa3;
    }
    ppppppuStack_b0 = (undefined8 ******)0x0;
    local_a8 = (undefined8 ******)0x0;
    ppppppuStack_a0 = (undefined8 ******)0xf;
    local_b8 = (undefined8 *******)0x0;
    local_98 = (ulonglong ******)0x0;
    ppppppuStack_90 = (ulonglong ******)0x0;
    local_88 = (ulonglong ******)0x0;
    uStack_80 = 0;
    pppppppuVar8 = (ulonglong *******)&local_d8;
    if ((ulonglong ******)0xf < ppppppuStack_c0) {
      pppppppuVar8 = local_d8;
    }
    if ((ulonglong ******)0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_c8 < (ulonglong ******)0x10) {
      local_88 = local_c8;
      uStack_80 = 0xf;
      local_98 = *pppppppuVar8;
      ppppppuStack_90 = pppppppuVar8[1];
    }
    else {
      uVar5 = (ulonglong)local_c8 | 0xf;
      uVar12 = 0x7fffffffffffffff;
      if ((uVar5 < 0x8000000000000000) && (uVar12 = uVar5, uVar5 < 0x16)) {
        uVar12 = 0x16;
      }
      local_98 = (ulonglong ******)FUN_1e5dcc108e0(uVar12 + 1);
      local_88 = ppppppuVar10;
      uStack_80 = uVar12;
      FUN_1e5dd16b4d0(local_98,pppppppuVar8);
    }
    pppppppuVar6 = (undefined8 *******)FUN_1e5dcd4fab0(&local_78,&local_98);
    if (&local_b8 != (undefined8 ********)pppppppuVar6) {
      if ((undefined8 ******)0xf < ppppppuStack_a0) {
        if ((0xfff < (longlong)ppppppuStack_a0 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1]))))
        goto LAB_1e5dcd50a71;
        thunk_FUN_1e5dcd2e250();
      }
      local_b8 = (undefined8 *******)*pppppppuVar6;
      ppppppuStack_b0 = pppppppuVar6[1];
      local_a8 = pppppppuVar6[2];
      ppppppuStack_a0 = pppppppuVar6[3];
      pppppppuVar6[2] = (undefined8 ******)0x0;
      pppppppuVar6[3] = (undefined8 ******)0xf;
      *(undefined1 *)pppppppuVar6 = 0;
    }
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) &&
         (0x1f < (CONCAT71(uStack_77,local_78) - *(longlong *)(CONCAT71(uStack_77,local_78) + -8)) -
                 8U)) {
LAB_1e5dcd50a71:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_68 = 0;
    uStack_60 = 0xf;
    local_78 = 0;
    pppppppuVar6 = &local_b8;
    if ((undefined8 ******)0xf < ppppppuStack_a0) {
      pppppppuVar6 = local_b8;
    }
    (*DAT_1e5dd3ea558)(param_1,pppppppuVar6);
    if ((undefined8 ******)0xf < ppppppuStack_a0) {
      if ((0xfff < (longlong)ppppppuStack_a0 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_a8 = (undefined8 ******)0x0;
    ppppppuStack_a0 = (undefined8 ******)0xf;
    local_b8 = (undefined8 *******)((ulonglong)local_b8 & 0xffffffffffffff00);
    if ((ulonglong ******)0xf < ppppppuVar9) {
      pppppppuVar8 = pppppppuVar4;
      if ((0xfff < (longlong)ppppppuVar9 + 1U) &&
         (pppppppuVar8 = (ulonglong *******)pppppppuVar4[-1],
         (char *)0x1f < (char *)((longlong)pppppppuVar4 + (-8 - (longlong)pppppppuVar8))))
      goto LAB_1e5dcd50aa3;
      thunk_FUN_1e5dcd2e250(pppppppuVar8);
    }
    uVar2 = 1;
  }
  return uVar2;
}

