/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb18fad
 * RVA: 0xF18FAD
 * Ghidra symbol: FUN_1e5ddb18fad
 * Signature: undefined FUN_1e5ddb18fad(void)
 */

void FUN_1e5ddb18fad(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  *param_1 = in_RAX;
  param_1[1] = *param_1;
  param_1[4] = param_1[1];
  param_1[1] = unaff_R14;
  *param_1 = 0x7dfbe2c6;
  *param_1 = param_1 + 1;
  param_1[-1] = param_1[1];
  param_1[1] = *param_1;
  puVar1 = (undefined8 *)param_1[1];
  *puVar1 = unaff_RBX;
  puVar1[5] = *puVar1;
  *puVar1 = puVar1[1];
  puVar1[-1] = *puVar1;
  puVar1[1] = puVar1[2];
  *puVar1 = puVar1[1];
  puVar1[2] = 0x4f5f6ffa;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[1] = puVar1[1];
  puVar1[2] = 0x32fe77;
  thunk_FUN_1e5dd995586(unaff_retaddr,puVar1[1],param_3);
  return;
}

