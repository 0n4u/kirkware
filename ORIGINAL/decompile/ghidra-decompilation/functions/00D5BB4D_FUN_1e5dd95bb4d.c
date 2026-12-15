/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95bb4d
 * RVA: 0xD5BB4D
 * Ghidra symbol: FUN_1e5dd95bb4d
 * Signature: undefined FUN_1e5dd95bb4d(void)
 */

void FUN_1e5dd95bb4d(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong unaff_R15;
  
  if ((POPCOUNT((unaff_R15 - 0x47bb65c5U | 0x6fcf4634) & 0xff) & 1U) != 0) {
    FUN_1e5dd95bcd6();
    return;
  }
  FUN_1e5dd95b929(param_1,param_2,param_3);
  return;
}

