/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf87920
 * RVA: 0x387920
 * Ghidra symbol: FUN_1e5dcf87920
 * Signature: undefined FUN_1e5dcf87920(void)
 */

void FUN_1e5dcf87920(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x2d0);
    uVar2 = *(undefined8 *)(param_1 + 0x98);
    uVar3 = *(undefined8 *)(param_1 + 0xa0);
    if (*(code **)(param_1 + 0x3f0) != (code *)0x0) {
      (**(code **)(param_1 + 0x3f0))(*(undefined8 *)(param_1 + 1000));
    }
    if (lVar1 != 0) {
      (**(code **)(lVar1 + 0x18))(param_1);
    }
    FUN_1e5dcf7aa80(*(undefined8 *)(param_1 + 0xa0),param_1 + 0x448);
    lVar1 = *(longlong *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x440) = 0;
    FUN_1e5dcf7cd10(*(undefined8 *)(lVar1 + 0x30),*(undefined8 *)(param_1 + 0x468));
    *(undefined8 *)(param_1 + 0x468) = 0;
    FUN_1e5dcf7aa80(lVar1,param_1 + 0x450);
    FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1 + 0x3d8));
    *(undefined8 *)(param_1 + 0x3d8) = 0;
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    FUN_1e5dcf7aa80(uVar3,param_1 + 0x3b8);
    FUN_1e5dcf7aa80(uVar3,param_1 + 0x3c8);
    *(undefined4 *)(param_1 + 0x3b0) = 0;
    *(undefined4 *)(param_1 + 0x3c0) = 0;
    FUN_1e5dcf89720(param_1);
    *(undefined8 *)(param_1 + 0x410) = 0;
  }
  return;
}

