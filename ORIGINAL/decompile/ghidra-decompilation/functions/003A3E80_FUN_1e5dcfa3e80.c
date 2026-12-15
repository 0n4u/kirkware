/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa3e80
 * RVA: 0x3A3E80
 * Ghidra symbol: FUN_1e5dcfa3e80
 * Signature: undefined FUN_1e5dcfa3e80(void)
 */

void FUN_1e5dcfa3e80(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (param_1 != 0) {
    uVar5 = 0;
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    if (*(longlong *)(param_1 + 0x1d0) != 0) {
      if (*(int *)(param_1 + 0x1b0) != 0) {
        do {
          lVar2 = *(longlong *)(param_1 + 0x1d0);
          puVar3 = *(undefined8 **)(lVar2 + 8 + uVar5 * 0x10);
          if (puVar3 != (undefined8 *)0x0) {
            FUN_1e5dcf7cd10(uVar1,*puVar3);
            **(undefined8 **)(lVar2 + 8 + uVar5 * 0x10) = 0;
            FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(lVar2 + 8 + uVar5 * 0x10));
            *(undefined8 *)(lVar2 + 8 + uVar5 * 0x10) = 0;
          }
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)(param_1 + 0x1b0));
      }
      FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1d0));
      *(undefined8 *)(param_1 + 0x1d0) = 0;
    }
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x110));
    *(undefined8 *)(param_1 + 0x110) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x118));
    *(undefined8 *)(param_1 + 0x118) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x120));
    *(undefined8 *)(param_1 + 0x120) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x128));
    *(undefined8 *)(param_1 + 0x128) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x130));
    *(undefined8 *)(param_1 + 0x130) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1b8));
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0xe8));
    *(undefined8 *)(param_1 + 0xe8) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0xf8));
    *(undefined8 *)(param_1 + 0xf8) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x100));
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1e0));
    *(undefined8 *)(param_1 + 0x1e0) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1e8));
    *(undefined8 *)(param_1 + 0x1e8) = 0;
  }
  return;
}

