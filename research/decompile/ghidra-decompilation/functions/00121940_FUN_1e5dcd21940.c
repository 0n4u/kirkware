/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd21940
 * RVA: 0x121940
 * Ghidra symbol: FUN_1e5dcd21940
 * Signature: undefined FUN_1e5dcd21940(void)
 */

void FUN_1e5dcd21940(longlong param_1,char param_2)

{
  undefined1 local_res10 [24];
  undefined1 *local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 local_68 [56];
  undefined8 local_30;
  longlong local_28;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_98 = local_res10;
  local_90 = param_1;
  local_88 = param_1;
  FUN_1e5dcd0dc90(local_70,param_1 + 8);
  local_18 = *(int *)(param_1 + 0x60);
  uStack_14 = *(undefined4 *)(param_1 + 100);
  uStack_10 = *(undefined4 *)(param_1 + 0x68);
  uStack_c = *(undefined4 *)(param_1 + 0x6c);
  FUN_1e5dcd21c20(&local_98);
  if ((param_2 != '\0') && (local_18 == 0)) {
    local_80 = local_28;
    local_78 = local_30;
    FUN_1e5dcd114e0();
    (**(code **)**(undefined8 **)(local_28 + 0x1f0))(*(undefined8 **)(local_28 + 0x1f0),local_30);
  }
  FUN_1e5dcd04e60(local_68);
  FUN_1e5dcd21c20(&local_98);
  return;
}

