/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1f2e0
 * RVA: 0x21F2E0
 * Ghidra symbol: FUN_1e5dce1f2e0
 * Signature: undefined FUN_1e5dce1f2e0(void)
 */

undefined8
FUN_1e5dce1f2e0(int param_1,longlong *param_2,float param_3,longlong param_4,longlong param_5,
               undefined8 param_6)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  
  lVar1 = DAT_1e5dd3ea8c8;
  bVar2 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && (param_4 < param_5)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    param_3 = (float)(param_5 - param_4) * *(float *)(DAT_1e5dd3ea8c8 + 0x5e54);
  }
  fVar10 = 0.0;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x40d0) == 1) {
    if ((-256000.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48)) &&
       (-256000.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe4c))) {
      fVar9 = *(float *)(DAT_1e5dd3ea8c8 + 0x6c) * 0.5;
      if (fVar9 < 0.0) {
        fVar9 = *(float *)(DAT_1e5dd3ea8c8 + 0x6c);
      }
      if (fVar9 * fVar9 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0)) {
        fVar10 = *(float *)(DAT_1e5dd3ea8c8 + 0xe8);
        if (*(char *)(DAT_1e5dd3ea8c8 + 0xe66) != '\0') {
          fVar10 = fVar10 * 0.01;
        }
        if (*(char *)(DAT_1e5dd3ea8c8 + 0xe65) != '\0') {
          fVar10 = fVar10 * 10.0;
        }
      }
    }
  }
  else if (*(int *)(DAT_1e5dd3ea8c8 + 0x40d0) - 2U < 2) {
    if (bVar2) {
      iVar6 = FUN_1e5dce120c0(param_6);
    }
    else {
      iVar6 = 0;
    }
    uVar7 = 0x2000;
    if (*(int *)(lVar1 + 0x4b4c) == 3) {
      uVar7 = 0x282;
    }
    cVar4 = FUN_1e5dcdd4210(uVar7,0);
    uVar7 = 0x1000;
    if (*(int *)(lVar1 + 0x4b4c) == 3) {
      uVar7 = 0x281;
    }
    cVar5 = FUN_1e5dcdd4210(uVar7,0);
    if ((cVar5 == '\0') && (cVar4 != '\0')) {
      fVar9 = 10.0;
    }
    else {
      fVar9 = 1.0;
    }
    fVar10 = (float)FUN_1e5dcdda100(0);
    fVar10 = fVar10 * fVar9;
    if (iVar6 < 0) {
      fVar9 = 1.1754944e-38;
    }
    else if (iVar6 < 10) {
      fVar9 = *(float *)(&DAT_1e5dd270b10 + (longlong)iVar6 * 4);
    }
    else {
      fVar9 = (float)FUN_1e5dd168060(0x41200000);
    }
    if (param_3 <= fVar9) {
      param_3 = fVar9;
    }
  }
  fVar10 = fVar10 * param_3;
  if ((param_5 <= param_4) ||
     (((*param_2 < param_5 || (fVar10 <= 0.0)) && ((param_4 < *param_2 || (0.0 <= fVar10)))))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((*(char *)(lVar1 + 0x40b4) != '\0') || (bVar3)) {
    *(undefined4 *)(lVar1 + 0x5e50) = 0;
    *(undefined1 *)(lVar1 + 0x5e4d) = 0;
  }
  else if (fVar10 != 0.0) {
    *(undefined1 *)(lVar1 + 0x5e4d) = 1;
    *(float *)(lVar1 + 0x5e50) = fVar10 + *(float *)(lVar1 + 0x5e50);
  }
  if (*(char *)(lVar1 + 0x5e4d) == '\0') {
LAB_1e5dce1f60a:
    uVar7 = 0;
  }
  else {
    lVar8 = (longlong)*(float *)(lVar1 + 0x5e50) + *param_2;
    if (bVar2) {
      lVar8 = FUN_1e5dce25110(param_6,lVar8,lVar8);
    }
    *(undefined1 *)(lVar1 + 0x5e4d) = 0;
    *(float *)(lVar1 + 0x5e50) = *(float *)(lVar1 + 0x5e50) - (float)(lVar8 - *param_2);
    lVar1 = *param_2;
    if (lVar1 == lVar8) {
LAB_1e5dce1f600:
      if (lVar1 == lVar8) goto LAB_1e5dce1f60a;
    }
    else if (param_4 < param_5) {
      if (((param_4 <= lVar8) &&
          ((((lVar8 <= lVar1 || (0.0 <= fVar10)) || (bVar2)) && (param_4 = lVar8, param_5 < lVar8)))
          ) || (((lVar8 = param_4, param_4 < lVar1 && (0.0 < fVar10)) && (!bVar2)))) {
        lVar8 = param_5;
      }
      goto LAB_1e5dce1f600;
    }
    *param_2 = lVar8;
    uVar7 = 1;
  }
  return uVar7;
}

