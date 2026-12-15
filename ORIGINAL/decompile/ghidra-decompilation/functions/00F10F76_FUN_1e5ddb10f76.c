/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb10f76
 * RVA: 0xF10F76
 * Ghidra symbol: FUN_1e5ddb10f76
 * Signature: undefined FUN_1e5ddb10f76(void)
 */

void FUN_1e5ddb10f76(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  char *in_RAX;
  undefined8 unaff_R13;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  *param_3 = param_3[1];
  param_3[-1] = *param_3;
  param_3[1] = 0x7f3b1a4d;
  param_3[1] = unaff_retaddr;
  *param_3 = unaff_R13;
  param_3[-1] = 0x32e909;
  param_3[1] = param_3[-1];
  thunk_FUN_1e5dd94d2b5(param_1,param_2,unaff_retaddr);
  return;
}

