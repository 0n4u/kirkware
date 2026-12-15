/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc290b0
 * RVA: 0x290B0
 * Ghidra symbol: FUN_1e5dcc290b0
 * Signature: undefined FUN_1e5dcc290b0(void)
 */

void FUN_1e5dcc290b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar1 = (undefined8 *)*param_2;
  }
  (**(code **)(*DAT_1e5dd3ea8a8 + 0x38))(DAT_1e5dd3ea8a8,puVar1);
  FUN_1e5dcc10ce0(param_2);
  return;
}

