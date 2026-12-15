/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd12b10
 * RVA: 0x112B10
 * Ghidra symbol: FUN_1e5dcd12b10
 * Signature: undefined FUN_1e5dcd12b10(void)
 */

void FUN_1e5dcd12b10(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = *param_1;
  if (lVar4 != 0) {
    lVar2 = param_1[1];
    for (; lVar4 != lVar2; lVar4 = lVar4 + 0x90) {
      lVar3 = *(longlong *)(lVar4 + 0x78);
      if (lVar3 != 0) {
        lVar1 = *(longlong *)(lVar4 + 0x80);
        for (; lVar3 != lVar1; lVar3 = lVar3 + 0x40) {
          FUN_1e5dcc10ce0(lVar3 + 0x20);
          FUN_1e5dcc10ce0(lVar3);
        }
        lVar3 = *(longlong *)(lVar4 + 0x78);
        lVar1 = lVar3;
        if ((0xfff < (*(longlong *)(lVar4 + 0x88) - lVar3 & 0xffffffffffffffc0U)) &&
           (lVar1 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar1) - 8U)) goto LAB_1e5dcd12c68;
        thunk_FUN_1e5dcd2e250(lVar1);
        *(undefined8 *)(lVar4 + 0x78) = 0;
        *(undefined8 *)(lVar4 + 0x80) = 0;
        *(undefined8 *)(lVar4 + 0x88) = 0;
      }
      FUN_1e5dcc10ce0(lVar4 + 0x40);
      FUN_1e5dcc10ce0(lVar4 + 0x20);
      FUN_1e5dcc10ce0(lVar4);
    }
    lVar4 = *param_1;
    lVar2 = lVar4;
    if ((0xfff < (ulonglong)((param_1[2] - lVar4 >> 4) * 0x10)) &&
       (lVar2 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar2) - 8U)) {
LAB_1e5dcd12c68:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

