/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12fbf0
 * RVA: 0x52FBF0
 * Ghidra symbol: FUN_1e5dd12fbf0
 * Signature: undefined FUN_1e5dd12fbf0(void)
 */

ulonglong FUN_1e5dd12fbf0(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong local_res18 [2];
  
  local_res18[0] = 0;
  uVar1 = FUN_1e5dd12fc30(param_1,param_2,local_res18);
  if (local_res18[0] != 0) {
    FUN_1e5dd0cbca8();
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

