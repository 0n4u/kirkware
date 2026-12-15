/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0dc90
 * RVA: 0x10DC90
 * Ghidra symbol: FUN_1e5dcd0dc90
 * Signature: undefined FUN_1e5dcd0dc90(void)
 */

longlong FUN_1e5dcd0dc90(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 local_48 [24];
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = 0;
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_30 = 0;
    lStack_28 = 0;
  }
  else {
    local_30 = *(longlong *)(param_2 + 0x20);
    local_20 = *(undefined8 *)(param_2 + 0x30);
    (**(code **)(local_30 + 8))(local_48,param_2 + 8);
  }
  lVar1 = local_30;
  local_18 = *(undefined8 *)(param_2 + 0x38);
  if (lStack_28 == 0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  else {
    *(longlong *)(param_1 + 0x20) = local_30;
    *(undefined8 *)(param_1 + 0x30) = local_20;
    local_30 = 0;
    local_20 = 0;
    (**(code **)(lVar1 + 0x10))(param_1 + 8,local_48);
  }
  *(undefined8 *)(param_1 + 0x38) = local_18;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  return param_1;
}

