/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc7250
 * RVA: 0x3C7250
 * Ghidra symbol: FUN_1e5dcfc7250
 * Signature: undefined FUN_1e5dcfc7250(void)
 */

void FUN_1e5dcfc7250(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    lVar2 = *(longlong *)(param_1 + 0x2d0);
    if (lVar2 != 0) {
      if (*(code **)(lVar2 + 0xa8) != (code *)0x0) {
        (**(code **)(lVar2 + 0xa8))();
      }
      if (*(code **)(lVar2 + 0xd8) != (code *)0x0) {
        (**(code **)(lVar2 + 0xd8))(param_1);
      }
      if (*(code **)(lVar2 + 0x100) != (code *)0x0) {
        (**(code **)(lVar2 + 0x100))(param_1);
        (**(code **)(lVar2 + 0x108))(param_1);
      }
      if (*(code **)(lVar2 + 0x170) != (code *)0x0) {
        (**(code **)(lVar2 + 0x170))(param_1);
      }
    }
    if (*(char *)(param_1 + 0x4c8) != '\0') {
      if (*(longlong *)(param_1 + 0x4a8) != 0) {
        FUN_1e5dcf7aa80(*(undefined8 *)(param_1 + 0xa0),(longlong *)(param_1 + 0x4a8));
      }
      *(undefined8 *)(param_1 + 0x4b0) = 0;
      *(undefined8 *)(param_1 + 0x4b8) = 0;
      *(undefined4 *)(param_1 + 0x4c0) = 0;
    }
    FUN_1e5dcf7aa80(*(undefined8 *)(param_1 + 0xa0),param_1 + 0x490);
    *(undefined8 *)(param_1 + 0x498) = 0;
    *(undefined8 *)(param_1 + 0x4a0) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0xe8));
    *(undefined8 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0xf8));
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined2 *)(param_1 + 0xf4) = 0;
    FUN_1e5dcf7aa80(*(undefined8 *)(param_1 + 0xa0),param_1 + 0x290);
    *(undefined4 *)(param_1 + 0x298) = 0;
    *(undefined8 *)(param_1 + 0x438) = 0;
    if (*(char *)(param_1 + 400) != '\0') {
      FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1c0));
      *(undefined8 *)(param_1 + 0x1c0) = 0;
      FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1c8));
      *(undefined8 *)(param_1 + 0x1c8) = 0;
      *(undefined1 *)(param_1 + 400) = 0;
    }
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x308));
    *(undefined8 *)(param_1 + 0x308) = 0;
    *(undefined2 *)(param_1 + 0x302) = 0;
    if (lVar2 != 0) {
      (**(code **)(lVar2 + 0x68))(param_1);
    }
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x488));
    *(undefined8 *)(param_1 + 0x488) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x3f8));
    *(undefined8 *)(param_1 + 0x3f8) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x420));
    *(undefined8 *)(param_1 + 0x420) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x430));
    *(undefined8 *)(param_1 + 0x430) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x378));
    *(undefined8 *)(param_1 + 0x378) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x380));
    *(undefined8 *)(param_1 + 0x380) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x390));
    *(undefined8 *)(param_1 + 0x390) = 0;
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x3a0));
    *(undefined8 *)(param_1 + 0x3a0) = 0;
    *(undefined8 *)(param_1 + 0x2d0) = 0;
  }
  return;
}

