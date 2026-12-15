/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6b7db
 * RVA: 0xE6B7DB
 * Ghidra symbol: FUN_1e5dda6b7db
 * Signature: undefined FUN_1e5dda6b7db(void)
 */

void FUN_1e5dda6b7db(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong *in_R11;
  
  LOCK();
  UNLOCK();
  in_R11[2] = param_3;
  in_R11[1] = param_3;
  in_R11[1] = in_R11[1] ^ 0x7bbb766d;
  *in_R11 = in_R11[1];
  in_R11[2] = 0xc975d;
  thunk_FUN_1e5dd97d586(param_1,param_2,*in_R11 ^ 0x7bbb766d);
  return;
}

