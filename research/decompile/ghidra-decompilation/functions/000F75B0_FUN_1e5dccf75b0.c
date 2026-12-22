/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf75b0
 * RVA: 0xF75B0
 * Ghidra symbol: FUN_1e5dccf75b0
 * Signature: undefined FUN_1e5dccf75b0(void)
 */

void FUN_1e5dccf75b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [40];
  
  uVar1 = *param_1;
  uVar2 = FUN_1e5dcd02720(local_48,param_3);
  uVar3 = FUN_1e5dcd03480(local_38,param_2);
  uVar4 = FUN_1e5dcc0f400(local_28,param_1 + 1);
  FUN_1e5dccf0770(uVar1,uVar4,uVar3,uVar2,0);
  FUN_1e5dcc7c950(param_2);
  FUN_1e5dcc7c950(param_3);
  return;
}

