/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa7e1d
 * RVA: 0xEA7E1D
 * Ghidra symbol: FUN_1e5ddaa7e1d
 * Signature: undefined FUN_1e5ddaa7e1d(void)
 */

void FUN_1e5ddaa7e1d(void)

{
  byte in_AL;
  byte *unaff_RDI;
  
  *unaff_RDI = in_AL | 0x75;
  if (-1 < (char)(in_AL | 0x75)) {
    unaff_RDI[1] = 0xf8;
    return;
  }
  return;
}

