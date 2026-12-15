/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8094e6
 * RVA: 0xC094E6
 * Ghidra symbol: FUN_1e5dd8094e6
 * Signature: undefined FUN_1e5dd8094e6(void)
 */

void FUN_1e5dd8094e6(void)

{
  undefined8 *puStackX_8;
  
  puStackX_8[-1] = *puStackX_8;
  puStackX_8[-2] = puStackX_8[-1];
  *puStackX_8 = puStackX_8[1];
  FUN_1e5dd80943b();
  return;
}

