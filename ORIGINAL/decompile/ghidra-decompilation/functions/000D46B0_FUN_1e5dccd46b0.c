/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd46b0
 * RVA: 0xD46B0
 * Ghidra symbol: FUN_1e5dccd46b0
 * Signature: undefined FUN_1e5dccd46b0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 ******* FUN_1e5dccd46b0(undefined8 *******param_1,undefined8 *******param_2)

{
  undefined8 ******ppppppuVar1;
  undefined8 ******ppppppuVar2;
  undefined8 ******ppppppuVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  int iVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *******pppppppuVar8;
  undefined8 ******ppppppuVar9;
  undefined8 *******pppppppuVar10;
  undefined8 ******ppppppuVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *******local_58;
  undefined8 ******ppppppuStack_50;
  undefined8 ******local_48;
  undefined8 ******ppppppuStack_40;
  
  pppppppuVar5 = param_1;
  if (param_1 == param_2) {
    return param_2;
  }
joined_r0x01e5dccd46df:
  pppppppuVar5 = pppppppuVar5 + 4;
  if (pppppppuVar5 == param_2) {
    return param_2;
  }
  pppppppuVar13 = (undefined8 *******)*pppppppuVar5;
  ppppppuVar2 = pppppppuVar5[1];
  ppppppuVar3 = pppppppuVar5[2];
  ppppppuVar11 = pppppppuVar5[3];
  *(undefined1 *)pppppppuVar5 = 0;
  pppppppuVar5[2] = (undefined8 ******)0x0;
  pppppppuVar5[3] = (undefined8 ******)0xf;
  ppppppuVar1 = param_1[2];
  pppppppuVar10 = param_1;
  if ((undefined8 ******)0xf < param_1[3]) {
    pppppppuVar10 = (undefined8 *******)*param_1;
  }
  pppppppuVar7 = &local_58;
  if ((undefined8 ******)0xf < ppppppuVar11) {
    pppppppuVar7 = pppppppuVar13;
  }
  ppppppuVar9 = ppppppuVar3;
  if (ppppppuVar1 < ppppppuVar3) {
    ppppppuVar9 = ppppppuVar1;
  }
  local_58 = pppppppuVar13;
  ppppppuStack_50 = ppppppuVar2;
  local_48 = ppppppuVar3;
  ppppppuStack_40 = ppppppuVar11;
  iVar6 = memcmp(pppppppuVar7,pppppppuVar10,(size_t)ppppppuVar9);
  if (iVar6 == 0) {
    pppppppuVar10 = pppppppuVar5;
    if (ppppppuVar1 <= ppppppuVar3) {
LAB_1e5dccd4790:
      pppppppuVar12 = pppppppuVar10;
      ppppppuVar1 = pppppppuVar12[-2];
      pppppppuVar10 = pppppppuVar12 + -4;
      pppppppuVar7 = pppppppuVar10;
      if ((undefined8 ******)0xf < pppppppuVar12[-1]) {
        pppppppuVar7 = (undefined8 *******)*pppppppuVar10;
      }
      pppppppuVar8 = &local_58;
      if ((undefined8 ******)0xf < ppppppuVar11) {
        pppppppuVar8 = pppppppuVar13;
      }
      ppppppuVar9 = ppppppuVar3;
      if (ppppppuVar1 < ppppppuVar3) {
        ppppppuVar9 = ppppppuVar1;
      }
      iVar6 = memcmp(pppppppuVar8,pppppppuVar7,(size_t)ppppppuVar9);
      if (iVar6 == 0) {
        if (ppppppuVar1 <= ppppppuVar3) goto LAB_1e5dccd47d2;
      }
      else if (-1 < iVar6) goto LAB_1e5dccd47d2;
      if (pppppppuVar12 != pppppppuVar10) {
        if ((undefined8 ******)0xf < pppppppuVar12[3]) {
          ppppppuVar1 = *pppppppuVar12;
          ppppppuVar9 = ppppppuVar1;
          if ((0xfff < (longlong)pppppppuVar12[3] + 1U) &&
             (ppppppuVar9 = (undefined8 ******)ppppppuVar1[-1],
             0x1f < (ulonglong)((longlong)ppppppuVar1 + (-8 - (longlong)ppppppuVar9))))
          goto LAB_1e5dccd4a2c;
          thunk_FUN_1e5dcd2e250(ppppppuVar9);
        }
        pppppppuVar12[3] = (undefined8 ******)0xf;
        pppppppuVar12[2] = (undefined8 ******)0x0;
        *(undefined1 *)pppppppuVar12 = 0;
        *pppppppuVar12 = *pppppppuVar10;
        pppppppuVar12[1] = pppppppuVar12[-3];
        pppppppuVar12[2] = pppppppuVar12[-2];
        pppppppuVar12[3] = pppppppuVar12[-1];
        pppppppuVar12[-2] = (undefined8 ******)0x0;
        pppppppuVar12[-1] = (undefined8 ******)0xf;
        *(undefined1 *)pppppppuVar10 = 0;
      }
      goto LAB_1e5dccd4790;
    }
  }
  else {
    pppppppuVar10 = pppppppuVar5;
    if (-1 < iVar6) goto LAB_1e5dccd4790;
  }
  pppppppuVar7 = pppppppuVar5 + 2;
  pppppppuVar12 = pppppppuVar5 + 4;
  pppppppuVar10 = pppppppuVar5;
  while (pppppppuVar4 = pppppppuVar12, pppppppuVar8 = pppppppuVar7, param_1 != pppppppuVar10) {
    pppppppuVar12 = pppppppuVar4 + -4;
    pppppppuVar7 = pppppppuVar8 + -4;
    pppppppuVar10 = pppppppuVar8 + -6;
    if (pppppppuVar12 != pppppppuVar10) {
      if ((undefined8 ******)0xf < pppppppuVar8[1]) {
        if ((0xfff < (longlong)pppppppuVar8[1] + 1U) &&
           (0x1f < (ulonglong)((longlong)*pppppppuVar12 + (-8 - (longlong)(*pppppppuVar12)[-1]))))
        goto LAB_1e5dccd4a2c;
        thunk_FUN_1e5dcd2e250();
      }
      pppppppuVar8[1] = (undefined8 ******)0xf;
      *pppppppuVar8 = (undefined8 ******)0x0;
      *(undefined1 *)pppppppuVar12 = 0;
      ppppppuVar1 = pppppppuVar8[-5];
      *pppppppuVar12 = *pppppppuVar10;
      pppppppuVar4[-3] = ppppppuVar1;
      ppppppuVar1 = pppppppuVar8[-3];
      pppppppuVar4[-2] = pppppppuVar8[-4];
      pppppppuVar4[-1] = ppppppuVar1;
      *pppppppuVar7 = (undefined8 ******)0x0;
      pppppppuVar8[-3] = (undefined8 ******)0xf;
      *(undefined1 *)pppppppuVar10 = 0;
    }
  }
  if ((undefined8 ********)param_1 != &local_58) {
    if ((undefined8 ******)0xf < param_1[3]) {
      if ((0xfff < (longlong)param_1[3] + 1U) &&
         (0x1f < (ulonglong)((longlong)*param_1 + (-8 - (longlong)(*param_1)[-1]))))
      goto LAB_1e5dccd4a2c;
      thunk_FUN_1e5dcd2e250();
    }
    *param_1 = pppppppuVar13;
    param_1[1] = ppppppuVar2;
    param_1[2] = ppppppuVar3;
    param_1[3] = ppppppuVar11;
    local_58 = (undefined8 *******)((ulonglong)local_58 & 0xffffffffffffff00);
    ppppppuVar11 = (undefined8 ******)0xf;
    pppppppuVar13 = local_58;
  }
  goto LAB_1e5dccd49cd;
LAB_1e5dccd47d2:
  if ((undefined8 ********)pppppppuVar12 != &local_58) {
    if ((undefined8 ******)0xf < pppppppuVar12[3]) {
      if ((0xfff < (longlong)pppppppuVar12[3] + 1U) &&
         (0x1f < (ulonglong)((longlong)*pppppppuVar12 + (-8 - (longlong)(*pppppppuVar12)[-1]))))
      goto LAB_1e5dccd4a2c;
      thunk_FUN_1e5dcd2e250();
    }
    *pppppppuVar12 = pppppppuVar13;
    pppppppuVar12[1] = ppppppuVar2;
    pppppppuVar12[2] = ppppppuVar3;
    pppppppuVar12[3] = ppppppuVar11;
    local_58 = (undefined8 *******)((ulonglong)local_58 & 0xffffffffffffff00);
    ppppppuVar11 = (undefined8 ******)0xf;
    pppppppuVar13 = local_58;
  }
LAB_1e5dccd49cd:
  if (ppppppuVar11 < (undefined8 ******)0x10) goto joined_r0x01e5dccd46df;
  pppppppuVar10 = pppppppuVar13;
  if (((longlong)ppppppuVar11 + 1U < 0x1000) ||
     (pppppppuVar10 = (undefined8 *******)pppppppuVar13[-1],
     (ulonglong)((longlong)pppppppuVar13 + (-8 - (longlong)pppppppuVar10)) < 0x20)) {
    thunk_FUN_1e5dcd2e250(pppppppuVar10);
    goto joined_r0x01e5dccd46df;
  }
LAB_1e5dccd4a2c:
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

