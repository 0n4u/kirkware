/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc48a20
 * RVA: 0x48A20
 * Ghidra symbol: FUN_1e5dcc48a20
 * Signature: undefined FUN_1e5dcc48a20(void)
 */

undefined8 * FUN_1e5dcc48a20(longlong param_1,undefined8 *param_2,int param_3,longlong param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined2 *puVar3;
  ulonglong uVar4;
  undefined8 ****ppppuVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *****pppppuVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *****pppppuVar16;
  undefined8 ****local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong local_68;
  longlong local_60 [3];
  ulonglong local_48;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0xd;
  param_2[3] = 0xf;
  *param_2 = 0x65207861746e7973;
  *(undefined4 *)(param_2 + 1) = 0x726f7272;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0x20;
  *(undefined1 *)((longlong)param_2 + 0xd) = 0;
  if (*(longlong *)(param_4 + 0x10) != 0) {
    puVar8 = (undefined8 *)FUN_1e5dcc491d0(&local_80,param_2,param_4);
    if (0xf < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    FUN_1e5dcc2a7f0(param_2,puVar8);
    if (0xf < local_68) {
      if ((0xfff < local_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  FUN_1e5dcc2a7f0(param_2,&DAT_1e5dd260418,2);
  if (*(int *)(param_1 + 0x40) == 0xe) {
    puVar8 = (undefined8 *)FUN_1e5dcc48820(param_1 + 0x48,local_60);
    lVar14 = *(longlong *)(param_1 + 0xb8);
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0xf;
    local_80 = (undefined8 *****)0x0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(char *)(lVar14 + lVar11) != '\0');
    FUN_1e5dcc1e9f0(&local_80,puVar8[2] + 0xf + lVar11);
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(char *)(lVar14 + lVar11) != '\0');
    FUN_1e5dcc2a7f0(&local_80,lVar14);
    FUN_1e5dcc2a7f0(&local_80,"; last read: \'",0xe);
    puVar1 = puVar8 + 2;
    if (0xf < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    FUN_1e5dcc2a7f0(&local_80,puVar8,*puVar1);
    uVar7 = local_68;
    uVar6 = local_70;
    if (local_70 < local_68) {
      pppppuVar9 = &local_80;
      if (0xf < local_68) {
        pppppuVar9 = (undefined8 *****)local_80;
      }
      puVar3 = (undefined2 *)((longlong)pppppuVar9 + local_70);
      local_70 = local_70 + 1;
      *puVar3 = 0x27;
      uVar15 = local_68;
    }
    else {
      if (local_70 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      uVar2 = local_70 + 1;
      uVar12 = uVar2 | 0xf;
      uVar15 = 0x7fffffffffffffff;
      if (((uVar12 < 0x8000000000000000) && (local_68 <= 0x7fffffffffffffff - (local_68 >> 1))) &&
         (uVar4 = (local_68 >> 1) + local_68, uVar15 = uVar12, uVar12 < uVar4)) {
        uVar15 = uVar4;
      }
      pppppuVar9 = (undefined8 *****)FUN_1e5dcc108e0(uVar15 + 1);
      ppppuVar5 = local_80;
      local_70 = uVar2;
      local_68 = uVar15;
      if (uVar7 < 0x10) {
        FUN_1e5dd16b4d0(pppppuVar9,&local_80);
        *(undefined2 *)(uVar6 + (longlong)pppppuVar9) = 0x27;
        local_80 = pppppuVar9;
      }
      else {
        FUN_1e5dd16b4d0(pppppuVar9,local_80);
        *(undefined2 *)(uVar6 + (longlong)pppppuVar9) = 0x27;
        pppppuVar16 = (undefined8 *****)ppppuVar5;
        if ((0xfff < uVar7 + 1) &&
           (pppppuVar16 = (undefined8 *****)ppppuVar5[-1],
           0x1f < (ulonglong)((longlong)ppppuVar5 + (-8 - (longlong)pppppuVar16)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(pppppuVar16);
        local_80 = pppppuVar9;
      }
    }
    pppppuVar9 = &local_80;
    if (0xf < uVar15) {
      pppppuVar9 = (undefined8 *****)local_80;
    }
    FUN_1e5dcc2a7f0(param_2,pppppuVar9);
    if (0xf < local_68) {
      if ((0xfff < local_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < local_48) {
      if ((0xfff < local_48 + 1) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    lVar11 = FUN_1e5dcc4aba0();
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0xf;
    local_80 = (undefined8 *****)0x0;
    lVar14 = -1;
    do {
      lVar10 = lVar14;
      lVar14 = lVar10 + 1;
    } while (*(char *)(lVar11 + lVar14) != '\0');
    FUN_1e5dcc1e9f0(&local_80,lVar10 + 0xc);
    FUN_1e5dcc2a7f0(&local_80,"unexpected ",0xb);
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(char *)(lVar11 + lVar14) != '\0');
    FUN_1e5dcc2a7f0(&local_80,lVar11);
    pppppuVar9 = &local_80;
    if (0xf < local_68) {
      pppppuVar9 = (undefined8 *****)local_80;
    }
    FUN_1e5dcc2a7f0(param_2,pppppuVar9);
    if (0xf < local_68) {
      if ((0xfff < local_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))))
      goto LAB_1e5dcc48f31;
      thunk_FUN_1e5dcd2e250();
    }
  }
  lVar14 = -1;
  if (param_3 != 0) {
    lVar10 = FUN_1e5dcc4aba0(param_3);
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0xf;
    local_80 = (undefined8 *****)0x0;
    lVar11 = -1;
    do {
      lVar13 = lVar11;
      lVar11 = lVar13 + 1;
    } while (*(char *)(lVar10 + lVar11) != '\0');
    FUN_1e5dcc1e9f0(&local_80,lVar13 + 0xc);
    FUN_1e5dcc2a7f0(&local_80,"; expected ",0xb);
    do {
      lVar14 = lVar14 + 1;
    } while (*(char *)(lVar10 + lVar14) != '\0');
    FUN_1e5dcc2a7f0(&local_80,lVar10,lVar14);
    pppppuVar9 = &local_80;
    if (0xf < local_68) {
      pppppuVar9 = (undefined8 *****)local_80;
    }
    FUN_1e5dcc2a7f0(param_2,pppppuVar9);
    if (0xf < local_68) {
      if ((0xfff < local_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_1e5dcc48f31:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return param_2;
}

