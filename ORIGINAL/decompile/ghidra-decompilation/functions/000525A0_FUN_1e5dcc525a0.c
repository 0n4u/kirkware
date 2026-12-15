/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc525a0
 * RVA: 0x525A0
 * Ghidra symbol: FUN_1e5dcc525a0
 * Signature: undefined FUN_1e5dcc525a0(void)
 */

void FUN_1e5dcc525a0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    do {
      lVar2 = *(longlong *)
               (*(longlong *)(param_1 + 8) +
               (lVar2 + *(longlong *)(param_1 + 0x18) + -1 & *(longlong *)(param_1 + 0x10) - 1U) * 8
               );
      uVar1 = *(uint *)(lVar2 + 0x38) & 3;
      if (uVar1 == 1) {
        lVar3 = *(longlong *)(lVar2 + 0x28);
LAB_1e5dcc525f7:
        (*(code *)**(undefined8 **)(lVar2 + 0x30))(lVar3);
      }
      else {
        lVar3 = lVar2;
        if (uVar1 == 2) goto LAB_1e5dcc525f7;
      }
      *(undefined8 *)(lVar2 + 0x38) = 0;
      lVar2 = *(longlong *)(param_1 + 0x20) + -1;
      *(longlong *)(param_1 + 0x20) = lVar2;
    } while (lVar2 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar2) {
      lVar2 = lVar2 + -1;
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar2 * 8);
      if (lVar3 != 0) {
        thunk_FUN_1e5dcd2e250(lVar3,0x40);
      }
    }
    lVar2 = *(longlong *)(param_1 + 8);
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

