/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd9ed0
 * RVA: 0x1D9ED0
 * Ghidra symbol: FUN_1e5dcdd9ed0
 * Signature: undefined FUN_1e5dcdd9ed0(void)
 */

float * FUN_1e5dcdd9ed0(float *param_1)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_res10;
  float local_res14;
  
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18);
  if (((*(char *)(DAT_1e5dd3ea8c8 + 0x4b62) == '\0') &&
      (*(char *)(DAT_1e5dd3ea8c8 + 0x4b63) != '\0')) && (lVar3 != 0)) {
    lVar2 = (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4b50);
    fVar8 = *(float *)(lVar3 + 0x110) + *(float *)(lVar3 + 0x3a8 + lVar2 * 0x10);
    fVar6 = *(float *)(lVar3 + 0x110) + *(float *)(lVar3 + 0x3b0 + lVar2 * 0x10);
    fVar9 = *(float *)(lVar3 + 0x114) + *(float *)(lVar3 + 0x3ac + lVar2 * 0x10);
    fVar7 = *(float *)(lVar3 + 0x114) + *(float *)(lVar3 + 0x3b4 + lVar2 * 0x10);
    lVar2 = DAT_1e5dd3ea8c8;
    if ((*(int *)(lVar3 + 0x260) != *(int *)(DAT_1e5dd3ea8c8 + 0x3fa0)) &&
       ((*(float *)(lVar3 + 0x94) != 3.4028235e+38 || (*(float *)(lVar3 + 0x98) != 3.4028235e+38))))
    {
      FUN_1e5dcdd7560(&local_res10);
      local_res10 = *(float *)(lVar3 + 0x84) - local_res10;
      local_res14 = *(float *)(lVar3 + 0x88) - local_res14;
      fVar6 = local_res10 + fVar6;
      fVar8 = local_res10 + fVar8;
      fVar9 = local_res14 + fVar9;
      fVar7 = local_res14 + fVar7;
    }
    fVar4 = *(float *)(lVar2 + 0x392c) * 4.0;
    lVar3 = **(longlong **)(lVar2 + 0x4b10);
    fVar5 = *(float *)(lVar2 + 0x3930);
    if (fVar7 - fVar9 <= *(float *)(lVar2 + 0x3930)) {
      fVar5 = fVar7 - fVar9;
    }
    if (fVar6 - fVar8 <= fVar4) {
      fVar4 = fVar6 - fVar8;
    }
    fVar6 = *(float *)(lVar3 + 4);
    fVar7 = fVar7 - fVar5;
    fVar9 = *(float *)(lVar3 + 8);
    fVar4 = fVar4 + fVar8;
    fVar8 = fVar9 + *(float *)(lVar3 + 0x10);
    fVar5 = fVar6 + *(float *)(lVar3 + 0xc);
    if ((fVar9 <= fVar7) && (fVar9 = fVar8, fVar7 <= fVar8)) {
      fVar9 = fVar7;
    }
    if ((fVar6 <= fVar4) && (fVar6 = fVar5, fVar4 <= fVar5)) {
      fVar6 = fVar4;
    }
    param_1[1] = (float)(int)fVar9;
    *param_1 = (float)(int)fVar6;
    return param_1;
  }
  if ((*(float *)(DAT_1e5dd3ea8c8 + 0xe48) < -256000.0) ||
     (*(float *)(DAT_1e5dd3ea8c8 + 0xe4c) < -256000.0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  lVar3 = 0xe48;
  if (!bVar1) {
    lVar3 = 0x4ec0;
  }
  fVar7 = *(float *)(lVar3 + DAT_1e5dd3ea8c8);
  param_1[1] = *(float *)(lVar3 + 4 + DAT_1e5dd3ea8c8);
  *param_1 = fVar7 + 1.0;
  return param_1;
}

