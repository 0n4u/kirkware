/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04840
 * RVA: 0x104840
 * Ghidra symbol: FUN_1e5dcd04840
 * Signature: undefined FUN_1e5dcd04840(void)
 */

undefined4 FUN_1e5dcd04840(undefined4 *param_1,undefined4 param_2)

{
  LOCK();
  *param_1 = param_2;
  UNLOCK();
  return param_2;
}

