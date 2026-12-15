/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeaed0
 * RVA: 0x2EAED0
 * Ghidra symbol: FUN_1e5dceeaed0
 * Signature: undefined FUN_1e5dceeaed0(void)
 */

undefined8 * FUN_1e5dceeaed0(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
    param_1 = param_1 + 2;
  }
  return param_1;
}

