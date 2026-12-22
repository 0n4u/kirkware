/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bedd8
 * RVA: 0x4BEDD8
 * Ghidra symbol: FUN_1e5dd0bedd8
 * Signature: undefined FUN_1e5dd0bedd8(void)
 */

void FUN_1e5dd0bedd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,longlong param_6,longlong param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 local_res10 [8];
  undefined8 local_res18;
  undefined1 in_stack_00000060;
  
  local_res18 = param_3;
  uVar4 = FUN_1e5dd0bd00c(param_2,param_4,param_5,local_res10);
  if (param_7 != 0) {
    FUN_1e5dd0bec3c(param_1,uVar4,param_6);
  }
  iVar1 = *(int *)(param_6 + 0x10);
  uVar2 = param_8[2];
  uVar3 = *param_8;
  lVar5 = FUN_1e5dd0bd788();
  FUN_1e5dd0bd3ec(param_2,param_1,local_res18,uVar4,lVar5 + iVar1,param_5,uVar3,uVar2,param_6,
                  param_4,in_stack_00000060);
  return;
}

