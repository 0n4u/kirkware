/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd113cd0
 * RVA: 0x513CD0
 * Ghidra symbol: FUN_1e5dd113cd0
 * Signature: undefined FUN_1e5dd113cd0(void)
 */

undefined8
FUN_1e5dd113cd0(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong local_res18 [2];
  undefined4 local_18;
  undefined4 local_14 [3];
  
  local_18 = 0;
  local_res18[0] = param_3;
  iVar1 = FUN_1e5dd113d30(param_1,param_2,local_res18,local_14,&local_18);
  if (iVar1 != 0) {
    return 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_18;
  }
  uVar2 = FUN_1e5dd12b6a0(local_18,local_res18[0] & 0xffffffff,local_14[0]);
  return uVar2;
}

