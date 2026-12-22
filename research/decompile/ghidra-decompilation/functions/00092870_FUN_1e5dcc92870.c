/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc92870
 * RVA: 0x92870
 * Ghidra symbol: FUN_1e5dcc92870
 * Signature: undefined FUN_1e5dcc92870(void)
 */

undefined8 *
FUN_1e5dcc92870(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  uVar1 = FUN_1e5dd0cd020(param_3);
  lVar2 = FUN_1e5dd0ccff0(uVar1,param_4);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  do {
    if (lVar2 == 0) {
      thunk_FUN_1e5dd0e06e0(uVar1);
      return param_2;
    }
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(lVar2 + lVar3) != '\0');
    FUN_1e5dcc0ca90(&local_30,lVar2);
    FUN_1e5dcc384d0(param_2,&local_30);
    if (0xf < uStack_18) {
      if ((0xfff < uStack_18 + 1) && (0x1f < (local_30 - *(longlong *)(local_30 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    lVar2 = FUN_1e5dd0ccff0(0,param_4);
  } while( true );
}

