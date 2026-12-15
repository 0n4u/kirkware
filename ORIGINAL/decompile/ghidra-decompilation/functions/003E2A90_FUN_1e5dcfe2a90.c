/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe2a90
 * RVA: 0x3E2A90
 * Ghidra symbol: FUN_1e5dcfe2a90
 * Signature: undefined FUN_1e5dcfe2a90(void)
 */

undefined8
FUN_1e5dcfe2a90(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = FUN_1e5dcfe2290(param_1,param_2,&local_res18);
  return uVar1;
}

