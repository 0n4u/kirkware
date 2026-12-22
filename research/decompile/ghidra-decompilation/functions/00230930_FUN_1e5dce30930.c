/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30930
 * RVA: 0x230930
 * Ghidra symbol: FUN_1e5dce30930
 * Signature: undefined FUN_1e5dce30930(void)
 */

void FUN_1e5dce30930(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_3 == 0) {
    FUN_1e5dcdfc560(param_2 + 0xa8,param_2,7);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = 0;
  }
  else if ((param_3 & 2) == 0) {
    if ((param_3 & 1) == 0) {
      if ((param_3 & 4) == 0) {
        return;
      }
      FUN_1e5dcdfc560(param_2 + 0xa8,param_2,6);
      uVar3 = 0x40600000;
      uVar2 = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      lVar1 = *(longlong *)(param_1 + 8);
      local_18 = *(undefined4 *)(lVar1 + 0x18c);
      uStack_14 = *(undefined4 *)(lVar1 + 400);
      uStack_10 = *(undefined4 *)(lVar1 + 0x194);
      uStack_c = *(undefined4 *)(lVar1 + 0x198);
      FUN_1e5dcdfc560(param_2 + 0xa8,param_2,6);
      uVar2 = FUN_1e5dcdc7170(&local_18);
      uVar3 = 0x40000000;
    }
  }
  else {
    lVar1 = *(longlong *)(param_1 + 8);
    local_18 = *(undefined4 *)(lVar1 + 0x19c);
    uStack_14 = *(undefined4 *)(lVar1 + 0x1a0);
    uStack_10 = *(undefined4 *)(lVar1 + 0x1a4);
    uStack_c = *(undefined4 *)(lVar1 + 0x1a8);
    FUN_1e5dcdfc560(param_2 + 0xa8,param_2,6);
    uVar2 = FUN_1e5dcdc7170(&local_18);
    uVar3 = 0x40900000;
  }
  FUN_1e5dce30a20(param_1,param_2,uVar2,uVar3);
  return;
}

