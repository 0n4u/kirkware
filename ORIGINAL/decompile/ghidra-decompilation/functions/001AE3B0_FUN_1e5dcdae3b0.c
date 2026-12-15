/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdae3b0
 * RVA: 0x1AE3B0
 * Ghidra symbol: FUN_1e5dcdae3b0
 * Signature: undefined FUN_1e5dcdae3b0(void)
 */

undefined8 * FUN_1e5dcdae3b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != &DAT_1e5dd76b650) {
    FUN_1e5dccd29d0(&DAT_1e5dd76b650);
    DAT_1e5dd76b650 = *param_2;
    DAT_1e5dd76b658 = param_2[1];
    DAT_1e5dd76b660 = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return &DAT_1e5dd76b650;
}

