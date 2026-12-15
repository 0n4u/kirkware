/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf01330
 * RVA: 0x301330
 * Ghidra symbol: FUN_1e5dcf01330
 * Signature: undefined FUN_1e5dcf01330(void)
 */

float FUN_1e5dcf01330(longlong *param_1,int *param_2)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint local_res8 [2];
  
  lVar3 = DAT_1e5dd3ea8c8;
  lVar5 = *param_1;
  iVar8 = 0;
  fVar16 = 0.0;
  if (param_1[1] - lVar5 >> 3 != 0) {
    fVar15 = 3.4028235e+38;
    lVar9 = 0;
    uVar10 = 0;
    do {
      pcVar7 = *(char **)(lVar9 + lVar5);
      lVar5 = -1;
      do {
        lVar2 = lVar5 + 1;
        lVar5 = lVar5 + 1;
      } while (pcVar7[lVar2] != '\0');
      pcVar1 = pcVar7 + lVar5;
      fVar13 = 0.0;
      fVar14 = (float)param_2[5] / (float)param_2[5];
      fVar11 = 0.0;
joined_r0x01e5dcf013bc:
      do {
        fVar12 = fVar11;
        if (pcVar1 <= pcVar7) break;
        local_res8[0] = (uint)*pcVar7;
        if (local_res8[0] < 0x80) {
          lVar5 = 1;
        }
        else {
          iVar4 = FUN_1e5dcdc6a00(local_res8,pcVar7,pcVar1);
          lVar5 = (longlong)iVar4;
        }
        pcVar7 = pcVar7 + lVar5;
        if (local_res8[0] < 0x20) {
          if (local_res8[0] == 10) {
            if (fVar13 <= fVar12) {
              fVar13 = fVar12;
            }
            fVar11 = 0.0;
            goto joined_r0x01e5dcf013bc;
          }
          fVar11 = fVar12;
          if (local_res8[0] == 0xd) goto joined_r0x01e5dcf013bc;
        }
        if ((int)local_res8[0] < *param_2) {
          fVar11 = *(float *)(*(longlong *)(param_2 + 2) + (ulonglong)local_res8[0] * 4);
        }
        else {
          fVar11 = (float)param_2[4];
        }
        fVar11 = fVar11 * fVar14 + fVar12;
      } while (fVar11 < fVar15);
      lVar5 = *param_1;
      if (fVar12 <= fVar13) {
        fVar12 = fVar13;
      }
      uVar6 = param_1[1] - lVar5 >> 3;
      fVar16 = fVar16 + fVar12;
      if (uVar10 != uVar6 - 1) {
        fVar16 = fVar16 + *(float *)(lVar3 + 0x393c);
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 8;
      uVar10 = (ulonglong)iVar8;
    } while (uVar10 < uVar6);
  }
  FUN_1e5dcc0e9c0(param_1);
  return fVar16;
}

