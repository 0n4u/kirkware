/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3aab0
 * RVA: 0x23AAB0
 * Ghidra symbol: FUN_1e5dce3aab0
 * Signature: undefined FUN_1e5dce3aab0(void)
 */

undefined8 FUN_1e5dce3aab0(longlong param_1)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  char cVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  plVar11 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x498);
  if ((plVar11 == (longlong *)0x0) || (cVar15 = (**(code **)(*plVar11 + 0x30))(), cVar15 == '\0')) {
    bVar14 = false;
  }
  else {
    bVar14 = true;
  }
  lVar13 = DAT_1e5dd3ea8c8;
  fVar24 = 0.0;
  if ((*(float *)(DAT_1e5dd3ea8c8 + 0xe58) == 0.0) ||
     ((!bVar14 && (*(char *)(*(longlong *)(param_1 + 8) + 0x77) == '\0')))) {
    uVar17 = 0;
  }
  else {
    fVar27 = *(float *)(param_1 + 0x28);
    fVar28 = *(float *)(param_1 + 0x2c);
    fVar2 = *(float *)(param_1 + 0x14);
    FUN_1e5dce39cb0(param_1 + 0x58);
    fVar3 = *(float *)(lVar13 + 0xe4c);
    fVar4 = *(float *)(lVar13 + 0xe48);
    if (*(char *)(*(longlong *)(param_1 + 8) + 100) == '\0') {
      lVar12 = *(longlong *)(param_1 + 200);
      iVar18 = (int)*(float *)(lVar13 + 0xe58);
      if (iVar18 < 0) {
        iVar16 = 0;
      }
      else {
        iVar16 = *(int *)(param_1 + 0xd0) + -1;
      }
      fVar19 = *(float *)(lVar12 + (longlong)iVar16 * 4);
      iVar16 = FUN_1e5dce3b2a0(param_1,iVar18);
      fVar25 = *(float *)(param_1 + 0x14);
      fVar21 = fVar19;
      if ((((-1 < iVar16) &&
           (fVar21 = *(float *)(lVar12 + (longlong)iVar16 * 4), ABS(fVar21 - fVar25) <= 0.001)) &&
          (iVar18 = iVar18 + iVar16, fVar21 = fVar19, -1 < iVar18)) &&
         (iVar18 < *(int *)(param_1 + 0xd0))) {
        fVar21 = *(float *)(lVar12 + (longlong)iVar18 * 4);
      }
    }
    else {
      fVar25 = *(float *)(param_1 + 0x14);
      fVar19 = (float)FUN_1e5dd168060(*(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68));
      fVar19 = fVar19 * fVar25;
      fVar21 = **(float **)(param_1 + 200);
      if ((fVar21 <= fVar19) &&
         (fVar21 = (*(float **)(param_1 + 200))[(longlong)*(int *)(param_1 + 0xd0) + -1],
         fVar19 <= fVar21)) {
        fVar21 = fVar19;
      }
    }
    fVar19 = *(float *)(param_1 + 0x28);
    fVar5 = *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x14) = fVar21;
    fVar29 = -fVar19;
    fVar6 = *(float *)(param_1 + 0x2c);
    if (fVar21 == 0.0) {
      fVar22 = 0.0;
    }
    else {
      fVar22 = 1.0 / fVar21;
    }
    lVar13 = *(longlong *)(param_1 + 0x40);
    fVar7 = *(float *)(lVar13 + 4);
    fVar8 = *(float *)(lVar13 + 4);
    fVar9 = *(float *)(lVar13 + 8);
    fVar10 = *(float *)(lVar13 + 8);
    if (fVar21 == 0.0) {
      fVar20 = 0.0;
    }
    else {
      fVar20 = 1.0 / fVar21;
    }
    fVar23 = (*(float *)(lVar13 + 0xc) - fVar29) * fVar20;
    fVar26 = (*(float *)(lVar13 + 0x10) - -fVar6) * fVar20;
    if ((((fVar19 != fVar27) || (fVar6 != fVar28)) ||
        ((fVar21 != fVar2 ||
         (((*(float *)(param_1 + 0x18) != fVar19 * fVar20 ||
           (*(float *)(param_1 + 0x1c) != fVar6 * fVar20)) || (*(float *)(param_1 + 0x20) != fVar23)
          ))))) || (*(float *)(param_1 + 0x24) != fVar26)) {
      lVar13 = *(longlong *)(param_1 + 8);
      *(float *)(param_1 + 0x28) = fVar27;
      *(ulonglong *)(param_1 + 0x18) = CONCAT44(fVar6 * fVar20,fVar19 * fVar20);
      *(ulonglong *)(param_1 + 0x20) = CONCAT44(fVar26,fVar23);
      *(float *)(param_1 + 0x2c) = fVar28;
      *(float *)(param_1 + 0x14) = fVar2;
      puVar1 = (uint *)(lVar13 + 0x82c);
      *puVar1 = *puVar1 | 1;
      *(undefined1 *)(lVar13 + 0x828) = 1;
    }
    fVar27 = -(fVar19 - ((((fVar4 * fVar25 + fVar29 + fVar7) - fVar29) - fVar8) * fVar22 - fVar4) *
                        fVar21);
    fVar28 = -(fVar6 - ((((fVar3 * fVar25 + -fVar5 + fVar9) - -fVar6) - fVar10) * fVar22 - fVar3) *
                       fVar21);
    if (fVar21 != 0.0) {
      fVar24 = 1.0 / fVar21;
    }
    local_b8 = -fVar27 * fVar24;
    fStack_b4 = -fVar28 * fVar24;
    fStack_b0 = (*(float *)(*(longlong *)(param_1 + 0x40) + 0xc) - fVar27) * fVar24;
    fStack_ac = (*(float *)(*(longlong *)(param_1 + 0x40) + 0x10) - fVar28) * fVar24;
    FUN_1e5dce3b160(param_1,&local_b8,0x3e19999a,1);
    uVar17 = 1;
  }
  return uVar17;
}

