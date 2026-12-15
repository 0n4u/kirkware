/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04860
 * RVA: 0x104860
 * Ghidra symbol: FUN_1e5dcd04860
 * Signature: undefined FUN_1e5dcd04860(void)
 */

undefined1 FUN_1e5dcd04860(undefined1 *param_1,undefined1 param_2)

{
  LOCK();
  *param_1 = param_2;
  UNLOCK();
  return param_2;
}

