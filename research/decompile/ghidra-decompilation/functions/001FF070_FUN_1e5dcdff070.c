/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdff070
 * RVA: 0x1FF070
 * Ghidra symbol: FUN_1e5dcdff070
 * Signature: undefined FUN_1e5dcdff070(void)
 */

float * FUN_1e5dcdff070(int *param_1,float *param_2,float param_3,float param_4,float param_5,
                       char *param_6,char *param_7,undefined8 *param_8)

{
  float fVar1;
  bool bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  float fVar12;
  
  fVar5 = param_5;
  pcVar11 = param_7;
  if (param_7 == (char *)0x0) {
    lVar7 = -1;
    do {
      lVar3 = lVar7 + 1;
      lVar7 = lVar7 + 1;
    } while (param_6[lVar3] != '\0');
    pcVar11 = param_6 + lVar7;
  }
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  fVar1 = (float)param_1[5];
  bVar2 = 0.0 < param_5;
  pcVar8 = (char *)0x0;
  fVar12 = 0.0;
  pcVar10 = param_6;
joined_r0x01e5dcdff110:
  do {
    pcVar9 = pcVar10;
    fVar4 = fVar12;
    if (pcVar11 <= pcVar9) goto LAB_1e5dcdff23f;
    if (bVar2) {
      if (pcVar8 == (char *)0x0) {
        pcVar8 = (char *)FUN_1e5dcdfef00(param_1,param_3 / fVar1,pcVar9,pcVar11,fVar5 - fVar4);
      }
      if (pcVar8 <= pcVar9) {
        if (*param_2 <= fVar4 && fVar4 != *param_2) {
          *param_2 = fVar4;
        }
        pcVar8 = (char *)0x0;
        param_2[1] = param_3 + param_2[1];
        for (; (pcVar9 < pcVar11 && ((*pcVar9 == ' ' || (*pcVar9 == '\t')))); pcVar9 = pcVar9 + 1) {
        }
        fVar12 = 0.0;
        pcVar10 = pcVar9;
        if (*pcVar9 == '\n') {
          pcVar10 = pcVar9 + 1;
        }
        goto joined_r0x01e5dcdff110;
      }
    }
    param_5 = (float)(int)*pcVar9;
    if ((uint)param_5 < 0x80) {
      pcVar10 = pcVar9 + 1;
    }
    else {
      iVar6 = FUN_1e5dcdc6a00(&param_5,pcVar9,pcVar11);
      pcVar10 = pcVar9 + iVar6;
    }
    if ((uint)param_5 < 0x20) {
      if (param_5 == 1.4013e-44) {
        fVar12 = *param_2;
        if (*param_2 <= fVar4) {
          fVar12 = fVar4;
        }
        param_2[1] = param_3 + param_2[1];
        *param_2 = fVar12;
        fVar12 = 0.0;
        goto joined_r0x01e5dcdff110;
      }
      fVar12 = fVar4;
      if (param_5 == 1.82169e-44) goto joined_r0x01e5dcdff110;
    }
    if ((int)param_5 < *param_1) {
      fVar12 = *(float *)(*(longlong *)(param_1 + 2) + (ulonglong)(uint)param_5 * 4);
    }
    else {
      fVar12 = (float)param_1[4];
    }
    fVar12 = fVar12 * (param_3 / fVar1) + fVar4;
    if (param_4 <= fVar12) {
LAB_1e5dcdff23f:
      if (*param_2 <= fVar4 && fVar4 != *param_2) {
        *param_2 = fVar4;
      }
      if ((0.0 < fVar4) || (param_2[1] == 0.0)) {
        param_2[1] = param_3 + param_2[1];
      }
      if (param_8 != (undefined8 *)0x0) {
        *param_8 = pcVar9;
      }
      return param_2;
    }
  } while( true );
}

