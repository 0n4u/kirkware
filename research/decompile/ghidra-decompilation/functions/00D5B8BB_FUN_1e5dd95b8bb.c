/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95b8bb
 * RVA: 0xD5B8BB
 * Ghidra symbol: FUN_1e5dd95b8bb
 * Signature: undefined FUN_1e5dd95b8bb(void)
 */

void FUN_1e5dd95b8bb(undefined8 param_1,undefined8 param_2)

{
  char unaff_SIL;
  undefined8 uStackX_8;
  
  if (unaff_SIL == '\x1a') {
    FUN_1e5dd95bebf();
    return;
  }
  if (unaff_SIL != -0x51) {
    FUN_1e5dd95bb27();
    return;
  }
  FUN_1e5dd95bbc4(param_1,param_2,uStackX_8);
  return;
}

