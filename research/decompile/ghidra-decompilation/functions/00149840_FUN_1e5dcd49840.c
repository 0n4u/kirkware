/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49840
 * RVA: 0x149840
 * Ghidra symbol: FUN_1e5dcd49840
 * Signature: undefined FUN_1e5dcd49840(void)
 */

void FUN_1e5dcd49840(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    uVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar1;
    uVar1 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = uVar1;
  }
  return;
}

