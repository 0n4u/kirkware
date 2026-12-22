/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc856f0
 * RVA: 0x856F0
 * Ghidra symbol: FUN_1e5dcc856f0
 * Signature: undefined FUN_1e5dcc856f0(void)
 */

void FUN_1e5dcc856f0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  puVar2 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  FUN_1e5dcc875a0(param_1,*puVar2,param_3,param_2,*puVar1);
  return;
}

