/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8095a4
 * RVA: 0xC095A4
 * Ghidra symbol: FUN_1e5dd8095a4
 * Signature: undefined FUN_1e5dd8095a4(void)
 */

void FUN_1e5dd8095a4(void)

{
  undefined8 *in_R10;
  
  LOCK();
  UNLOCK();
  in_R10[-1] = *in_R10;
  in_R10[-2] = in_R10[-1];
  *in_R10 = in_R10[1];
  in_R10[-1] = *in_R10;
  in_R10[1] = in_R10[2];
  *in_R10 = in_R10[1];
  FUN_1e5dd809308(in_R10[-1],in_R10[-2]);
  return;
}

