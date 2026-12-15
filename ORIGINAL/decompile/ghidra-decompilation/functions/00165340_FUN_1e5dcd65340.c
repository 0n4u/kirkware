/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd65340
 * RVA: 0x165340
 * Ghidra symbol: FUN_1e5dcd65340
 * Signature: undefined FUN_1e5dcd65340(void)
 */

undefined8 FUN_1e5dcd65340(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  int local_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_38 = *param_2;
  uStack_30 = param_2[1];
  local_28 = *(int *)(param_2 + 2);
  iStack_24 = *(int *)((longlong)param_2 + 0x14);
  uStack_20 = *(uint *)(param_2 + 3);
  iStack_1c = *(int *)((longlong)param_2 + 0x1c);
  local_18 = *(int *)(param_2 + 4);
  uStack_14 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_10 = *(undefined4 *)(param_2 + 5);
  uStack_c = *(undefined4 *)((longlong)param_2 + 0x2c);
  FUN_1e5dcd65250(&local_38);
  if (((((int)uStack_30 < 9) && (uStack_30._4_4_ < 5)) && (local_28 < 5)) &&
     (local_38._4_4_ < 0x40000001)) {
    *(uint *)(param_1 + 0x3d358) = local_38._4_4_;
    *(undefined4 *)(param_1 + 0x3d35c) = uStack_14;
    if (uStack_20 < 5) {
      uStack_20 = 5;
    }
    else if (0x111 < uStack_20) {
      uStack_20 = 0x111;
    }
    *(uint *)(param_1 + 0x32f70) = uStack_20;
    *(int *)(param_1 + 0x33bd8) = uStack_30._4_4_;
    *(int *)(param_1 + 0x33bd4) = (int)uStack_30;
    *(uint *)(param_1 + 0x3d2e8) = (uint)(iStack_24 == 0);
    *(int *)(param_1 + 0x33bdc) = local_28;
    *(int *)(param_1 + 0xa8) = iStack_1c;
    iVar1 = 4;
    if (iStack_1c != 0) {
      if (local_18 < 2) {
        iVar1 = 2;
      }
      else {
        iVar1 = 4;
        if (local_18 < 4) {
          iVar1 = local_18;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x3d338) = uStack_10;
    *(int *)(param_1 + 0x98) = iVar1;
    *(undefined4 *)(param_1 + 0x74) = uStack_14;
    return 0;
  }
  return 5;
}

