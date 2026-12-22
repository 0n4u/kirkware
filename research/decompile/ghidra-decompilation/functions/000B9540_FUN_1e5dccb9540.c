/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9540
 * RVA: 0xB9540
 * Ghidra symbol: FUN_1e5dccb9540
 * Signature: undefined FUN_1e5dccb9540(void)
 */

undefined8
FUN_1e5dccb9540(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 local_48 [8];
  undefined1 *local_40;
  undefined8 local_38;
  undefined1 local_30 [48];
  
  (**(code **)(*DAT_1e5dd76bcf8 + 0x10))(DAT_1e5dd76bcf8,local_48,param_3,param_4,0);
  local_40 = local_30;
  uVar1 = FUN_1e5dcc0eab0(local_48);
  local_38 = FUN_1e5dcc28fc0(local_40,uVar1);
  FUN_1e5dcc55850(param_1,local_38);
  return 1;
}

