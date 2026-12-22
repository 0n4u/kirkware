/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2f2d0
 * RVA: 0x22F2D0
 * Ghidra symbol: FUN_1e5dce2f2d0
 * Signature: undefined FUN_1e5dce2f2d0(void)
 */

float FUN_1e5dce2f2d0(undefined8 param_1,float param_2)

{
  float fVar1;
  
  if (*(char *)(DAT_1e5dd3ea8c8 + 0xe66) == '\0') {
    fVar1 = (float)FUN_1e5dd167440(param_2,0x41800000);
    param_2 = param_2 - fVar1;
  }
  return param_2;
}

