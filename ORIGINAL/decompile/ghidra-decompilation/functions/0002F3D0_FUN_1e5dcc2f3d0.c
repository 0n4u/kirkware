/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f3d0
 * RVA: 0x2F3D0
 * Ghidra symbol: FUN_1e5dcc2f3d0
 * Signature: undefined FUN_1e5dcc2f3d0(void)
 */

undefined1 * FUN_1e5dcc2f3d0(undefined1 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  *param_1 = (char)(int)(*param_2 * 255.0);
  fVar3 = param_2[3];
  param_1[1] = (char)(int)(fVar2 * 255.0);
  param_1[2] = (char)(int)(fVar1 * 255.0);
  param_1[3] = (char)(int)(fVar3 * 255.0);
  return param_1;
}

