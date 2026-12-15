/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1f6e0
 * RVA: 0x11F6E0
 * Ghidra symbol: FUN_1e5dcd1f6e0
 * Signature: undefined FUN_1e5dcd1f6e0(void)
 */

void FUN_1e5dcd1f6e0(longlong param_1,char param_2)

{
  undefined1 local_res10 [24];
  undefined1 *local_78;
  longlong local_70;
  longlong local_68;
  undefined1 local_60 [8];
  undefined1 local_58 [56];
  undefined8 local_20;
  longlong local_18;
  
  local_78 = local_res10;
  local_70 = param_1;
  local_68 = param_1;
  FUN_1e5dcd0dc90(local_60,param_1 + 8);
  FUN_1e5dcd1f860(&local_78);
  if (param_2 != '\0') {
    (**(code **)**(undefined8 **)(local_18 + 0x1f0))(*(undefined8 **)(local_18 + 0x1f0),local_20);
  }
  FUN_1e5dcd04e60(local_58);
  FUN_1e5dcd1f860(&local_78);
  return;
}

