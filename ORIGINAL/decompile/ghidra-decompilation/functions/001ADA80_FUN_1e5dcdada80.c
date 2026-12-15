/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdada80
 * RVA: 0x1ADA80
 * Ghidra symbol: FUN_1e5dcdada80
 * Signature: undefined FUN_1e5dcdada80(void)
 */

longlong FUN_1e5dcdada80(longlong param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  FUN_1e5dcdade70(local_18,&local_18,1);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return param_1;
}

