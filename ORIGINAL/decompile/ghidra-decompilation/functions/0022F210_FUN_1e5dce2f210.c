/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2f210
 * RVA: 0x22F210
 * Ghidra symbol: FUN_1e5dce2f210
 * Signature: undefined FUN_1e5dce2f210(void)
 */

float * FUN_1e5dce2f210(longlong param_1,float *param_2)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = -3.4028235e+38;
  param_2[3] = -3.4028235e+38;
  lVar1 = *(longlong *)(param_1 + 0x278);
  for (lVar6 = *(longlong *)(param_1 + 0x270); lVar6 != lVar1; lVar6 = lVar6 + 0x10) {
    lVar2 = *(longlong *)(lVar6 + 8);
    if (*(char *)(lVar2 + 0x10) != '\0') {
      fVar3 = *(float *)(lVar2 + 0x28);
      fVar4 = *(float *)(lVar2 + 0x2c);
      fVar5 = *(float *)(lVar2 + 0x30);
      if (*(float *)(lVar2 + 0x24) < *param_2) {
        *param_2 = *(float *)(lVar2 + 0x24);
      }
      if (fVar3 < param_2[1]) {
        param_2[1] = fVar3;
      }
      if (param_2[2] <= fVar4 && fVar4 != param_2[2]) {
        param_2[2] = fVar4;
      }
      if (param_2[3] <= fVar5 && fVar5 != param_2[3]) {
        param_2[3] = fVar5;
      }
    }
  }
  if ((param_2[2] <= *param_2) || (param_2[3] <= param_2[1])) {
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
  }
  return param_2;
}

