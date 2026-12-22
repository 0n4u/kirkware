/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dedd4
 * RVA: 0x4DEDD4
 * Ghidra symbol: FUN_1e5dd0dedd4
 * Signature: undefined FUN_1e5dd0dedd4(void)
 */

undefined4 FUN_1e5dd0dedd4(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1e5dd3e5c90;
  LOCK();
  DAT_1e5dd3e5c90 = 1;
  UNLOCK();
  return uVar1;
}

