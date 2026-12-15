/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf39e0
 * RVA: 0xF39E0
 * Ghidra symbol: FUN_1e5dccf39e0
 * Signature: undefined FUN_1e5dccf39e0(void)
 */

undefined8 FUN_1e5dccf39e0(longlong param_1,undefined8 param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 local_40 [16];
  undefined2 local_30 [4];
  undefined1 auStack_28 [40];
  
  FUN_1e5dcd03bb0(param_1);
  uVar2 = FUN_1e5dccddde0(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = FUN_1e5dcd03fc0(local_40,param_1 + 0xb8);
  local_30[0] = *param_3;
  FUN_1e5dcc0f400(auStack_28,param_3 + 4);
  FUN_1e5dccf4150(param_2,local_30,uVar3,uVar1,uVar2);
  FUN_1e5dcc07670(param_3);
  return param_2;
}

