/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8050ac
 * RVA: 0xC050AC
 * Ghidra symbol: FUN_1e5dd8050ac
 * Signature: undefined FUN_1e5dd8050ac(void)
 */

void FUN_1e5dd8050ac(void)

{
  undefined8 *in_RAX;
  
  LOCK();
  UNLOCK();
  in_RAX[-1] = *in_RAX;
  in_RAX[-2] = in_RAX[-1];
  FUN_1e5dd8052fe();
  return;
}

