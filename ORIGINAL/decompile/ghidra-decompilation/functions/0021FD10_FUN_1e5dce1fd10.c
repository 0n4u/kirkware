/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1fd10
 * RVA: 0x21FD10
 * Ghidra symbol: FUN_1e5dce1fd10
 * Signature: undefined FUN_1e5dce1fd10(void)
 */

undefined8
FUN_1e5dce1fd10(int param_1,double *param_2,float param_3,double param_4,double param_5,
               undefined8 param_6)

{
  double dVar1;
  bool bVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  double extraout_XMM0_Qa;
  float fVar9;
  double dVar10;
  float fVar11;
  
  lVar3 = DAT_1e5dd3ea8c8;
  bVar2 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && (param_4 < param_5)) && (param_5 - param_4 < 3.4028234663852886e+38)) {
    param_3 = (float)((double)*(float *)(DAT_1e5dd3ea8c8 + 0x5e54) * (param_5 - param_4));
  }
  fVar11 = 0.0;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x40d0) == 1) {
    if ((-256000.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48)) &&
       (-256000.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe4c))) {
      fVar9 = *(float *)(DAT_1e5dd3ea8c8 + 0x6c) * 0.5;
      if (fVar9 < 0.0) {
        fVar9 = *(float *)(DAT_1e5dd3ea8c8 + 0x6c);
      }
      if (fVar9 * fVar9 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0)) {
        fVar11 = *(float *)(DAT_1e5dd3ea8c8 + 0xe8);
        if (*(char *)(DAT_1e5dd3ea8c8 + 0xe66) != '\0') {
          fVar11 = fVar11 * 0.01;
        }
        if (*(char *)(DAT_1e5dd3ea8c8 + 0xe65) != '\0') {
          fVar11 = fVar11 * 10.0;
        }
      }
    }
  }
  else if (*(int *)(DAT_1e5dd3ea8c8 + 0x40d0) - 2U < 2) {
    if (bVar2) {
      iVar7 = FUN_1e5dce120c0(param_6);
    }
    else {
      iVar7 = 0;
    }
    uVar8 = 0x2000;
    if (*(int *)(lVar3 + 0x4b4c) == 3) {
      uVar8 = 0x282;
    }
    cVar4 = FUN_1e5dcdd4210(uVar8,0);
    uVar8 = 0x1000;
    if (*(int *)(lVar3 + 0x4b4c) == 3) {
      uVar8 = 0x281;
    }
    cVar5 = FUN_1e5dcdd4210(uVar8,0);
    if ((cVar5 == '\0') && (cVar4 != '\0')) {
      fVar11 = 10.0;
    }
    else {
      fVar11 = 1.0;
    }
    FUN_1e5dcdda100(0);
    fVar11 = extraout_XMM0_Da * fVar11;
    if (iVar7 < 0) {
      fVar9 = 1.1754944e-38;
    }
    else if (iVar7 < 10) {
      fVar9 = *(float *)(&DAT_1e5dd270b10 + (longlong)iVar7 * 4);
    }
    else {
      FUN_1e5dd168060(0x41200000);
      fVar9 = extraout_XMM0_Da_00;
    }
    if (param_3 <= fVar9) {
      param_3 = fVar9;
    }
  }
  fVar11 = fVar11 * param_3;
  if ((param_5 <= param_4) ||
     (((*param_2 < param_5 || (fVar11 <= 0.0)) && ((param_4 < *param_2 || (0.0 <= fVar11)))))) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((*(char *)(lVar3 + 0x40b4) != '\0') || (bVar6)) {
    *(undefined4 *)(lVar3 + 0x5e50) = 0;
    *(undefined1 *)(lVar3 + 0x5e4d) = 0;
  }
  else if (fVar11 != 0.0) {
    *(undefined1 *)(lVar3 + 0x5e4d) = 1;
    *(float *)(lVar3 + 0x5e50) = fVar11 + *(float *)(lVar3 + 0x5e50);
  }
  if (*(char *)(lVar3 + 0x5e4d) != '\0') {
    dVar10 = (double)*(float *)(lVar3 + 0x5e50) + *param_2;
    if (bVar2) {
      FUN_1e5dce26760(param_6);
      dVar10 = extraout_XMM0_Qa;
    }
    *(undefined1 *)(lVar3 + 0x5e4d) = 0;
    *(float *)(lVar3 + 0x5e50) = *(float *)(lVar3 + 0x5e50) - (float)(dVar10 - *param_2);
    if (dVar10 == 0.0) {
      dVar10 = 0.0;
    }
    dVar1 = *param_2;
    if (dVar1 != dVar10) {
      if (param_4 < param_5) {
        if ((dVar10 < param_4) || (((dVar1 < dVar10 && (fVar11 < 0.0)) && (!bVar2)))) {
          dVar10 = param_4;
        }
        if ((param_5 < dVar10) || (((dVar10 < dVar1 && (0.0 < fVar11)) && (!bVar2)))) {
          dVar10 = param_5;
        }
      }
      if (dVar1 != dVar10) {
        *param_2 = dVar10;
        return 1;
      }
    }
  }
  return 0;
}

