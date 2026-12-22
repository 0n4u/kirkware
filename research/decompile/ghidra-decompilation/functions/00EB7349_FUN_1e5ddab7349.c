/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab7349
 * RVA: 0xEB7349
 * Ghidra symbol: FUN_1e5ddab7349
 * Signature: undefined FUN_1e5ddab7349(void)
 */

void FUN_1e5ddab7349(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char *in_RAX;
  undefined8 unaff_RBP;
  undefined8 unaff_R13;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  param_3[-1] = *param_3;
  param_3[-2] = param_3[-1];
  *param_3 = param_3[1];
  param_3[-1] = *param_3;
  param_3[-1] = unaff_RBP;
  LOCK();
  uVar1 = param_3[-1];
  param_3[-1] = param_3 + 1;
  UNLOCK();
  puVar2 = (undefined8 *)param_3[-1];
  *puVar2 = param_4;
  puVar2[-1] = uVar1;
  puVar2[-2] = param_1;
  puVar2[-3] = unaff_R13;
  *puVar2 = 0x32e909;
  thunk_FUN_1e5dd94d2b5(puVar2[-2],param_2,unaff_retaddr,param_4);
  return;
}

