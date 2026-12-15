/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6f060
 * RVA: 0x36F060
 * Ghidra symbol: FUN_1e5dcf6f060
 * Signature: undefined FUN_1e5dcf6f060(void)
 */

void FUN_1e5dcf6f060(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = *(ulonglong *)(param_1 + 0x68);
  if (0xf < uVar1) {
    lVar2 = *(longlong *)(param_1 + 0x50);
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dcf6f154;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0xf;
  *(undefined1 *)(param_1 + 0x50) = 0;
  uVar1 = *(ulonglong *)(param_1 + 0x48);
  if (0xf < uVar1) {
    lVar2 = *(longlong *)(param_1 + 0x30);
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dcf6f154;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0xf;
  *(undefined1 *)(param_1 + 0x30) = 0;
  uVar4 = *(ulonglong *)(param_1 + 0x28);
  if (0xf < uVar4) {
    lVar2 = *(longlong *)(param_1 + 0x10);
    lVar3 = lVar2;
    if (0xfff < uVar4 + 1) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar4 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) {
LAB_1e5dcf6f154:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2,uVar4);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0xf;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}

