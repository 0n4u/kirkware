/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03eb70
 * RVA: 0x43EB70
 * Ghidra symbol: FUN_1e5dd03eb70
 * Signature: undefined FUN_1e5dd03eb70(void)
 */

void FUN_1e5dd03eb70(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = param_4;
  return;
}

