/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd035f0
 * RVA: 0x1035F0
 * Ghidra symbol: FUN_1e5dcd035f0
 * Signature: undefined FUN_1e5dcd035f0(void)
 */

void FUN_1e5dcd035f0(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  cVar1 = (char)param_1[4];
  if (((cVar1 != -1) && (cVar1 != '\0')) && (cVar1 == '\x01')) {
    if (0xf < (ulonglong)param_1[3]) {
      lVar2 = *param_1;
      lVar3 = lVar2;
      if ((0xfff < param_1[3] + 1U) &&
         (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar3);
    }
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return;
  }
  return;
}

