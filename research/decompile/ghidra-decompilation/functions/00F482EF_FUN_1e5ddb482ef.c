/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb482ef
 * RVA: 0xF482EF
 * Ghidra symbol: FUN_1e5ddb482ef
 * Signature: undefined FUN_1e5ddb482ef(void)
 */

void FUN_1e5ddb482ef(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  byte *in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  LOCK();
  UNLOCK();
  param_2[-1] = unaff_RBX;
  *param_2 = param_2[-1];
  param_2[1] = *param_2;
  *param_2 = param_2[5];
  param_2[-1] = *param_2;
  param_2[-2] = param_2[-1];
  *param_2 = param_2[3];
  param_2[-1] = *param_2;
  uVar2 = param_2[-1];
  param_2[-1] = param_2[-2];
  LOCK();
  uVar1 = param_2[-1];
  param_2[-1] = param_2 + 1;
  UNLOCK();
  puVar3 = (undefined8 *)param_2[-1];
  puVar3[-1] = 0x7fbd0c31;
  puVar3[-2] = 0x49ffa0b7;
  puVar3[-3] = unaff_R14;
  puVar3[-2] = uVar1;
  puVar3[-1] = puVar3[-2];
  puVar3[2] = puVar3[-1];
  puVar3[-1] = 0x5acf46a1;
  puVar3[-2] = 0x3fdef2d8;
  puVar3[-3] = uVar2;
  puVar3[-2] = puVar3[-3];
  puVar3[-1] = puVar3[-2];
  puVar3[4] = puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-1] = 0x2976a088;
  puVar3[-1] = unaff_retaddr;
  LOCK();
  uVar1 = puVar3[-1];
  puVar3[-1] = puVar3 + 1;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  puVar3[-2] = puVar3[-2];
  LOCK();
  puVar3[-2] = puVar3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-2];
  *puVar3 = unaff_R12;
  puVar3[-1] = unaff_R12;
  puVar3[-2] = puVar3[-1];
  *puVar3 = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,uVar1);
  return;
}

