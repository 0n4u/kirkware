/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdfa60
 * RVA: 0xDFA60
 * Ghidra symbol: FUN_1e5dccdfa60
 * Signature: undefined FUN_1e5dccdfa60(void)
 */

longlong * FUN_1e5dccdfa60(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = param_2[2];
  lVar2 = param_2[1];
  lVar1 = *param_2;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  *param_1 = lVar1;
  param_1[1] = lVar2;
  param_1[2] = lVar3;
  param_1[3] = 0;
  param_1[0xb] = 0;
  lVar3 = *param_2;
  if (lVar3 != 0) {
    lVar2 = param_2[1];
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0x38) {
      (*(code *)**(undefined8 **)(lVar3 + 8))(lVar3 + 8,0);
    }
    lVar3 = *param_2;
    lVar2 = lVar3;
    if ((0xfff < (ulonglong)((param_2[2] - lVar3 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

