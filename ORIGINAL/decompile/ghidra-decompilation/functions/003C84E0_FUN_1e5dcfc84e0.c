/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc84e0
 * RVA: 0x3C84E0
 * Ghidra symbol: FUN_1e5dcfc84e0
 * Signature: undefined FUN_1e5dcfc84e0(void)
 */

void FUN_1e5dcfc84e0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x4e8);
  uVar2 = *(undefined8 *)(param_1 + 0xa0);
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  if (lVar1 != 0) {
    lVar4 = *(longlong *)(param_1 + 0x2e0);
    (**(code **)(lVar4 + 0x80))(param_1,lVar1 + 0x68);
    (**(code **)(lVar4 + 0x78))(param_1,lVar1 + 0x48);
    FUN_1e5dcf7aa80(uVar2,lVar1 + 0x80);
    FUN_1e5dcf7cd10(uVar3,lVar1);
  }
  return;
}

