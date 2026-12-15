/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf01190
 * RVA: 0x301190
 * Ghidra symbol: FUN_1e5dcf01190
 * Signature: undefined FUN_1e5dcf01190(void)
 */

float FUN_1e5dcf01190(undefined8 *param_1,int *param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_res8 [2];
  undefined1 local_res18 [8];
  
  puVar2 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
  fVar13 = 0.0;
  do {
    if (puVar7 == puVar2) {
      FUN_1e5dcc38780(param_1);
      return fVar13;
    }
    pcVar6 = (char *)*puVar7;
    lVar5 = -1;
    fVar11 = (float)param_2[5];
    do {
      lVar3 = lVar5 + 1;
      lVar5 = lVar5 + 1;
    } while (pcVar6[lVar3] != '\0');
    pcVar1 = pcVar6 + lVar5;
    fVar8 = 0.0;
    fVar9 = 0.0;
    fVar12 = fVar11 / fVar11;
    if (pcVar6 < pcVar1) {
      do {
        local_res8[0] = (uint)*pcVar6;
        if (local_res8[0] < 0x80) {
          lVar5 = 1;
          fVar10 = fVar9;
        }
        else {
          iVar4 = FUN_1e5dcdc6a00(local_res8,pcVar6,pcVar1);
          lVar5 = (longlong)iVar4;
          fVar10 = fVar9;
        }
        pcVar6 = pcVar6 + lVar5;
        if (local_res8[0] < 0x20) {
          if (local_res8[0] == 10) {
            fVar8 = fVar8 + fVar11;
            fVar9 = 0.0;
          }
          else {
            fVar9 = fVar10;
            if (local_res8[0] != 0xd) goto LAB_1e5dcf01270;
          }
        }
        else {
LAB_1e5dcf01270:
          if ((int)local_res8[0] < *param_2) {
            fVar9 = *(float *)(*(longlong *)(param_2 + 2) + (ulonglong)local_res8[0] * 4);
          }
          else {
            fVar9 = (float)param_2[4];
          }
          fVar9 = fVar9 * fVar12 + fVar10;
          if (3.4028235e+38 <= fVar9) break;
        }
        fVar10 = fVar9;
      } while (pcVar6 < pcVar1);
      if ((0.0 < fVar10) || (fVar8 == 0.0)) goto LAB_1e5dcf012a7;
    }
    else {
LAB_1e5dcf012a7:
      fVar8 = fVar8 + fVar11;
    }
    if (fVar13 < fVar8) {
      lVar5 = FUN_1e5dcdff070(param_2,local_res18,param_2[5],0x7f7fffff,0,*puVar7,0,0);
      fVar13 = *(float *)(lVar5 + 4);
    }
    puVar7 = puVar7 + 8;
  } while( true );
}

