/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1ec50
 * RVA: 0x21EC50
 * Ghidra symbol: FUN_1e5dce1ec50
 * Signature: undefined FUN_1e5dce1ec50(void)
 */

ulonglong FUN_1e5dce1ec50(int param_1,uint *param_2,float param_3,uint param_4,uint param_5,
                         undefined8 param_6)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uVar9;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar10;
  float fVar11;
  
  lVar2 = DAT_1e5dd3ea8c8;
  bVar1 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && ((int)param_4 < (int)param_5)) &&
     ((float)(int)(param_5 - param_4) < 3.4028235e+38)) {
    param_3 = (float)(int)(param_5 - param_4) * *(float *)(DAT_1e5dd3ea8c8 + 0x5e54);
  }
  fVar11 = 0.0;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x40d0) == 1) {
    uVar7 = 0;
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
  else {
    uVar9 = *(int *)(DAT_1e5dd3ea8c8 + 0x40d0) - 2;
    uVar7 = (ulonglong)uVar9;
    if (uVar9 < 2) {
      if (bVar1) {
        iVar5 = FUN_1e5dce120c0(param_6);
      }
      else {
        iVar5 = 0;
      }
      uVar8 = 0x2000;
      if (*(int *)(lVar2 + 0x4b4c) == 3) {
        uVar8 = 0x282;
      }
      cVar3 = FUN_1e5dcdd4210(uVar8,0);
      uVar8 = 0x1000;
      if (*(int *)(lVar2 + 0x4b4c) == 3) {
        uVar8 = 0x281;
      }
      cVar4 = FUN_1e5dcdd4210(uVar8,0);
      if ((cVar4 == '\0') && (cVar3 != '\0')) {
        fVar11 = 10.0;
      }
      else {
        fVar11 = 1.0;
      }
      uVar7 = FUN_1e5dcdda100(0);
      fVar11 = extraout_XMM0_Da * fVar11;
      if (iVar5 < 0) {
        fVar10 = 1.1754944e-38;
      }
      else if (iVar5 < 10) {
        uVar7 = (ulonglong)iVar5;
        fVar10 = *(float *)(&DAT_1e5dd270b10 + uVar7 * 4);
      }
      else {
        uVar7 = FUN_1e5dd168060();
        fVar10 = extraout_XMM0_Da_00;
      }
      if (param_3 <= fVar10) {
        param_3 = fVar10;
      }
    }
  }
  fVar11 = fVar11 * param_3;
  if ((int)param_4 < (int)param_5) {
    uVar9 = *param_2;
    uVar7 = (ulonglong)uVar9;
    if ((((int)uVar9 < (int)param_5) || (fVar11 <= 0.0)) &&
       (((int)param_4 < (int)uVar9 || (0.0 <= fVar11)))) goto LAB_1e5dce1ee90;
    uVar7 = CONCAT71((uint7)(uint3)(uVar9 >> 8),1);
  }
  else {
LAB_1e5dce1ee90:
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  if ((*(char *)(lVar2 + 0x40b4) == '\0') && ((char)uVar7 == '\0')) {
    if (fVar11 != 0.0) {
      *(undefined1 *)(lVar2 + 0x5e4d) = 1;
      *(float *)(lVar2 + 0x5e50) = fVar11 + *(float *)(lVar2 + 0x5e50);
    }
  }
  else {
    *(undefined4 *)(lVar2 + 0x5e50) = 0;
    *(undefined1 *)(lVar2 + 0x5e4d) = 0;
  }
  if (*(char *)(lVar2 + 0x5e4d) == '\0') {
LAB_1e5dce1ef6d:
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  else {
    uVar9 = (int)*(float *)(lVar2 + 0x5e50) + *param_2;
    uVar7 = (ulonglong)uVar9;
    if (bVar1) {
      uVar9 = FUN_1e5dce24380(param_6,uVar7,uVar9);
      uVar7 = (ulonglong)uVar9;
    }
    uVar6 = (uint)uVar7;
    *(undefined1 *)(lVar2 + 0x5e4d) = 0;
    *(float *)(lVar2 + 0x5e50) = *(float *)(lVar2 + 0x5e50) - (float)(int)(uVar6 - *param_2);
    uVar9 = *param_2;
    if (uVar9 == uVar6) {
LAB_1e5dce1ef61:
      uVar6 = (uint)uVar7;
LAB_1e5dce1ef63:
      if (uVar9 == uVar6) goto LAB_1e5dce1ef6d;
    }
    else if ((int)param_4 < (int)param_5) {
      if (((int)param_4 <= (int)uVar6) &&
         ((((int)uVar6 <= (int)uVar9 || (0.0 <= fVar11)) || (bVar1)))) {
        if ((int)uVar6 <= (int)param_5) goto LAB_1e5dce1ef4f;
LAB_1e5dce1ef5e:
        uVar7 = (ulonglong)param_5;
        goto LAB_1e5dce1ef61;
      }
      uVar7 = (ulonglong)param_4;
LAB_1e5dce1ef4f:
      uVar6 = (uint)uVar7;
      if ((int)uVar6 < (int)uVar9) {
        if ((fVar11 <= 0.0) || (bVar1)) goto LAB_1e5dce1ef61;
        goto LAB_1e5dce1ef5e;
      }
      goto LAB_1e5dce1ef63;
    }
    *param_2 = (uint)uVar7;
    uVar7 = CONCAT71((int7)(uVar7 >> 8),1);
  }
  return uVar7;
}

