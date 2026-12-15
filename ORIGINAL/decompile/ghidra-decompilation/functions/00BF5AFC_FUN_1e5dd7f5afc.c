/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5afc
 * RVA: 0xBF5AFC
 * Ghidra symbol: FUN_1e5dd7f5afc
 * Signature: undefined FUN_1e5dd7f5afc(void)
 */

void FUN_1e5dd7f5afc(undefined8 param_1,undefined8 param_2)

{
  ulonglong unaff_R13;
  undefined8 uStackX_8;
  
  if ((POPCOUNT((unaff_R13 | 0x7effb5b3) & 0xff) & 1U) != 0) {
    FUN_1e5dd7f5ca9();
    return;
  }
  FUN_1e5dd7f5c8d(param_1,param_2,
                  (uStackX_8 - (-~(unaff_R13 | 0x7effb5b3) ^ 0x42437bfb)) + 0x3dbccdfd);
  return;
}

