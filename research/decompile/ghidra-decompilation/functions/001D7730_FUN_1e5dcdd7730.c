/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd7730
 * RVA: 0x1D7730
 * Ghidra symbol: FUN_1e5dcdd7730
 * Signature: undefined FUN_1e5dcdd7730(void)
 */

float * FUN_1e5dcdd7730(float *param_1,longlong param_2,float *param_3,ulonglong param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_res8;
  float local_resc;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  lVar5 = DAT_1e5dd3ea8c8;
  uVar9 = param_4 & 0xffffffff;
  fVar11 = *(float *)(param_2 + 0x200) + 1.0;
  fVar13 = *(float *)(param_2 + 0x204) + 1.0;
  fVar10 = (*(float *)(param_2 + 0x1f8) - 1.0) + *(float *)(param_2 + 0x70);
  fVar12 = (*(float *)(param_2 + 0x1fc) - 1.0) + *(float *)(param_2 + 0x74);
  if (fVar11 <= fVar10) {
    fVar10 = fVar11;
  }
  if (fVar13 <= fVar12) {
    fVar12 = fVar13;
  }
  if (((param_4 & 0x15) == 0) && (*(char *)(param_2 + 0xb4) != '\0')) {
    uVar9 = (ulonglong)((uint)param_4 | 1);
  }
  if ((uVar9 & 0x2a) == 0) {
    uVar6 = 2;
    if (*(char *)(param_2 + 0xbc) != '\0') {
      uVar6 = 0x20;
    }
    uVar9 = (ulonglong)((uint)uVar9 | uVar6);
  }
  if ((*param_3 < fVar10) || (fVar11 < param_3[2])) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((param_3[1] < fVar12) || (fVar13 < param_3[3])) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((((param_3[2] - *param_3) +
        *(float *)(DAT_1e5dd3ea8c8 + 0x393c) + *(float *)(DAT_1e5dd3ea8c8 + 0x393c) <=
        fVar11 - fVar10) || ('\0' < *(char *)(param_2 + 0xd0))) ||
     ((*(byte *)(param_2 + 0x14) & 0x40) != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((((param_3[3] - param_3[1]) +
        *(float *)(DAT_1e5dd3ea8c8 + 0x3940) + *(float *)(DAT_1e5dd3ea8c8 + 0x3940) <=
        fVar13 - fVar12) || ('\0' < *(char *)(param_2 + 0xd1))) ||
     ((*(byte *)(param_2 + 0x14) & 0x40) != 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (((uVar9 & 1) == 0) || (bVar1)) {
    if ((((uVar9 & 4) != 0) && (!bVar1)) || ((uVar9 & 0x10) != 0)) {
      if (!bVar2) {
        fVar10 = *param_3;
        goto LAB_1e5dcdd7934;
      }
      fVar10 = param_3[2];
      fVar11 = *param_3;
      *(undefined4 *)(param_2 + 0x9c) = 0x3f000000;
      fVar10 = ((((float)(int)((fVar10 + fVar11) * 0.5) - *(float *)(param_2 + 0x20)) -
                *(float *)(param_2 + 0x60)) - *(float *)(param_2 + 0x70)) +
               *(float *)(param_2 + 0x84);
      goto LAB_1e5dcdd7955;
    }
  }
  else {
    if ((*param_3 < fVar10) || (!bVar2)) {
      fVar10 = *param_3 - *(float *)(DAT_1e5dd3ea8c8 + 0x393c);
LAB_1e5dcdd7934:
      *(undefined4 *)(param_2 + 0x9c) = 0;
    }
    else {
      if (param_3[2] < fVar11) goto LAB_1e5dcdd796a;
      fVar10 = param_3[2] + *(float *)(DAT_1e5dd3ea8c8 + 0x393c);
      *(undefined4 *)(param_2 + 0x9c) = 0x3f800000;
    }
    fVar10 = (((fVar10 - *(float *)(param_2 + 0x20)) - *(float *)(param_2 + 0x60)) -
             *(float *)(param_2 + 0x70)) + *(float *)(param_2 + 0x84);
LAB_1e5dcdd7955:
    *(undefined4 *)(param_2 + 0xa4) = 0;
    *(float *)(param_2 + 0x94) = (float)(int)fVar10;
  }
LAB_1e5dcdd796a:
  if (((uVar9 & 2) == 0) || (bVar3)) {
    if ((((uVar9 & 8) == 0) || (bVar3)) && ((uVar9 & 0x20) == 0)) goto LAB_1e5dcdd7a66;
    if (!bVar4) {
      fVar10 = param_3[1];
      goto LAB_1e5dcdd7a30;
    }
    fVar10 = param_3[3];
    fVar12 = param_3[1];
    *(undefined4 *)(param_2 + 0xa0) = 0x3f000000;
    iVar7 = (int)(((((float)(int)((fVar10 + fVar12) * 0.5) - *(float *)(param_2 + 0x24)) -
                   *(float *)(param_2 + 100)) - *(float *)(param_2 + 0x74)) +
                 *(float *)(param_2 + 0x88));
  }
  else if ((param_3[1] < fVar12) || (!bVar4)) {
    fVar10 = param_3[1] - *(float *)(lVar5 + 0x3940);
LAB_1e5dcdd7a30:
    *(undefined4 *)(param_2 + 0xa0) = 0;
    iVar7 = (int)((((fVar10 - *(float *)(param_2 + 0x24)) - *(float *)(param_2 + 100)) -
                  *(float *)(param_2 + 0x74)) + *(float *)(param_2 + 0x88));
  }
  else {
    fVar10 = param_3[3];
    if (fVar10 < fVar13) goto LAB_1e5dcdd7a66;
    fVar12 = *(float *)(lVar5 + 0x3940);
    *(undefined4 *)(param_2 + 0xa0) = 0x3f800000;
    iVar7 = (int)(((((fVar10 + fVar12) - *(float *)(param_2 + 0x24)) - *(float *)(param_2 + 100)) -
                  *(float *)(param_2 + 0x74)) + *(float *)(param_2 + 0x88));
  }
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(float *)(param_2 + 0x98) = (float)iVar7;
LAB_1e5dcdd7a66:
  FUN_1e5dcdd7560(&local_res8);
  local_res8 = local_res8 - *(float *)(param_2 + 0x84);
  local_resc = local_resc - *(float *)(param_2 + 0x88);
  *param_1 = local_res8;
  param_1[1] = local_resc;
  if (((uVar9 & 0x40) == 0) && ((*(uint *)(param_2 + 0x14) & 0x1000000) != 0)) {
    local_38 = *param_3 - local_res8;
    local_34 = param_3[1] - local_resc;
    local_30 = param_3[2] - local_res8;
    local_2c = param_3[3] - local_resc;
    pfVar8 = (float *)FUN_1e5dcdd7730(&local_res8,*(undefined8 *)(param_2 + 0x368),&local_38);
    fVar10 = *pfVar8;
    param_1[1] = pfVar8[1] + param_1[1];
    *param_1 = *param_1 + fVar10;
  }
  return param_1;
}

