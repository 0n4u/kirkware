/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05c10
 * RVA: 0x5C10
 * Ghidra symbol: FUN_1e5dcc05c10
 * Signature: undefined FUN_1e5dcc05c10(void)
 */

float FUN_1e5dcc05c10(float param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_1e5dd167440(param_1 + 180.0);
  if (fVar1 < 0.0) {
    fVar1 = fVar1 + 360.0;
  }
  return fVar1 - 180.0;
}

