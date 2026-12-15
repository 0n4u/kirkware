/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95395d
 * RVA: 0xD5395D
 * Ghidra symbol: FUN_1e5dd95395d
 * Signature: undefined FUN_1e5dd95395d(void)
 */

void FUN_1e5dd95395d(undefined8 param_1,undefined8 *param_2)

{
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *param_2 = param_2[1];
  *param_2 = unaff_R14;
  FUN_1e5dd953df8(param_1,unaff_retaddr);
  return;
}

