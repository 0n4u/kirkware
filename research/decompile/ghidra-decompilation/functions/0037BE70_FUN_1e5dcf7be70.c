/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7be70
 * RVA: 0x37BE70
 * Ghidra symbol: FUN_1e5dcf7be70
 * Signature: undefined FUN_1e5dcf7be70(void)
 */

undefined4 FUN_1e5dcf7be70(longlong param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x98);
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf0) + 8);
  if ((uVar1 & 1) == 0) {
    *(uint *)(*(longlong *)(param_1 + 0xf0) + 8) = uVar1 | 1;
  }
  else {
    if (*(longlong *)(param_1 + 0x78) != 0) {
      (**(code **)(lVar2 + 0x10))(lVar2);
    }
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  lVar4 = 0;
  if (param_2 < 1) {
    if (param_2 < 0) {
      uVar3 = 6;
    }
  }
  else {
    lVar4 = (**(code **)(lVar2 + 8))(lVar2,param_2);
    uVar3 = 0x40;
    if (lVar4 != 0) {
      uVar3 = 0;
      FUN_1e5dd16b110(lVar4,0,(longlong)param_2);
    }
  }
  *(longlong *)(param_1 + 0x78) = lVar4;
  return uVar3;
}

