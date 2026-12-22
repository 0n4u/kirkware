/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44e40
 * RVA: 0x244E40
 * Ghidra symbol: FUN_1e5dce44e40
 * Signature: undefined FUN_1e5dce44e40(void)
 */

undefined8 * FUN_1e5dce44e40(undefined8 *param_1,LCID param_2,LPCSTR param_3,LPCSTR param_4)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  LPSTR *****ppppppCVar4;
  LPSTR ****local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  ulonglong uStack_28;
  
  iVar2 = (int)param_4 - (int)param_3;
  iVar3 = LCMapStringA(param_2,0x400,param_3,iVar2,(LPSTR)0x0,0);
  if (iVar3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (param_3 == param_4) {
      param_1[3] = 0xf;
      *(undefined1 *)param_1 = 0;
    }
    else {
      FUN_1e5dcc0ca90(param_1,param_3,(longlong)param_4 - (longlong)param_3);
    }
  }
  else {
    FUN_1e5dcc16ef0(&local_40,(longlong)(iVar3 + 1),0);
    ppppppCVar4 = &local_40;
    if (0xf < uStack_28) {
      ppppppCVar4 = (LPSTR *****)local_40;
    }
    iVar2 = LCMapStringA(param_2,0x400,param_3,iVar2,(LPSTR)ppppppCVar4,iVar3 + 1);
    if ((int)local_30 < iVar2) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if (param_3 == param_4) {
        param_1[3] = 0xf;
        *(undefined1 *)param_1 = 0;
      }
      else {
        FUN_1e5dcc0ca90(param_1,param_3);
      }
      if (0xf < uStack_28) {
        if ((0xfff < uStack_28 + 1) &&
           ((LPSTR)0x1f < (LPSTR)((longlong)local_40 + (-8 - (longlong)local_40[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    else {
      while (local_30 != 0) {
        ppppppCVar4 = &local_40;
        if (0xf < uStack_28) {
          ppppppCVar4 = (LPSTR *****)local_40;
        }
        if (*(char *)((longlong)ppppppCVar4 + (local_30 - 1)) != '\0') break;
        uVar1 = local_30 - 1;
        if (local_30 < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        local_30 = uVar1;
        ppppppCVar4 = &local_40;
        if (0xf < uStack_28) {
          ppppppCVar4 = (LPSTR *****)local_40;
        }
        *(CHAR *)((longlong)ppppppCVar4 + uVar1) = '\0';
      }
      *param_1 = local_40;
      param_1[1] = uStack_38;
      param_1[2] = local_30;
      param_1[3] = uStack_28;
    }
  }
  return param_1;
}

