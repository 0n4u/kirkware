/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce898b0
 * RVA: 0x2898B0
 * Ghidra symbol: FUN_1e5dce898b0
 * Signature: undefined FUN_1e5dce898b0(void)
 */

void FUN_1e5dce898b0(float *param_1,byte param_2,uint *param_3,uint *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_1;
  if (0.0 <= fVar1) {
    fVar3 = 1.0;
    if (fVar1 <= 1.0) {
      fVar3 = fVar1;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = param_1[1];
  if (0.0 <= fVar1) {
    fVar4 = 1.0;
    if (fVar1 <= 1.0) {
      fVar4 = fVar1;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar1 = param_1[2];
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
  *param_3 = (((uint)param_2 << 8 | (int)(fVar2 * 255.0)) << 8 | (int)(fVar4 * 255.0)) << 8 |
             (int)(fVar3 * 255.0);
  *param_4 = (((int)(fVar2 * 255.0) | 0xffffff00U) << 8 | (int)(fVar4 * 255.0)) << 8 |
             (int)(fVar3 * 255.0);
  return;
}

