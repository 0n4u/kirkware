/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc41630
 * RVA: 0x41630
 * Ghidra symbol: FUN_1e5dcc41630
 * Signature: undefined FUN_1e5dcc41630(void)
 */

longlong *
FUN_1e5dcc41630(longlong *param_1,undefined8 param_2,undefined8 *param_3,undefined1 *param_4,
               undefined8 *param_5)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc1e9f0(0,param_5[2] + 0x13 + param_3[2]);
  FUN_1e5dcc2a7f0(param_1,"[json.exception.",0x10);
  puVar1 = param_3 + 2;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  FUN_1e5dcc2a7f0(param_1,param_3,*puVar1);
  uVar3 = *param_4;
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  if (uVar4 < uVar5) {
    param_1[2] = uVar4 + 1;
    plVar7 = param_1;
    if (0xf < uVar5) {
      plVar7 = (longlong *)*param_1;
    }
    *(undefined1 *)((longlong)plVar7 + uVar4) = uVar3;
    *(undefined1 *)((longlong)plVar7 + uVar4 + 1) = 0;
  }
  else {
    if (uVar4 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar9 = uVar4 + 1 | 0xf;
    uVar10 = 0x7fffffffffffffff;
    if (((uVar9 < 0x8000000000000000) && (uVar5 <= 0x7fffffffffffffff - (uVar5 >> 1))) &&
       (uVar2 = uVar5 + (uVar5 >> 1), uVar10 = uVar9, uVar9 < uVar2)) {
      uVar10 = uVar2;
    }
    lVar8 = FUN_1e5dcc108e0(uVar10 + 1);
    param_1[2] = uVar4 + 1;
    param_1[3] = uVar10;
    if (uVar5 < 0x10) {
      FUN_1e5dd16b4d0(lVar8,param_1);
      *(undefined1 *)(uVar4 + lVar8) = uVar3;
      *(undefined1 *)(uVar4 + 1 + lVar8) = 0;
    }
    else {
      lVar6 = *param_1;
      FUN_1e5dd16b4d0(lVar8,lVar6);
      *(undefined1 *)(uVar4 + lVar8) = uVar3;
      *(undefined1 *)(uVar4 + 1 + lVar8) = 0;
      lVar11 = lVar6;
      if ((0xfff < uVar5 + 1) && (lVar11 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar11) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar11);
    }
    *param_1 = lVar8;
  }
  puVar1 = param_5 + 2;
  if (0xf < (ulonglong)param_5[3]) {
    param_5 = (undefined8 *)*param_5;
  }
  FUN_1e5dcc2a7f0(param_1,param_5,*puVar1);
  FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd260060,2);
  return param_1;
}

