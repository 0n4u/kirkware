/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfac350
 * RVA: 0x3AC350
 * Ghidra symbol: FUN_1e5dcfac350
 * Signature: undefined FUN_1e5dcfac350(void)
 */

void FUN_1e5dcfac350(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar5;
  ulonglong uVar4;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1b0));
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1c8));
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    if (*(longlong *)(param_1 + 0x1a0) != 0) {
      uVar5 = uVar4;
      if (0 < *(int *)(param_1 + 0x19c)) {
        do {
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x1a0) + uVar5);
          if (puVar2 != (undefined8 *)0x0) {
            FUN_1e5dcf7cd10(uVar1,*puVar2);
            *puVar2 = 0;
            if (*(char *)(puVar2 + 1) != '\0') {
              FUN_1e5dcf7cd10(uVar1,puVar2[2]);
              puVar2[2] = 0;
            }
          }
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
          uVar5 = uVar5 + 0x18;
        } while ((int)uVar3 < *(int *)(param_1 + 0x19c));
      }
      FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1a0));
      *(undefined8 *)(param_1 + 0x1a0) = 0;
    }
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x140));
    *(undefined8 *)(param_1 + 0x140) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x128));
    *(undefined8 *)(param_1 + 0x128) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x130));
    *(undefined8 *)(param_1 + 0x130) = 0;
    if (*(longlong *)(param_1 + 0xa0) == param_1 + 0xd8) {
      FUN_1e5dcf79e00();
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x120);
    }
  }
  return;
}

