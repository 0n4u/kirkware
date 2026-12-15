/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95b808
 * RVA: 0xD5B808
 * Ghidra symbol: FUN_1e5dd95b808
 * Signature: undefined FUN_1e5dd95b808(void)
 */

void FUN_1e5dd95b808(void)

{
  undefined8 *puStackX_8;
  
  puStackX_8[-1] = *puStackX_8;
  puStackX_8[-1] = puStackX_8[-1];
  puStackX_8[-2] = puStackX_8 + -1;
  LOCK();
  puStackX_8[-1] = puStackX_8[-2] + 0x10;
  UNLOCK();
  FUN_1e5dd95bf93();
  return;
}

