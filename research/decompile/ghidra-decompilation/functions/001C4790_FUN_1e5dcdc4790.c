/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc4790
 * RVA: 0x1C4790
 * Ghidra symbol: FUN_1e5dcdc4790
 * Signature: undefined FUN_1e5dcdc4790(void)
 */

undefined1 FUN_1e5dcdc4790(float *param_1,float *param_2)

{
  if ((((param_2[1] <= param_1[3] && param_1[3] != param_2[1]) &&
       (param_1[1] <= param_2[3] && param_2[3] != param_1[1])) &&
      (*param_2 <= param_1[2] && param_1[2] != *param_2)) &&
     (*param_1 <= param_2[2] && param_2[2] != *param_1)) {
    return 1;
  }
  return 0;
}

