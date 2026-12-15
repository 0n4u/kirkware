/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04c90
 * RVA: 0x104C90
 * Ghidra symbol: FUN_1e5dcd04c90
 * Signature: undefined FUN_1e5dcd04c90(void)
 */

void FUN_1e5dcd04c90(undefined8 *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  cVar1 = *(char *)(param_1 + 5);
  if ((cVar1 != -1) && (cVar1 != '\0')) {
    if (cVar1 != '\x01') {
      if (cVar1 != '\x02') {
        FUN_1e5dcd12b10();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x01e5dcd04cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1,0);
      return;
    }
    lVar3 = param_1[1];
    if (lVar3 != 0) {
      lVar2 = param_1[2];
      for (; lVar3 != lVar2; lVar3 = lVar3 + 0x40) {
        FUN_1e5dcc10ce0(lVar3 + 0x20);
        FUN_1e5dcc10ce0(lVar3);
      }
      lVar3 = param_1[1];
      lVar2 = lVar3;
      if ((0xfff < (param_1[3] - lVar3 & 0xffffffffffffffc0U)) &&
         (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar2);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
  }
  return;
}

