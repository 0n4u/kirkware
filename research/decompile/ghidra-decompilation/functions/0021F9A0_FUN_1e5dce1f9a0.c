/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1f9a0
 * RVA: 0x21F9A0
 * Ghidra symbol: FUN_1e5dce1f9a0
 * Signature: undefined FUN_1e5dce1f9a0(void)
 */

undefined8
FUN_1e5dce1f9a0(int param_1,float *param_2,float param_3,float param_4,float param_5,
               undefined8 param_6)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float fVar10;
  float fVar11;
  
  lVar4 = DAT_1e5dd3ea8c8;
  bVar3 = param_5 <= param_4;
  bVar2 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && (!bVar3)) && (param_5 - param_4 < 3.4028235e+38)) {
    param_3 = (param_5 - param_4) * *(float *)(DAT_1e5dd3ea8c8 + 0x5e54);
  }
  fVar11 = 0.0;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x40d0) == 1) {
    if ((-256000.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48)) &&
       (-256000.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe4c))) {
      fVar10 = *(float *)(DAT_1e5dd3ea8c8 + 0x6c) * 0.5;
      if (fVar10 < 0.0) {
        fVar10 = *(float *)(DAT_1e5dd3ea8c8 + 0x6c);
      }
      if (fVar10 * fVar10 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0)) {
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
      iVar8 = FUN_1e5dce120c0(param_6);
    }
    else {
      iVar8 = 0;
    }
    uVar9 = 0x2000;
    if (*(int *)(lVar4 + 0x4b4c) == 3) {
      uVar9 = 0x282;
    }
    cVar5 = FUN_1e5dcdd4210(uVar9,0);
    uVar9 = 0x1000;
    if (*(int *)(lVar4 + 0x4b4c) == 3) {
      uVar9 = 0x281;
    }
    cVar6 = FUN_1e5dcdd4210(uVar9,0);
    if ((cVar6 == '\0') && (cVar5 != '\0')) {
      fVar11 = 10.0;
    }
    else {
      fVar11 = 1.0;
    }
    FUN_1e5dcdda100(0);
    fVar11 = extraout_XMM0_Da * fVar11;
    if (iVar8 < 0) {
      fVar10 = 1.1754944e-38;
    }
    else if (iVar8 < 10) {
      fVar10 = *(float *)(&DAT_1e5dd270b10 + (longlong)iVar8 * 4);
    }
    else {
      FUN_1e5dd168060(0x41200000);
      fVar10 = extraout_XMM0_Da_00;
    }
    if (param_3 <= fVar10) {
      param_3 = fVar10;
    }
  }
  fVar11 = fVar11 * param_3;
  if ((bVar3) ||
     (((*param_2 < param_5 || (fVar11 <= 0.0)) && ((param_4 < *param_2 || (0.0 <= fVar11)))))) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  if ((*(char *)(lVar4 + 0x40b4) != '\0') || (bVar7)) {
    *(undefined4 *)(lVar4 + 0x5e50) = 0;
    *(undefined1 *)(lVar4 + 0x5e4d) = 0;
  }
  else if (fVar11 != 0.0) {
    *(undefined1 *)(lVar4 + 0x5e4d) = 1;
    *(float *)(lVar4 + 0x5e50) = fVar11 + *(float *)(lVar4 + 0x5e50);
  }
  if (*(char *)(lVar4 + 0x5e4d) != '\0') {
    fVar10 = *param_2 + *(float *)(lVar4 + 0x5e50);
    if (bVar2) {
      FUN_1e5dce26060(param_6);
      fVar10 = extraout_XMM0_Da_01;
    }
    *(undefined1 *)(lVar4 + 0x5e4d) = 0;
    *(float *)(lVar4 + 0x5e50) = *(float *)(lVar4 + 0x5e50) - (fVar10 - *param_2);
    if (fVar10 == 0.0) {
      fVar10 = 0.0;
    }
    fVar1 = *param_2;
    if (fVar1 != fVar10) {
      if (!bVar3) {
        if ((fVar10 < param_4) || (((fVar1 < fVar10 && (fVar11 < 0.0)) && (!bVar2)))) {
          fVar10 = param_4;
        }
        if ((param_5 < fVar10) || (((fVar10 < fVar1 && (0.0 < fVar11)) && (!bVar2)))) {
          fVar10 = param_5;
        }
      }
      if (fVar1 != fVar10) {
        *param_2 = fVar10;
        return 1;
      }
    }
  }
  return 0;
}

