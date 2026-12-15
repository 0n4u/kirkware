/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a7ca0
 * RVA: 0x4A7CA0
 * Ghidra symbol: FUN_1e5dd0a7ca0
 * Signature: undefined FUN_1e5dd0a7ca0(void)
 */

void FUN_1e5dd0a7ca0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = *(ulonglong *)(param_1 + 0x70);
  if (0xf < uVar1) {
    lVar2 = *(longlong *)(param_1 + 0x58);
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dd0a7dc5;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0xf;
  *(undefined1 *)(param_1 + 0x58) = 0;
  uVar1 = *(ulonglong *)(param_1 + 0x50);
  if (0xf < uVar1) {
    lVar2 = *(longlong *)(param_1 + 0x38);
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dd0a7dc5;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0xf;
  *(undefined1 *)(param_1 + 0x38) = 0;
  FUN_1e5dcd0b010(param_1 + 0x28,param_1 + 0x28,*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 8));
  thunk_FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 0x28),0x60);
  uVar4 = *(ulonglong *)(param_1 + 0x20);
  if (0xf < uVar4) {
    lVar2 = *(longlong *)(param_1 + 8);
    lVar3 = lVar2;
    if (0xfff < uVar4 + 1) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar4 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) {
LAB_1e5dd0a7dc5:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2,uVar4);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}

