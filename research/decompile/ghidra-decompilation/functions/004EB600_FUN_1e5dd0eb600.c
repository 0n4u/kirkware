/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0eb600
 * RVA: 0x4EB600
 * Ghidra symbol: FUN_1e5dd0eb600
 * Signature: undefined FUN_1e5dd0eb600(void)
 */

void FUN_1e5dd0eb600(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    FUN_1e5dd0e06e0(*param_1);
  }
  return;
}

