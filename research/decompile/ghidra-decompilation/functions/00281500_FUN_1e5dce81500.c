/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81500
 * RVA: 0x281500
 * Ghidra symbol: FUN_1e5dce81500
 * Signature: undefined FUN_1e5dce81500(void)
 */

void FUN_1e5dce81500(void)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *****pppppuVar11;
  undefined8 *****pppppuVar12;
  longlong local_a8;
  longlong lStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  
  plVar3 = DAT_1e5dd76e4b0;
  plVar9 = DAT_1e5dd76e4a8;
  do {
    if (plVar9 == plVar3) {
      return;
    }
    local_a8 = 0;
    lStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar1 = plVar9[2];
    plVar7 = plVar9;
    if (0xf < (ulonglong)plVar9[3]) {
      plVar7 = (longlong *)*plVar9;
    }
    if (0x7fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar1 < 0x10) {
      uStack_90 = 0xf;
      local_a8 = *plVar7;
      lStack_a0 = plVar7[1];
      local_98 = uVar1;
    }
    else {
      uVar8 = uVar1 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (uVar8 < 0x16) {
          uVar8 = 0x16;
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      local_a8 = FUN_1e5dcc108e0(uVar8 + 1);
      local_98 = uVar1;
      uStack_90 = uVar8;
      FUN_1e5dd16b4d0(local_a8,plVar7,uVar1 + 1);
    }
    puVar4 = (ulonglong *)FUN_1e5dcc2a7f0(&local_a8,&DAT_1e5dd269490,3);
    local_88 = *puVar4;
    uStack_80 = puVar4[1];
    local_78 = puVar4[2];
    uStack_70 = puVar4[3];
    *(undefined1 *)puVar4 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    plVar7 = plVar9 + 4;
    if (0xf < (ulonglong)plVar9[7]) {
      plVar7 = (longlong *)*plVar7;
    }
    puVar5 = (undefined8 *)FUN_1e5dcc2a7f0(&local_88,plVar7);
    pppppuVar12 = (undefined8 *****)*puVar5;
    local_68 = pppppuVar12;
    uStack_60 = puVar5[1];
    uVar1 = puVar5[2];
    uVar8 = puVar5[3];
    local_58 = uVar1;
    uStack_50 = uVar8;
    *(undefined1 *)puVar5 = 0;
    puVar5[2] = 0;
    puVar5[3] = 0xf;
    puVar5 = DAT_1e5dd76e498;
    if (DAT_1e5dd76e498 == DAT_1e5dd76e4a0) {
      FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498);
      uVar8 = uStack_50;
      pppppuVar12 = (undefined8 *****)local_68;
    }
    else {
      *DAT_1e5dd76e498 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      pppppuVar11 = &local_68;
      if (0xf < uVar8) {
        pppppuVar11 = pppppuVar12;
      }
      if (0x7fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar1 < 0x10) {
        puVar5[2] = uVar1;
        puVar5[3] = 0xf;
        ppppuVar2 = pppppuVar11[1];
        *puVar5 = *pppppuVar11;
        puVar5[1] = ppppuVar2;
      }
      else {
        uVar10 = uVar1 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        uVar6 = FUN_1e5dcc108e0(uVar10 + 1);
        *puVar5 = uVar6;
        puVar5[2] = uVar1;
        puVar5[3] = uVar10;
        FUN_1e5dd16b4d0(uVar6,pppppuVar11);
      }
      *(undefined4 *)(puVar5 + 4) = 3;
      DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
    }
    if (0xf < uVar8) {
      pppppuVar11 = pppppuVar12;
      if ((0xfff < uVar8 + 1) &&
         (pppppuVar11 = (undefined8 *****)pppppuVar12[-1],
         0x1f < (ulonglong)((longlong)pppppuVar12 + (-8 - (longlong)pppppuVar11))))
      goto LAB_1e5dce8182c;
      thunk_FUN_1e5dcd2e250(pppppuVar11);
    }
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8))
      goto LAB_1e5dce8182c;
      thunk_FUN_1e5dcd2e250();
    }
    local_78 = 0;
    uStack_70 = 0xf;
    local_88 = local_88 & 0xffffffffffffff00;
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U)) {
LAB_1e5dce8182c:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    plVar9 = plVar9 + 0x11;
  } while( true );
}

