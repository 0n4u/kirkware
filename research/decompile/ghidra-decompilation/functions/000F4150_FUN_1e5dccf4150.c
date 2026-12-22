/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf4150
 * RVA: 0xF4150
 * Ghidra symbol: FUN_1e5dccf4150
 * Signature: undefined FUN_1e5dccf4150(void)
 */

undefined8 *
FUN_1e5dccf4150(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_48 [16];
  undefined1 local_38 [56];
  
  uVar1 = FUN_1e5dcd03fc0(local_48,param_3);
  uVar2 = FUN_1e5dccdf990(local_38,param_2);
  FUN_1e5dcd03e80(param_1,uVar2,uVar1,param_4,param_5);
  *param_1 = &PTR_FUN_1e5dd267038;
  param_1[0x10] = 0;
  FUN_1e5dcc29bd0(param_1 + 0x11);
  FUN_1e5dcc07670(param_2);
  FUN_1e5dcc7c950(param_3);
  return param_1;
}

