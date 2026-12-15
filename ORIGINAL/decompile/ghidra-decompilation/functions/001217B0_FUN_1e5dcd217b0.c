/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd217b0
 * RVA: 0x1217B0
 * Ghidra symbol: FUN_1e5dcd217b0
 * Signature: undefined FUN_1e5dcd217b0(void)
 */

longlong FUN_1e5dcd217b0(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined1 local_58 [24];
  longlong local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
  }
  else {
    local_40 = *(longlong *)(param_2 + 0x20);
    local_30 = *(undefined8 *)(param_2 + 0x30);
    (**(code **)(local_40 + 8))(local_58,param_2 + 8);
  }
  lVar2 = local_40;
  local_28 = *(undefined8 *)(param_2 + 0x38);
  if (*(longlong *)(param_2 + 0x48) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x48) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_20 = *(undefined8 *)(param_2 + 0x40);
  uStack_18 = *(undefined8 *)(param_2 + 0x48);
  if (lStack_38 == 0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  else {
    *(longlong *)(param_1 + 0x20) = local_40;
    *(undefined8 *)(param_1 + 0x30) = local_30;
    local_40 = 0;
    local_30 = 0;
    (**(code **)(lVar2 + 0x10))(param_1 + 8,local_58);
  }
  *(undefined8 *)(param_1 + 0x38) = local_28;
  *(undefined8 *)(param_1 + 0x40) = local_20;
  *(undefined8 *)(param_1 + 0x48) = uStack_18;
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(param_2 + 0x78);
  return param_1;
}

