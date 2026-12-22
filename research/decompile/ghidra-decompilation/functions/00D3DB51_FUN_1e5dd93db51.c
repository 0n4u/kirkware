/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93db51
 * RVA: 0xD3DB51
 * Ghidra symbol: FUN_1e5dd93db51
 * Signature: undefined FUN_1e5dd93db51(void)
 */

void FUN_1e5dd93db51(void)

{
  undefined8 in_RAX;
  undefined8 *puStackX_8;
  
  puStackX_8[-1] = *puStackX_8;
  puStackX_8[-2] = puStackX_8[-1];
  *puStackX_8 = puStackX_8[1];
  puStackX_8[-1] = *puStackX_8;
  puStackX_8[-1] = in_RAX;
  FUN_1e5dd93e1f4();
  return;
}

