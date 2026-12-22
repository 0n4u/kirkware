/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd4760
 * RVA: 0x1D4760
 * Ghidra symbol: FUN_1e5dcdd4760
 * Signature: undefined FUN_1e5dcdd4760(void)
 */

float * FUN_1e5dcdd4760(float *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_3 < 0.0) {
    param_3 = *(float *)(DAT_1e5dd3ea8c8 + 0x6c);
  }
  lVar3 = (longlong)param_2;
  if (((*(char *)(lVar3 + 0xe50 + DAT_1e5dd3ea8c8) != '\0') ||
      (*(char *)(lVar3 + 0x3886 + DAT_1e5dd3ea8c8) != '\0')) &&
     (param_3 * param_3 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + lVar3 * 4))) {
    if ((-256000.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48)) &&
       (-256000.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe4c))) {
      lVar4 = DAT_1e5dd3ea8c8 + 0x3810 + lVar3 * 8;
      if (lVar4 == -8) {
        lVar4 = DAT_1e5dd3ea8c8 + 0xe40;
      }
      if ((-256000.0 <= *(float *)(lVar4 + 8)) && (-256000.0 <= *(float *)(lVar4 + 0xc))) {
        fVar1 = *(float *)(DAT_1e5dd3ea8c8 + 0xe4c);
        fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0x381c + lVar3 * 8);
        *param_1 = *(float *)(DAT_1e5dd3ea8c8 + 0xe48) -
                   *(float *)(DAT_1e5dd3ea8c8 + 0x3818 + lVar3 * 8);
        param_1[1] = fVar1 - fVar2;
        return param_1;
      }
    }
  }
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  return param_1;
}

