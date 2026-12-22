/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc065e0
 * RVA: 0x65E0
 * Ghidra symbol: FUN_1e5dcc065e0
 * Signature: undefined FUN_1e5dcc065e0(void)
 */

undefined1 FUN_1e5dcc065e0(undefined8 *param_1,char param_2)

{
  ulonglong uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;
  SHORT SVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *******pppppppuVar10;
  HWND pHVar11;
  HWND pHVar12;
  ULONGLONG UVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  bool bVar17;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 local_68 [16];
  undefined8 ******local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  
  bVar17 = false;
  uVar14 = 0;
  if (param_1[2] != 0) {
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < (ulonglong)param_1[2]);
  }
  lVar7 = FUN_1e5dcc10f60(&DAT_1e5dd76cb30,local_68,param_1);
  lVar8 = DAT_1e5dd76cb38;
  if (*(longlong *)(lVar7 + 8) != 0) {
    lVar8 = *(longlong *)(lVar7 + 8);
  }
  if (lVar8 == DAT_1e5dd76cb38) {
    plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cb30,local_68,param_1);
    *(undefined1 *)(*plVar9 + 0x30) = 0;
  }
  plVar9 = (longlong *)FUN_1e5dcc0ff00(&DAT_1e5dd76ca70,local_68,param_1);
  uVar14 = 0xf;
  if (*(int *)(*plVar9 + 0x30) == 0) {
    lVar8 = param_1[2];
    if (0x7fffffffffffffffU - lVar8 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    puVar16 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar16 = (undefined8 *)*param_1;
    }
    local_58 = (undefined8 *******)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    uVar1 = lVar8 + 6;
    uVar15 = 0xf;
    pppppppuVar10 = &local_58;
    if (0xf < uVar1) {
      uVar15 = uVar1 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar15 + 1);
      local_58 = pppppppuVar10;
    }
    local_48 = uVar1;
    uStack_40 = uVar15;
    FUN_1e5dd16b4d0(pppppppuVar10,puVar16,lVar8);
    *(undefined4 *)((longlong)pppppppuVar10 + lVar8) = 0x7974735f;
    *(undefined2 *)((longlong)pppppppuVar10 + lVar8 + 4) = 0x656c;
    *(undefined1 *)((longlong)pppppppuVar10 + uVar1) = 0;
    bVar17 = true;
    plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68);
    if (*(int *)(*plVar9 + 0x30) != 2) {
      bVar5 = true;
      goto LAB_1e5dcc06796;
    }
  }
  bVar5 = false;
