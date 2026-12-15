/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4f6e0
 * RVA: 0x4F6E0
 * Ghidra symbol: FUN_1e5dcc4f6e0
 * Signature: undefined FUN_1e5dcc4f6e0(void)
 */

void FUN_1e5dcc4f6e0(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 local_res8 [8];
  
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 3;
  uVar1 = FUN_1e5dd09bee4(0x20);
  FUN_1e5dcc0f400(uVar1,param_2,param_3,param_4,local_res8,uVar1);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

