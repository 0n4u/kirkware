/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8680
 * RVA: 0x3E8680
 * Ghidra symbol: FUN_1e5dcfe8680
 * Signature: undefined FUN_1e5dcfe8680(void)
 */

undefined8 FUN_1e5dcfe8680(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_2 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return uVar1;
}

