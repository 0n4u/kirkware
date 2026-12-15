/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf49310
 * RVA: 0x349310
 * Ghidra symbol: FUN_1e5dcf49310
 * Signature: undefined FUN_1e5dcf49310(void)
 */

void FUN_1e5dcf49310(longlong param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  piVar8 = &DAT_1e5dd25c058;
  do {
    if ((*piVar8 - 1U < 0x1f) &&
       (lVar4 = FUN_1e5dcc06cb0(param_1,*(undefined8 *)(piVar8 + -2)), lVar4 != 0)) {
      lVar4 = FUN_1e5dcc06cb0(param_1,*(undefined8 *)(piVar8 + -2));
      if (lVar4 == 0) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = *(float *)(lVar4 + param_1);
      }
      fVar13 = (float)piVar8[3];
      fVar14 = (float)piVar8[2];
      if (*piVar8 - 1U < 0x1f) {
        bVar5 = (byte)*piVar8;
        if ((piVar8[1] & 8U) == 0) {
          if ((piVar8[1] & 0x10U) != 0) {
            fVar14 = fVar14 + (fVar13 - fVar14) / (float)(1 << (bVar5 & 0x1f));
          }
        }
        else {
          fVar13 = fVar13 - (fVar13 - fVar14) / (float)(1 << (bVar5 & 0x1f));
        }
        fVar11 = fVar13 - fVar14;
        iVar9 = 1 << (bVar5 & 0x1f);
        uVar1 = iVar9 - 1;
        fVar2 = (float)uVar1;
        fVar12 = fVar2 / fVar11;
        if (fVar11 == 0.0) {
          fVar12 = (float)uVar1;
        }
        if ((uVar1 < (uint)(longlong)(fVar12 * fVar11)) || (fVar2 < fVar12 * fVar11)) {
          pfVar7 = (float *)&DAT_1e5dd282d40;
          do {
            fVar12 = (fVar2 / fVar11) * *pfVar7;
            if (((uint)(longlong)(fVar12 * fVar11) <= uVar1) && (fVar12 * fVar11 <= fVar2)) break;
            pfVar7 = pfVar7 + 1;
          } while ((longlong)pfVar7 < 0x1e5dd282d54);
        }
        if (0.0 < fVar12) {
          iVar9 = iVar9 + -1;
          fVar2 = fVar14;
          if (fVar14 <= fVar15) {
            fVar2 = fVar15;
          }
          if (fVar2 <= fVar13) {
            fVar13 = fVar2;
          }
          iVar3 = (int)((fVar13 - fVar14) * fVar12);
          iVar6 = 0;
          if (-1 < iVar3) {
            iVar6 = iVar3;
          }
          if (iVar6 <= iVar9) {
            iVar9 = iVar6;
          }
          fVar15 = (float)iVar9 / fVar12 + fVar14;
        }
      }
      lVar4 = FUN_1e5dcc06cb0(param_1,*(undefined8 *)(piVar8 + -2));
      if (lVar4 != 0) {
        *(float *)(lVar4 + param_1) = fVar15;
      }
    }
    bVar10 = piVar8 == (int *)&UNK_1e5dd25c238;
    piVar8 = piVar8 + 8;
    if (bVar10) {
      return;
    }
  } while( true );
}

