/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc39990
 * RVA: 0x39990
 * Ghidra symbol: FUN_1e5dcc39990
 * Signature: undefined FUN_1e5dcc39990(void)
 */

void FUN_1e5dcc39990(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    if (**(longlong **)(param_1 + 0x40) == 0) {
      lVar2 = (longlong)**(int **)(param_1 + 0x50) + **(longlong **)(param_1 + 0x38);
    }
    else {
      lVar2 = (longlong)**(int **)(param_1 + 0x58) + **(longlong **)(param_1 + 0x40);
    }
    lVar1 = **(longlong **)(param_1 + 0x18);
    if ((0xfff < (ulonglong)(lVar2 - lVar1)) && (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  **(undefined8 **)(param_1 + 0x18) = 0;
  **(undefined8 **)(param_1 + 0x38) = 0;
  **(undefined4 **)(param_1 + 0x50) = 0;
  **(undefined8 **)(param_1 + 0x20) = 0;
  **(undefined8 **)(param_1 + 0x40) = 0;
  **(undefined4 **)(param_1 + 0x58) = 0;
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xfffffffe;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}

