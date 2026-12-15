/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8051c1
 * RVA: 0xC051C1
 * Ghidra symbol: FUN_1e5dd8051c1
 * Signature: undefined FUN_1e5dd8051c1(void)
 */

void FUN_1e5dd8051c1(void)

{
  undefined8 unaff_R12;
  undefined8 *puStackX_8;
  
  puStackX_8[-1] = *puStackX_8;
  puStackX_8[-2] = puStackX_8[-1];
  puStackX_8[-2] = unaff_R12;
  LOCK();
  puStackX_8[-2] = puStackX_8;
  UNLOCK();
  *(undefined8 *)puStackX_8[-2] = ((undefined8 *)puStackX_8[-2])[1];
  FUN_1e5dd8053ee();
  return;
}

