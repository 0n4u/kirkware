/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdacd00
 * RVA: 0x1ACD00
 * Ghidra symbol: FUN_1e5dcdacd00
 * Signature: undefined FUN_1e5dcdacd00(void)
 */

undefined1 * FUN_1e5dcdacd00(undefined1 *param_1,float *param_2)

{
  float fVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  fVar1 = *param_2;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 7;
  *(double *)(param_1 + 8) = (double)fVar1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return param_1;
}

