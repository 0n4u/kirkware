/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce39d70
 * RVA: 0x239D70
 * Ghidra symbol: FUN_1e5dce39d70
 * Signature: undefined FUN_1e5dce39d70(void)
 */

void FUN_1e5dce39d70(longlong param_1,float param_2)

{
  longlong lVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  param_2 = (param_2 - 2.0) * param_2;
  local_28 = *(float *)(param_1 + 0x28) -
             (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28)) * param_2;
  local_24 = *(float *)(param_1 + 0x2c) -
             (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x2c)) * param_2;
  local_20 = *(float *)(param_1 + 0x30) -
             (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x30)) * param_2;
  local_1c = *(float *)(param_1 + 0x34) -
             (*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x34)) * param_2;
  FUN_1e5dce27630(*(undefined8 *)(lVar1 + 0x40),&local_18,&local_28);
  *(uint *)(lVar1 + 0x28) = local_18 ^ 0x80000000;
  *(uint *)(lVar1 + 0x2c) = local_14 ^ 0x80000000;
  *(undefined4 *)(lVar1 + 0x14) = local_10;
  return;
}

