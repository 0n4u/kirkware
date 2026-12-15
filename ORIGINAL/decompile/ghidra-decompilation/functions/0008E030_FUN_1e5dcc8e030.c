/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8e030
 * RVA: 0x8E030
 * Ghidra symbol: FUN_1e5dcc8e030
 * Signature: undefined FUN_1e5dcc8e030(void)
 */

longlong * FUN_1e5dcc8e030(undefined8 *param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 local_48;
  undefined7 uStack_47;
  longlong lStack_40;
  longlong local_38;
  ulonglong uStack_30;
  
  lVar3 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  if (param_3 != param_4) {
    uVar2 = param_4 - param_3;
    if (uVar2 == 0) {
      lVar1 = 0;
    }
    else {
      if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      lVar1 = FUN_1e5dcc108e0(uVar2);
      lVar3 = lVar1 + uVar2;
      FUN_1e5dd16b4d0(lVar1,param_3,uVar2);
    }
    (**(code **)(*(longlong *)param_1[1] + 0x18))((longlong *)param_1[1],lVar1,lVar3);
    (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,&local_48);
    if (param_2 != (longlong *)&local_48) {
      if (0xf < (ulonglong)param_2[3]) {
        if ((0xfff < param_2[3] + 1U) && (0x1f < (*param_2 - *(longlong *)(*param_2 + -8)) - 8U))
        goto LAB_1e5dcc8e228;
        thunk_FUN_1e5dcd2e250();
      }
      param_2[3] = 0xf;
      *(undefined1 *)param_2 = 0;
      *param_2 = CONCAT71(uStack_47,local_48);
      param_2[1] = lStack_40;
      param_2[2] = local_38;
      param_2[3] = uStack_30;
      local_38 = 0;
      uStack_30 = 0xf;
      local_48 = 0;
    }
    if (0xf < uStack_30) {
      if ((0xfff < uStack_30 + 1) &&
         (0x1f < (CONCAT71(uStack_47,local_48) - *(longlong *)(CONCAT71(uStack_47,local_48) + -8)) -
                 8U)) {
LAB_1e5dcc8e228:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (lVar1 != 0) {
      uVar2 = lVar3 - lVar1;
      lVar3 = lVar1;
      if (0xfff < uVar2) {
        uVar2 = uVar2 + 0x27;
        lVar3 = *(longlong *)(lVar1 + -8);
        if (0x1f < (lVar1 - lVar3) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250(lVar3,uVar2);
    }
  }
  return param_2;
}

