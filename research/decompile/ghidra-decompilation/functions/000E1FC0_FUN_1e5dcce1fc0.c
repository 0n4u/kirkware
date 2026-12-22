/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1fc0
 * RVA: 0xE1FC0
 * Ghidra symbol: FUN_1e5dcce1fc0
 * Signature: undefined FUN_1e5dcce1fc0(void)
 */

longlong FUN_1e5dcce1fc0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  lVar1 = *(longlong *)(param_1 + 0x70);
  if ((ulonglong)(*(longlong *)(param_1 + 0x80) - lVar1 >> 4) < 0x40) {
    lVar3 = FUN_1e5dd09bee4(0x400);
    FUN_1e5dd16b4d0(lVar3);
    lVar2 = *(longlong *)(param_1 + 0x70);
    if (lVar2 != 0) {
      lVar4 = lVar2;
      if ((0xfff < (*(longlong *)(param_1 + 0x80) - lVar2 & 0xfffffffffffffff0U)) &&
         (lVar4 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar4);
    }
    *(longlong *)(param_1 + 0x70) = lVar3;
    *(ulonglong *)(param_1 + 0x78) = (-lVar1 & 0xfffffffffffffff0U) + lVar3;
    *(longlong *)(param_1 + 0x80) = lVar3 + 0x400;
  }
  return param_1;
}

