/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f1565
 * RVA: 0xBF1565
 * Ghidra symbol: FUN_1e5dd7f1565
 * Signature: undefined FUN_1e5dd7f1565(void)
 */

void FUN_1e5dd7f1565(undefined8 param_1,undefined8 param_2)

{
  char in_R11B;
  undefined8 uStackX_8;
  
  if (in_R11B == '\x1a') {
    FUN_1e5dd7f13dd();
    return;
  }
  if (in_R11B != -0x51) {
    FUN_1e5dd7f1a75();
    return;
  }
  FUN_1e5dd7f142d(param_1,param_2,uStackX_8);
  return;
}

