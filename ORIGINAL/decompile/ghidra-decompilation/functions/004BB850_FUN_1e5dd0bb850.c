/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb850
 * RVA: 0x4BB850
 * Ghidra symbol: FUN_1e5dd0bb850
 * Signature: undefined FUN_1e5dd0bb850(void)
 */

void FUN_1e5dd0bb850(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    do {
      lVar1 = lVar1 + -1;
      *(longlong *)(param_1 + 0x20) = lVar1;
    } while (lVar1 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar1) {
      lVar1 = lVar1 + -1;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar1 * 8);
      if (lVar2 != 0) {
        thunk_FUN_1e5dcd2e250(lVar2,0x10);
      }
    }
    lVar1 = *(longlong *)(param_1 + 8);
    uVar3 = *(longlong *)(param_1 + 0x10) * 8;
    lVar2 = lVar1;
    if (0xfff < uVar3) {
      lVar2 = *(longlong *)(lVar1 + -8);
      if (0x1f < (lVar1 - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar1 - lVar2,uVar3 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

