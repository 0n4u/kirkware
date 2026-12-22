/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8f9c0
 * RVA: 0x8F9C0
 * Ghidra symbol: FUN_1e5dcc8f9c0
 * Signature: undefined FUN_1e5dcc8f9c0(void)
 */

undefined8 * FUN_1e5dcc8f9c0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  
  puVar3 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar3 = (undefined8 *)*param_3;
  }
  uVar1 = FUN_1e5dd0cd020(puVar3);
  lVar2 = FUN_1e5dd0ccff0(uVar1,&DAT_1e5dd263a9c);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  do {
    if (lVar2 == 0) {
      thunk_FUN_1e5dd0e06e0(uVar1);
      FUN_1e5dcc10ce0(param_3);
      return param_2;
    }
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(char *)(lVar2 + lVar4) != '\0');
    FUN_1e5dcc0ca90(&local_40,lVar2);
    FUN_1e5dcc384d0(param_2,&local_40);
    if (0xf < uStack_28) {
      if ((0xfff < uStack_28 + 1) && (0x1f < (local_40 - *(longlong *)(local_40 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    lVar2 = FUN_1e5dd0ccff0(0,&DAT_1e5dd263a9c);
  } while( true );
}

