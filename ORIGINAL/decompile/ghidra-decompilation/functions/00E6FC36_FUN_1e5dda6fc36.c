/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6fc36
 * RVA: 0xE6FC36
 * Ghidra symbol: FUN_1e5dda6fc36
 * Signature: undefined FUN_1e5dda6fc36(void)
 */

void FUN_1e5dda6fc36(undefined8 param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 *in_R10;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *in_R10 = in_RAX;
  in_R10[3] = *in_R10;
  *in_R10 = 0x1ffd7838;
  in_R10[-1] = 0x7fffd129;
  in_R10[-2] = unaff_RBX;
  in_R10[-1] = in_R10[-2];
  *in_R10 = in_R10[-1];
  in_R10[5] = *in_R10;
  *in_R10 = in_R10[1];
  in_R10[-1] = *in_R10;
  in_R10[-1] = unaff_R13;
  LOCK();
  in_R10[-1] = in_R10 + 1;
  UNLOCK();
  puVar1 = (undefined8 *)in_R10[-1];
  *puVar1 = puVar1[1];
  puVar1[-1] = *puVar1;
  *puVar1 = unaff_RSI;
  puVar1[-1] = unaff_R15;
  puVar1[1] = puVar1[-1];
  *puVar1 = unaff_retaddr;
  puVar1[1] = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,param_2 + -8);
  return;
}

