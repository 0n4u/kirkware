/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd805397
 * RVA: 0xC05397
 * Ghidra symbol: FUN_1e5dd805397
 * Signature: undefined FUN_1e5dd805397(void)
 */

void FUN_1e5dd805397(undefined8 param_1,undefined8 *param_2)

{
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *param_2 = param_2[1];
  param_2[-1] = *param_2;
  param_2[1] = param_2[2];
  param_2[1] = unaff_R15;
  FUN_1e5dd8052ca(param_1,unaff_retaddr);
  return;
}

