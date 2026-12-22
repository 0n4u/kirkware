/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfd000
 * RVA: 0x1FD000
 * Ghidra symbol: FUN_1e5dcdfd000
 * Signature: undefined FUN_1e5dcdfd000(void)
 */

void FUN_1e5dcdfd000(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  FUN_1e5dcdfce80();
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_1e5dcdca910();
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    FUN_1e5dcdca910();
  }
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  uVar4 = uVar2;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      lVar1 = *(longlong *)(uVar4 + *(longlong *)(param_1 + 0x60));
      if (lVar1 != 0) {
        FUN_1e5dcdfe5a0(lVar1);
        if (*(longlong *)(lVar1 + 0x30) != 0) {
          FUN_1e5dcdca910();
        }
        if (*(longlong *)(lVar1 + 0x20) != 0) {
          FUN_1e5dcdca910();
        }
        if (*(longlong *)(lVar1 + 8) != 0) {
          FUN_1e5dcdca910();
        }
        FUN_1e5dcdca910(lVar1);
      }
      uVar3 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar3;
      uVar4 = uVar4 + 8;
    } while ((int)uVar3 < *(int *)(param_1 + 0x58));
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    *(undefined8 *)(param_1 + 0x58) = 0;
    FUN_1e5dcdca910();
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}

