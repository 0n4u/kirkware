/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa04e0
 * RVA: 0x3A04E0
 * Ghidra symbol: FUN_1e5dcfa04e0
 * Signature: undefined FUN_1e5dcfa04e0(void)
 */

void FUN_1e5dcfa04e0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x90) != 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x90) + 0x30);
    if (*(longlong *)(param_1 + 0xb8) != 0) {
      FUN_1e5dcf7aa80();
    }
    FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1 + 0xb0));
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  if (*(longlong *)(param_1 + 0x520) != 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x520) + 0x30);
    if (*(longlong *)(param_1 + 0x548) != 0) {
      FUN_1e5dcf7aa80();
    }
    FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1 + 0x540));
    *(undefined8 *)(param_1 + 0x520) = 0;
    *(undefined8 *)(param_1 + 0x528) = 0;
    *(undefined8 *)(param_1 + 0x530) = 0;
    *(undefined8 *)(param_1 + 0x538) = 0;
    *(undefined8 *)(param_1 + 0x540) = 0;
    *(undefined8 *)(param_1 + 0x548) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x30);
  if (lVar3 != 0) {
    uVar2 = *(undefined8 *)(lVar3 + 0x30);
    if (*(longlong *)(param_1 + 0x58) != 0) {
      FUN_1e5dcf7aa80(lVar3,param_1 + 0x58);
    }
    FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  if (*(longlong *)(param_1 + 0x4f0) != 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x4f0) + 0x30);
    if (*(longlong *)(param_1 + 0x518) != 0) {
      FUN_1e5dcf7aa80();
    }
    FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1 + 0x510));
    *(undefined8 *)(param_1 + 0x4f0) = 0;
    *(undefined8 *)(param_1 + 0x4f8) = 0;
    *(undefined8 *)(param_1 + 0x500) = 0;
    *(undefined8 *)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
    *(undefined8 *)(param_1 + 0x518) = 0;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x8b0) != 0) {
    do {
      FUN_1e5dcfa2eb0(uVar1,*(undefined8 *)(param_1 + 0x8b8 + uVar4 * 8));
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0x8b0));
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x8b8));
    *(undefined8 *)(param_1 + 0x8b8) = 0;
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x30);
  FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1 + 0x4e0));
  *(undefined8 *)(param_1 + 0x4e0) = 0;
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1 + 0x4d8));
  *(undefined8 *)(param_1 + 0x4d8) = 0;
  *(undefined8 *)(param_1 + 0x4d0) = 0;
  FUN_1e5dcfa32f0(param_1 + 0x1118,uVar1);
  FUN_1e5dcfa2eb0(uVar1,param_1 + 0x5e0);
  if (*(longlong *)(param_1 + 0x10c0) != 0) {
    FUN_1e5dcf7aa80(*(undefined8 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x10c8) = 0;
  *(undefined1 *)(param_1 + 0x10b8) = 0;
  *(undefined4 *)(param_1 + 0x10bc) = 0;
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x10f0));
  *(undefined8 *)(param_1 + 0x10f0) = 0;
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x5b0));
  *(undefined8 *)(param_1 + 0x5b0) = 0;
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x5b8));
  *(undefined8 *)(param_1 + 0x5b8) = 0;
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x5c8));
  *(undefined8 *)(param_1 + 0x5c8) = 0;
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x5d0));
  *(undefined8 *)(param_1 + 0x5d0) = 0;
  if (*(code **)(param_1 + 0x1110) != (code *)0x0) {
    (**(code **)(param_1 + 0x1110))(*(undefined8 *)(param_1 + 0x1108));
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1108));
    *(undefined8 *)(param_1 + 0x1108) = 0;
  }
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x1138));
  *(undefined8 *)(param_1 + 0x1138) = 0;
  return;
}

