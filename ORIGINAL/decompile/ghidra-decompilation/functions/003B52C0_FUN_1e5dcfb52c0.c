/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb52c0
 * RVA: 0x3B52C0
 * Ghidra symbol: FUN_1e5dcfb52c0
 * Signature: undefined FUN_1e5dcfb52c0(void)
 */

undefined8 FUN_1e5dcfb52c0(longlong param_1,longlong param_2,undefined4 param_3)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 1000);
  lVar5 = lVar2 + 0x5e0;
  if (*(int *)(lVar2 + 0x8b0) != 0) {
    bVar3 = (**(code **)(*(longlong *)(lVar2 + 0x10e8) + 0x10))(lVar2 + 0x10b8,param_3);
    if (*(uint *)(lVar2 + 0x8b0) <= (uint)bVar3) {
      return 3;
    }
    lVar5 = *(longlong *)(lVar2 + 0x8b8 + (ulonglong)bVar3 * 8);
    if ((*(longlong *)(param_1 + 0x60) != 0) && (param_2 != 0)) {
      *(undefined8 *)(param_1 + 0x68) =
           *(undefined8 *)(**(longlong **)(param_2 + 0x38) + 8 + (ulonglong)bVar3 * 8);
    }
  }
  uVar1 = *(uint *)(lVar5 + 0x2a0);
  *(uint *)(param_1 + 0x3f8) = uVar1;
  *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(lVar5 + 0x2c0);
  if (*(int *)(*(longlong *)(param_1 + 0xb0) + 0x60c) == 1) {
    uVar4 = 0;
  }
  else if (uVar1 < 0x4d8) {
    uVar4 = 0x6b;
  }
  else {
    uVar4 = 0x8000;
    if (uVar1 < 0x846c) {
      uVar4 = 0x46b;
    }
  }
  *(undefined4 *)(param_1 + 0x400) = uVar4;
  *(undefined4 *)(param_1 + 0x368) = *(undefined4 *)(lVar5 + 0x220);
  *(undefined4 *)(param_1 + 0x36c) = *(undefined4 *)(lVar5 + 0x224);
  *(longlong *)(param_1 + 0x430) = lVar5;
  return 0;
}

