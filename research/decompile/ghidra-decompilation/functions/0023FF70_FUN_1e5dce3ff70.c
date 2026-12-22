/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3ff70
 * RVA: 0x23FF70
 * Ghidra symbol: FUN_1e5dce3ff70
 * Signature: undefined FUN_1e5dce3ff70(void)
 */

float FUN_1e5dce3ff70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,
                     undefined8 *param_4)

{
  float *pfVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar2 = 0;
  fVar4 = (float)*param_1 * -3.0;
  fVar14 = 0.0;
  fVar12 = (float)((ulonglong)*param_1 >> 0x20) * -3.0;
  fVar16 = (float)*param_2 * 3.0;
  fVar13 = (float)*param_4 * 3.0;
  fVar15 = (float)*param_3 * 3.0;
  fVar20 = (float)((ulonglong)*param_2 >> 0x20) * 3.0;
  fVar18 = (float)((ulonglong)*param_4 >> 0x20) * 3.0;
  fVar19 = (float)((ulonglong)*param_3 >> 0x20) * 3.0;
  do {
    fVar5 = *(float *)((longlong)&DAT_1e5dd271400 + uVar2) * 0.5 + 0.5;
    fVar3 = 1.0 - fVar5;
    fVar9 = fVar5 * fVar5;
    fVar6 = (fVar5 + fVar5) * fVar3;
    fVar3 = fVar3 * fVar3;
    fVar8 = fVar6 - fVar9;
    fVar6 = fVar3 - fVar6;
    fVar11 = fVar20 * fVar6 + fVar12 * fVar3 + fVar19 * fVar8 + fVar18 * fVar9;
    fVar7 = *(float *)((longlong)&DAT_1e5dd271404 + uVar2) * 0.5 + 0.5;
    fVar5 = 1.0 - fVar7;
    fVar10 = fVar7 * fVar7;
    fVar7 = (fVar7 + fVar7) * fVar5;
    fVar5 = fVar5 * fVar5;
    fVar17 = fVar16 * fVar6 + fVar4 * fVar3 + fVar15 * fVar8 + fVar13 * fVar9;
    fVar6 = fVar7 - fVar10;
    fVar7 = fVar5 - fVar7;
    fVar9 = fVar20 * fVar7 + fVar12 * fVar5 + fVar19 * fVar6 + fVar18 * fVar10;
    fVar3 = *(float *)((longlong)&DAT_1e5dd271408 + uVar2) * 0.5 + 0.5;
    fVar10 = fVar16 * fVar7 + fVar4 * fVar5 + fVar15 * fVar6 + fVar13 * fVar10;
    fVar5 = 1.0 - fVar3;
    fVar8 = fVar3 * fVar3;
    fVar7 = fVar5 * fVar5;
    fVar5 = (fVar3 + fVar3) * fVar5;
    fVar6 = fVar7 - fVar5;
    fVar5 = fVar5 - fVar8;
    fVar3 = fVar17 * fVar17 + fVar11 * fVar11;
    fVar11 = fVar20 * fVar6 + fVar12 * fVar7 + fVar19 * fVar5 + fVar18 * fVar8;
    fVar5 = fVar16 * fVar6 + fVar4 * fVar7 + fVar15 * fVar5 + fVar13 * fVar8;
    if (fVar3 < 0.0) {
      fVar3 = (float)FUN_1e5dd1695e0(fVar3);
    }
    else {
      fVar3 = SQRT(fVar3);
    }
    fVar6 = *(float *)((longlong)&DAT_1e5dd2710c0 + uVar2);
    fVar7 = fVar9 * fVar9 + fVar10 * fVar10;
    if (fVar7 < 0.0) {
      fVar7 = (float)FUN_1e5dd1695e0(fVar7);
    }
    else {
      fVar7 = SQRT(fVar7);
    }
    fVar8 = *(float *)((longlong)&DAT_1e5dd2710c4 + uVar2);
    fVar5 = fVar5 * fVar5 + fVar11 * fVar11;
    if (fVar5 < 0.0) {
      fVar5 = (float)FUN_1e5dd1695e0(fVar5);
    }
    else {
      fVar5 = SQRT(fVar5);
    }
    pfVar1 = (float *)((longlong)&DAT_1e5dd2710c8 + uVar2);
    uVar2 = uVar2 + 0xc;
    fVar14 = fVar3 * fVar6 + fVar14 + fVar7 * fVar8 + fVar5 * *pfVar1;
  } while (uVar2 < 0x60);
  return fVar14 * 0.5;
}