LAB_1e5dcc06796:
  if ((bVar17) && (0xf < uStack_40)) {
    if ((0xfff < uStack_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar5) {
    plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cb30,local_68,param_1);
    *(undefined1 *)(*plVar9 + 0x30) = 0;
    if (param_2 == '\0') {
      FUN_1e5dcc10ce0(param_1);
      return 1;
    }
  }
  else {
    pHVar11 = GetForegroundWindow();
    pHVar12 = FindWindowA("Valve001",(LPCSTR)0x0);
    if ((pHVar11 == pHVar12) && (DAT_1e5dd2f9e42 != '\0')) {
      lVar8 = param_1[2];
      if (0x7fffffffffffffffU - lVar8 < 6) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      puVar16 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar16 = (undefined8 *)*param_1;
      }
      local_58 = (undefined8 *******)0x0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      uVar1 = lVar8 + 6;
      pppppppuVar10 = &local_58;
      if (0xf < uVar1) {
        uVar14 = uVar1 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (uVar14 < 0x16) {
            uVar14 = 0x16;
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar14 + 1);
        local_58 = pppppppuVar10;
      }
      local_48 = uVar1;
      uStack_40 = uVar14;
      FUN_1e5dd16b4d0(pppppppuVar10,puVar16,lVar8);
      *(undefined4 *)((longlong)pppppppuVar10 + lVar8) = 0x7974735f;
      *(undefined2 *)((longlong)pppppppuVar10 + lVar8 + 4) = 0x656c;
      *(undefined1 *)((longlong)pppppppuVar10 + uVar1) = 0;
      plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68);
      iVar4 = *(int *)(*plVar9 + 0x30);
      if (0xf < uStack_40) {
        if ((0xfff < uStack_40 + 1) &&
           (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_48 = 0;
      uStack_40 = 0xf;
      local_58 = (undefined8 ******)((ulonglong)local_58 & 0xffffffffffffff00);
      if (iVar4 == 0) {
        plVar9 = (longlong *)FUN_1e5dcc0ff00(&DAT_1e5dd76ca70,local_68,param_1);
        SVar6 = GetKeyState(*(int *)(*plVar9 + 0x30));
        plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cb30,local_68,param_1);
        *(bool *)(*plVar9 + 0x30) = SVar6 < 0;
      }
      else if (iVar4 == 1) {
        plVar9 = (longlong *)FUN_1e5dcc0ff00(&DAT_1e5dd76ca70,local_68,param_1);
        SVar6 = GetKeyState(*(int *)(*plVar9 + 0x30));
        if (SVar6 < 0) {
          plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cab0,local_68,param_1);
          if (*(char *)(*plVar9 + 0x30) == '\0') {
            UVar13 = GetTickCount64();
            plVar9 = (longlong *)FUN_1e5dcc0f6e0(extraout_XMM0_Qa,local_68,param_1);
            if (0x95 < (uint)((int)UVar13 - *(int *)(*plVar9 + 0x30))) {
              plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cb30,local_68,param_1);
              cVar2 = *(char *)(*plVar9 + 0x30);
              plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cb30,local_68,param_1);
              *(bool *)(*plVar9 + 0x30) = cVar2 == '\0';
              plVar9 = (longlong *)FUN_1e5dcc0f6e0(extraout_XMM0_Qa_00,local_68,param_1);
              *(int *)(*plVar9 + 0x30) = (int)UVar13;
            }
          }
          plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cab0,local_68,param_1);
          *(undefined1 *)(*plVar9 + 0x30) = 1;
        }
        else {
          plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cab0,local_68,param_1);
          *(undefined1 *)(*plVar9 + 0x30) = 0;
        }
      }
      else {
        plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cb30);
        *(undefined1 *)(*plVar9 + 0x30) = 1;
      }
    }
    else {
      lVar8 = param_1[2];
      if (0x7fffffffffffffffU - lVar8 < 6) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      puVar16 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar16 = (undefined8 *)*param_1;
      }
      local_58 = (undefined8 *******)0x0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      uVar1 = lVar8 + 6;
      pppppppuVar10 = &local_58;
      if (0xf < uVar1) {
        uVar14 = uVar1 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (uVar14 < 0x16) {
            uVar14 = 0x16;
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar14 + 1);
        local_58 = pppppppuVar10;
      }
      local_48 = uVar1;
      uStack_40 = uVar14;
      FUN_1e5dd16b4d0(pppppppuVar10,puVar16,lVar8);
      *(undefined4 *)((longlong)pppppppuVar10 + lVar8) = 0x7974735f;
      *(undefined2 *)((longlong)pppppppuVar10 + lVar8 + 4) = 0x656c;
      *(undefined1 *)((longlong)pppppppuVar10 + uVar1) = 0;
      plVar9 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68);
      iVar4 = *(int *)(*plVar9 + 0x30);
      if (0xf < uStack_40) {
        if ((0xfff < uStack_40 + 1) &&
           (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (iVar4 == 0) {
        FUN_1e5dcc10ce0(param_1);
        return 0;
      }
    }
  }
  plVar9 = (longlong *)FUN_1e5dcc103c0(&DAT_1e5dd76cb30,local_68,param_1);
  uVar3 = *(undefined1 *)(*plVar9 + 0x30);
  FUN_1e5dcc10ce0(param_1);
  return uVar3;
}

