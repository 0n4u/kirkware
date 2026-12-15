/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02720
 * RVA: 0x102720
 * Ghidra symbol: FUN_1e5dcd02720
 * Signature: undefined FUN_1e5dcd02720(void)
 */

undefined8 * FUN_1e5dcd02720(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2[1] != 0) {
    LOCK();
    piVar1 = (int *)(param_2[1] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return param_1;
}

