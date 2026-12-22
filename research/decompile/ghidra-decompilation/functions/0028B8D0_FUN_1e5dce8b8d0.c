/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8b8d0
 * RVA: 0x28B8D0
 * Ghidra symbol: FUN_1e5dce8b8d0
 * Signature: undefined FUN_1e5dce8b8d0(void)
 */

void FUN_1e5dce8b8d0(undefined8 *param_1,float param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *******pppppppuVar3;
  ulonglong uVar4;
  undefined8 ******ppppppuVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float local_res8 [4];
  undefined8 ******local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  ulonglong uStack_90;
  
  lVar1 = DAT_1e5dd3ea8c8;
  puVar2 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  if (puVar2 == (undefined8 *)0x0) {
    fVar11 = 0.0;
  }
  else {
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_res8,
                    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,puVar2,0,0);
    fVar11 = (float)(int)(local_res8[0] + 0.99999);
  }
  if (param_2 < fVar11) {
    iVar9 = *(int *)(param_1 + 2);
    FUN_1e5dcdff070(*(undefined8 *)(lVar1 + 0x3d78),local_res8,*(undefined4 *)(lVar1 + 0x3d80),
                    0x7f7fffff,0xbf800000,&DAT_1e5dd26e7f0,0,0);
    fVar11 = local_res8[0] + 0.99999;
    while (0 < iVar9) {
      local_c8 = (undefined8 *******)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      uVar8 = (longlong)iVar9;
      if ((ulonglong)param_1[2] < (ulonglong)(longlong)iVar9) {
        uVar8 = param_1[2];
      }
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar8 < 0x10) {
        uStack_b0 = 0xf;
        local_b8 = uVar8;
        FUN_1e5dd16b4d0(&local_c8,puVar2,uVar8);
        *(undefined1 *)((longlong)&local_c8 + uVar8) = 0;
      }
      else {
        uVar10 = uVar8 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        pppppppuVar3 = (undefined8 *******)FUN_1e5dcc108e0(uVar10 + 1);
        local_c8 = pppppppuVar3;
        local_b8 = uVar8;
        uStack_b0 = uVar10;
        FUN_1e5dd16b4d0(pppppppuVar3,puVar2,uVar8);
        *(undefined1 *)(uVar8 + (longlong)pppppppuVar3) = 0;
      }
      pppppppuVar3 = &local_c8;
      if (0xf < uStack_b0) {
        pppppppuVar3 = (undefined8 *******)local_c8;
      }
      if (pppppppuVar3 == (undefined8 *******)0x0) {
        fVar12 = 0.0;
      }
      else {
        FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_res8,
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,pppppppuVar3
                        ,0,0);
        fVar12 = (float)(int)(local_res8[0] + 0.99999);
        local_res8[0] = fVar12;
      }
      if (fVar12 <= param_2 - (float)(int)fVar11) {
        if (0xf < uStack_b0) {
          if ((0xfff < uStack_b0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
          goto LAB_1e5dce8bd55;
          thunk_FUN_1e5dcd2e250();
        }
        break;
      }
      iVar9 = iVar9 + -1;
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
LAB_1e5dce8bd55:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    local_c8 = (undefined8 ******)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    iVar7 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      iVar7 = 0;
    }
    uVar8 = (longlong)iVar7;
    if ((ulonglong)param_1[2] < (ulonglong)(longlong)iVar7) {
      uVar8 = param_1[2];
    }
    puVar2 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar2 = (undefined8 *)*param_1;
    }
    if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar8 < 0x10) {
      uStack_b0 = 0xf;
      local_b8 = uVar8;
      FUN_1e5dd16b4d0(&local_c8,puVar2,uVar8);
      *(undefined1 *)((longlong)&local_c8 + uVar8) = 0;
    }
    else {
      uVar4 = uVar8 | 0xf;
      uVar10 = 0x7fffffffffffffff;
      if ((uVar4 < 0x8000000000000000) && (uVar10 = uVar4, uVar4 < 0x16)) {
        uVar10 = 0x16;
      }
      ppppppuVar5 = (undefined8 ******)FUN_1e5dcc108e0(uVar10 + 1);
      local_c8 = ppppppuVar5;
      local_b8 = uVar8;
      uStack_b0 = uVar10;
      FUN_1e5dd16b4d0(ppppppuVar5,puVar2,uVar8);
      *(undefined1 *)(uVar8 + (longlong)ppppppuVar5) = 0;
    }
    plVar6 = (longlong *)FUN_1e5dcc2a7f0(&local_c8,&DAT_1e5dd26e7f0);
    local_a8 = *plVar6;
    lStack_a0 = plVar6[1];
    local_98 = plVar6[2];
    uStack_90 = plVar6[3];
    *(undefined1 *)plVar6 = 0;
    plVar6[2] = 0;
    plVar6[3] = 0xf;
    FUN_1e5dcc1eb30(param_1,&local_a8);
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

