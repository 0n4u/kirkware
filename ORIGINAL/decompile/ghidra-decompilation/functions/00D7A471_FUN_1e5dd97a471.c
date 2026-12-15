/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a471
 * RVA: 0xD7A471
 * Ghidra symbol: FUN_1e5dd97a471
 * Signature: undefined FUN_1e5dd97a471(void)
 */

void FUN_1e5dd97a471(undefined8 param_1,undefined8 param_2)

{
  undefined8 *in_R11;
  
  LOCK();
  UNLOCK();
  *in_R11 = param_2;
  in_R11[1] = in_R11[1] + 0x377f2fb4;
  FUN_1e5dd97a7b6(param_1,*in_R11);
  return;
}

