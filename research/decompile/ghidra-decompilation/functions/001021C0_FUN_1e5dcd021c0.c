/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd021c0
 * RVA: 0x1021C0
 * Ghidra symbol: FUN_1e5dcd021c0
 * Signature: undefined FUN_1e5dcd021c0(void)
 */

void FUN_1e5dcd021c0(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    do {
      FUN_1e5dcce9c60(*(undefined8 *)(param_1[1] + (param_1[3] + -1 + lVar2 & param_1[2] - 1) * 8));
      lVar2 = param_1[4] + -1;
      param_1[4] = lVar2;
    } while (lVar2 != 0);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    lVar2 = param_1[2];
    while (0 < lVar2) {
      lVar2 = lVar2 + -1;
      lVar3 = *(longlong *)(param_1[1] + lVar2 * 8);
      if (lVar3 != 0) {
        thunk_FUN_1e5dcd2e250(lVar3,0xb0);
      }
    }
    lVar2 = param_1[1];
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(param_1[2] * 8)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
    param_1[1] = 0;
    param_1[2] = 0;
  }
  uVar1 = *param_1;
  *param_1 = 0;
  thunk_FUN_1e5dcd2e250(uVar1,0x10);
  return;
}

