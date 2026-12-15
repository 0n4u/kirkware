/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9539d5
 * RVA: 0xD539D5
 * Ghidra symbol: FUN_1e5dd9539d5
 * Signature: undefined FUN_1e5dd9539d5(void)
 */

void FUN_1e5dd9539d5(void)

{
  undefined8 *in_R10;
  
  LOCK();
  UNLOCK();
  *in_R10 = in_R10[1];
  in_R10[-1] = *in_R10;
  in_R10[1] = in_R10[2];
  *in_R10 = in_R10[1];
  FUN_1e5dd953d07();
  return;
}

