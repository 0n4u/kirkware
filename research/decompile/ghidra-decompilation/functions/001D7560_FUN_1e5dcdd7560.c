/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd7560
 * RVA: 0x1D7560
 * Ghidra symbol: FUN_1e5dcdd7560
 * Signature: undefined FUN_1e5dcdd7560(void)
 */

float * FUN_1e5dcdd7560(float *param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *(undefined8 *)param_1 = *(undefined8 *)(param_2 + 0x84);
  fVar2 = *(float *)(param_2 + 0x94);
  fVar4 = *(float *)(param_2 + 0x70) + *(float *)(param_2 + 0x60) + *(float *)(param_2 + 0x68);
  fVar5 = *(float *)(param_2 + 0x74) + *(float *)(param_2 + 100) + *(float *)(param_2 + 0x6c);
  if (fVar2 < 3.4028235e+38) {
    fVar1 = *(float *)(param_2 + 0xa4);
    if (0.0 < fVar1) {
      fVar3 = (*(float *)(param_2 + 0x8c) + *(float *)(param_2 + 0x30)) - fVar4;
      if (fVar1 + 0.0 < fVar2) {
        if (fVar3 - fVar1 <= fVar2) {
          fVar2 = (fVar3 - fVar2) * *(float *)(param_2 + 0x9c) + fVar2;
        }
      }
      else {
        fVar2 = (fVar2 - 0.0) * *(float *)(param_2 + 0x9c) + 0.0;
      }
    }
    *param_1 = fVar2 - (*(float *)(param_2 + 0x30) - fVar4) * *(float *)(param_2 + 0x9c);
  }
  fVar2 = *param_1;
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  fVar2 = (float)(int)fVar2;
  *param_1 = fVar2;
  if ((*(char *)(param_2 + 0xb9) == '\0') && (*(char *)(param_2 + 0xbb) == '\0')) {
    if (*(float *)(param_2 + 0x8c) <= fVar2) {
      fVar2 = *(float *)(param_2 + 0x8c);
    }
    *param_1 = fVar2;
  }
  fVar2 = *(float *)(param_2 + 0x98);
  if (fVar2 < 3.4028235e+38) {
    fVar4 = *(float *)(param_2 + 0xa8);
    fVar1 = *(float *)(param_2 + 0xa0);
    if (0.0 < fVar4) {
      fVar3 = (*(float *)(param_2 + 0x90) + *(float *)(param_2 + 0x34)) - fVar5;
      if (fVar4 + 0.0 < fVar2) {
        if (fVar3 - fVar4 <= fVar2) {
          fVar2 = (fVar3 - fVar2) * fVar1 + fVar2;
        }
      }
      else {
        fVar2 = (fVar2 - 0.0) * fVar1 + 0.0;
      }
    }
    param_1[1] = fVar2 - (*(float *)(param_2 + 0x34) - fVar5) * fVar1;
  }
  fVar2 = param_1[1];
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  fVar2 = (float)(int)fVar2;
  param_1[1] = fVar2;
  if ((*(char *)(param_2 + 0xb9) == '\0') && (*(char *)(param_2 + 0xbb) == '\0')) {
    if (*(float *)(param_2 + 0x90) <= fVar2) {
      fVar2 = *(float *)(param_2 + 0x90);
    }
    param_1[1] = fVar2;
  }
  return param_1;
}

