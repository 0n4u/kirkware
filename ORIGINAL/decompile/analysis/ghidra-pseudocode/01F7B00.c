/* Ghidra decompilation of payload RVA 0x1F7B00.
   Recorded boundary 3866 bytes; Ghidra body 3866 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f7b00(longlong param_1,float *param_2,uint param_3,uint param_4,byte param_5,
                 float param_6)

{
  ulonglong uVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  longlong lVar8;
  bool bVar9;
  short sVar10;
  short sVar11;
  undefined8 uVar12;
  bool bVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  short sVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  uint uVar25;
  short sVar26;
  short sVar27;
  ulonglong uVar28;
  float *pfVar29;
  longlong lVar30;
  longlong lVar31;
  uint uVar32;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  byte bStack_f8;
  uint uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  ulonglong uVar33;
  
  fVar37 = _DAT_006832b0;
  lVar31 = (longlong)(int)param_3;
  if ((int)param_3 < 2) {
    return;
  }
  if ((param_4 & 0xff000000) == 0) {
    return;
  }
  param_5 = param_5 & 1;
  uVar4 = **(undefined4 **)(param_1 + 0x38);
  uVar5 = (*(undefined4 **)(param_1 + 0x38))[1];
  uVar32 = param_3;
  if (param_5 == 0) {
    uVar32 = param_3 - 1;
  }
  fVar44 = *(float *)(param_1 + 0xc0);
  lVar30 = (longlong)(int)uVar32;
  bVar9 = param_6 <= fVar44;
  if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
    FUN_001f7890(param_1,uVar32 * 6,uVar32 * 4);
    if (lVar30 < 1) {
      return;
    }
    param_6 = param_6 * _DAT_00683220;
    uVar32 = 1;
    lVar31 = 0;
    do {
      lVar19 = lVar31 + 1;
      lVar20 = 0;
      if (uVar32 != param_3) {
        lVar20 = lVar19;
      }
      fVar44 = param_2[lVar20 * 2] - param_2[lVar31 * 2];
      fVar35 = param_2[lVar20 * 2 + 1] - param_2[lVar31 * 2 + 1];
      fVar37 = fVar35 * fVar35 + fVar44 * fVar44;
      if (0.0 < fVar37) {
        auVar34 = rsqrtss(ZEXT416((uint)(fVar44 * fVar44)),ZEXT416((uint)fVar37));
        fVar44 = fVar44 * auVar34._0_4_;
        fVar35 = fVar35 * auVar34._0_4_;
      }
      uVar32 = uVar32 + 1;
      fVar35 = fVar35 * param_6;
      fVar44 = fVar44 * param_6;
      **(float **)(param_1 + 0x48) = fVar35 + param_2[lVar31 * 2];
      *(float *)(*(longlong *)(param_1 + 0x48) + 4) = param_2[lVar31 * 2 + 1] - fVar44;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 8) = uVar4;
      *(undefined4 *)(lVar8 + 0xc) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar35 + param_2[lVar20 * 2];
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = param_2[lVar20 * 2 + 1] - fVar44;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 0x1c) = uVar4;
      *(undefined4 *)(lVar8 + 0x20) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x28) = param_2[lVar20 * 2] - fVar35;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x2c) = fVar44 + param_2[lVar20 * 2 + 1];
      lVar20 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar20 + 0x30) = uVar4;
      *(undefined4 *)(lVar20 + 0x34) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x38) = param_4;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x3c) = param_2[lVar31 * 2] - fVar35;
      *(float *)(*(longlong *)(param_1 + 0x48) + 0x40) = fVar44 + param_2[lVar31 * 2 + 1];
      lVar31 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar31 + 0x44) = uVar4;
      *(undefined4 *)(lVar31 + 0x48) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x4c) = param_4;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x50;
      **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = *(short *)(param_1 + 0x34) + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = *(short *)(param_1 + 0x34) + 2;
      *(undefined2 *)(*(longlong *)(param_1 + 0x50) + 6) = *(undefined2 *)(param_1 + 0x34);
      *(short *)(*(longlong *)(param_1 + 0x50) + 8) = *(short *)(param_1 + 0x34) + 2;
      *(short *)(*(longlong *)(param_1 + 0x50) + 10) = *(short *)(param_1 + 0x34) + 3;
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 4;
      lVar31 = lVar19;
    } while (lVar19 < lVar30);
    return;
  }
  uVar17 = param_4 & 0xffffff;
  if (param_6 <= _DAT_006832b0) {
    param_6 = _DAT_006832b0;
  }
  iVar18 = (int)param_6;
  if (((((*(uint *)(param_1 + 0x30) & 2) == 0) || (0x3e < iVar18)) ||
      (_DAT_00683154 < param_6 - (float)iVar18)) || (fVar44 != _DAT_006832b0)) {
    bStack_f8 = 0;
    if (bVar9) {
      uStack_f0 = param_3 * 3;
      FUN_001f7890(param_1,uVar32 * 0xc,uStack_f0);
      bVar13 = false;
      goto LAB_001f7c9e;
    }
    uStack_f0 = param_3 * 4;
    FUN_001f7890(param_1,uVar32 * 0x12,uStack_f0);
    iVar22 = 5;
    bStack_f8 = 0;
    bVar13 = false;
  }
  else {
    uStack_f0 = param_3 * 2;
    bStack_f8 = 1;
    FUN_001f7890(param_1,uVar32 * 6,uStack_f0);
    bVar13 = true;
LAB_001f7c9e:
    iVar22 = 3;
  }
  FUN_00200c50(*(longlong *)(param_1 + 0x38) + 0x30,iVar22 * param_3);
  uVar14 = _DAT_00684080;
  uVar28 = 0;
  uVar32 = 0;
  pfVar7 = *(float **)(*(longlong *)(param_1 + 0x38) + 0x38);
  pfVar29 = pfVar7 + lVar31 * 2;
  uVar15 = uVar28;
  if (3 < lVar30) {
    uVar25 = 2;
    uVar16 = uVar28;
    uVar33 = uVar28;
    do {
      pfVar2 = param_2 + uVar16 * 2;
      uVar15 = uVar28;
      if (uVar25 - 1 != param_3) {
        uVar15 = uVar16 + 1;
      }
      fVar35 = param_2[uVar15 * 2] - *pfVar2;
      fVar38 = param_2[uVar15 * 2 + 1] - pfVar2[1];
      fVar39 = fVar38 * fVar38 + fVar35 * fVar35;
      if (0.0 < fVar39) {
        auVar34 = rsqrtss(ZEXT416((uint)(fVar35 * fVar35)),ZEXT416((uint)fVar39));
        fVar35 = fVar35 * auVar34._0_4_;
        fVar38 = fVar38 * auVar34._0_4_;
      }
      pfVar7[uVar16 * 2] = fVar38;
      pfVar7[uVar16 * 2 + 1] = (float)((uint)fVar35 ^ uVar14);
      uVar15 = uVar28;
      if (uVar25 != param_3) {
        uVar15 = uVar16 + 2;
      }
      fVar35 = param_2[uVar15 * 2] - pfVar2[2];
      fVar38 = param_2[uVar15 * 2 + 1] - pfVar2[3];
      fVar39 = fVar38 * fVar38 + fVar35 * fVar35;
      if (0.0 < fVar39) {
        auVar34 = rsqrtss(ZEXT416((uint)(fVar35 * fVar35)),ZEXT416((uint)fVar39));
        fVar35 = fVar35 * auVar34._0_4_;
        fVar38 = fVar38 * auVar34._0_4_;
      }
      pfVar7[uVar16 * 2 + 2] = fVar38;
      uVar1 = uVar16 + 3;
      pfVar7[uVar16 * 2 + 3] = (float)((uint)fVar35 ^ uVar14);
      uVar15 = uVar28;
      if (uVar25 + 1 != param_3) {
        uVar15 = uVar1;
      }
      fVar35 = param_2[uVar15 * 2] - param_2[uVar16 * 2 + 4];
      fVar38 = param_2[uVar15 * 2 + 1] - pfVar2[5];
      fVar39 = fVar38 * fVar38 + fVar35 * fVar35;
      if (0.0 < fVar39) {
        auVar34 = rsqrtss(ZEXT416((uint)(fVar35 * fVar35)),ZEXT416((uint)fVar39));
        fVar35 = fVar35 * auVar34._0_4_;
        fVar38 = fVar38 * auVar34._0_4_;
      }
      pfVar7[uVar16 * 2 + 4] = fVar38;
      uVar15 = uVar16 + 4;
      pfVar7[uVar16 * 2 + 5] = (float)((uint)fVar35 ^ uVar14);
      uVar24 = uVar28;
      if (uVar25 + 2 != param_3) {
        uVar24 = uVar15;
      }
      fVar35 = param_2[uVar24 * 2] - param_2[uVar1 * 2];
      fVar38 = param_2[uVar24 * 2 + 1] - pfVar2[7];
      fVar39 = fVar38 * fVar38 + fVar35 * fVar35;
      if (0.0 < fVar39) {
        auVar34 = rsqrtss(ZEXT416((uint)(fVar35 * fVar35)),ZEXT416((uint)fVar39));
        fVar35 = fVar35 * auVar34._0_4_;
        fVar38 = fVar38 * auVar34._0_4_;
      }
      uVar32 = (int)uVar33 + 4;
      uVar33 = (ulonglong)uVar32;
      pfVar7[uVar1 * 2] = fVar38;
      uVar25 = uVar25 + 4;
      pfVar7[uVar16 * 2 + 7] = (float)((uint)fVar35 ^ uVar14);
      uVar16 = uVar15;
    } while ((longlong)uVar15 < lVar30 + -3);
  }
  while ((longlong)uVar15 < lVar30) {
    uVar32 = uVar32 + 1;
    uVar16 = uVar28;
    if (uVar32 != param_3) {
      uVar16 = uVar15 + 1;
    }
    fVar35 = param_2[uVar16 * 2] - param_2[uVar15 * 2];
    fVar38 = param_2[uVar16 * 2 + 1] - param_2[uVar15 * 2 + 1];
    fVar39 = fVar38 * fVar38 + fVar35 * fVar35;
    if (0.0 < fVar39) {
      auVar34 = rsqrtss(ZEXT416((uint)(fVar35 * fVar35)),ZEXT416((uint)fVar39));
      fVar35 = fVar35 * auVar34._0_4_;
      fVar38 = fVar38 * auVar34._0_4_;
    }
    pfVar7[uVar15 * 2] = fVar38;
    pfVar7[uVar15 * 2 + 1] = (float)((uint)fVar35 ^ uVar14);
    uVar15 = uVar15 + 1;
  }
  if (param_5 == 0) {
    *(undefined8 *)(pfVar7 + lVar31 * 2 + -2) = *(undefined8 *)(pfVar7 + lVar31 * 2 + -4);
  }
  fVar35 = _DAT_00683220;
  if (bVar13) {
    fVar44 = param_6 * _DAT_00683220 + fVar37;
  }
  else if (!bVar9) {
    fVar38 = (param_6 - fVar44) * _DAT_00683220;
    if (param_5 == 0) {
      fVar40 = fVar38 + fVar44;
      lVar19 = (longlong)(int)(param_3 * 4 + -4);
      fVar39 = pfVar7[1];
      fVar36 = param_2[1];
      *pfVar29 = fVar40 * *pfVar7 + *param_2;
      pfVar29[1] = fVar40 * fVar39 + fVar36;
      fVar39 = pfVar7[1];
      fVar36 = param_2[1];
      pfVar29[2] = fVar38 * *pfVar7 + *param_2;
      pfVar29[3] = fVar38 * fVar39 + fVar36;
      fVar39 = *pfVar7;
      fVar36 = *param_2;
      pfVar29[5] = param_2[1] - fVar38 * pfVar7[1];
      pfVar29[4] = fVar36 - fVar38 * fVar39;
      fVar39 = *param_2;
      fVar36 = *pfVar7;
      pfVar29[7] = param_2[1] - fVar40 * pfVar7[1];
      pfVar29[6] = fVar39 - fVar40 * fVar36;
      fVar39 = pfVar7[lVar31 * 2 + -1];
      fVar36 = param_2[lVar31 * 2 + -1];
      pfVar29[lVar19 * 2] = fVar40 * pfVar7[lVar31 * 2 + -2] + param_2[lVar31 * 2 + -2];
      pfVar29[lVar19 * 2 + 1] = fVar40 * fVar39 + fVar36;
      fVar39 = pfVar7[lVar31 * 2 + -1];
      fVar36 = param_2[lVar31 * 2 + -1];
      pfVar29[lVar19 * 2 + 2] = fVar38 * pfVar7[lVar31 * 2 + -2] + param_2[lVar31 * 2 + -2];
      pfVar29[lVar19 * 2 + 3] = fVar38 * fVar39 + fVar36;
      fVar39 = pfVar7[lVar31 * 2 + -2];
      fVar36 = param_2[lVar31 * 2 + -2];
      pfVar29[lVar19 * 2 + 5] = param_2[lVar31 * 2 + -1] - fVar38 * pfVar7[lVar31 * 2 + -1];
      pfVar29[lVar19 * 2 + 4] = fVar36 - fVar38 * fVar39;
      fVar39 = pfVar7[lVar31 * 2 + -2];
      fVar36 = param_2[lVar31 * 2 + -2];
      pfVar29[lVar19 * 2 + 7] = param_2[lVar31 * 2 + -1] - fVar40 * pfVar7[lVar31 * 2 + -1];
      pfVar29[lVar19 * 2 + 6] = fVar36 - fVar40 * fVar39;
    }
    fVar36 = _DAT_00683610;
    fVar39 = _DAT_00683150;
    if (0 < lVar30) {
      uVar32 = 1;
      uVar15 = uVar28;
      iVar18 = *(int *)(param_1 + 0x34);
      do {
        uVar16 = uVar15 + 1;
        if (uVar32 == param_3) {
          iVar22 = *(int *)(param_1 + 0x34);
          uVar33 = uVar28;
        }
        else {
          iVar22 = iVar18 + 4;
          uVar33 = uVar16;
        }
        fVar43 = (pfVar7[uVar33 * 2 + 1] + pfVar7[uVar15 * 2 + 1]) * fVar35;
        fVar42 = (pfVar7[uVar15 * 2] + pfVar7[uVar33 * 2]) * fVar35;
        fVar40 = fVar43 * fVar43 + fVar42 * fVar42;
        if (fVar39 < fVar40) {
          fVar40 = fVar37 / fVar40;
          fVar41 = fVar36;
          if (fVar40 <= fVar36) {
            fVar41 = fVar40;
          }
          fVar42 = fVar42 * fVar41;
          fVar43 = fVar43 * fVar41;
        }
        sVar10 = (short)iVar22;
        sVar27 = sVar10 + 1;
        sVar11 = (short)iVar18;
        sVar21 = sVar11 + 2;
        fVar40 = (fVar38 + fVar44) * fVar42;
        sVar26 = sVar10 + 2;
        uVar32 = uVar32 + 1;
        fVar41 = (fVar38 + fVar44) * fVar43;
        pfVar29[uVar33 * 8] = fVar40 + param_2[uVar33 * 2];
        pfVar29[uVar33 * 8 + 1] = fVar41 + param_2[uVar33 * 2 + 1];
        pfVar29[uVar33 * 8 + 2] = fVar42 * fVar38 + param_2[uVar33 * 2];
        pfVar29[uVar33 * 8 + 3] = fVar43 * fVar38 + param_2[uVar33 * 2 + 1];
        pfVar29[uVar33 * 8 + 4] = param_2[uVar33 * 2] - fVar42 * fVar38;
        pfVar29[uVar33 * 8 + 5] = param_2[uVar33 * 2 + 1] - fVar43 * fVar38;
        pfVar29[uVar33 * 8 + 6] = param_2[uVar33 * 2] - fVar40;
        pfVar29[uVar33 * 8 + 7] = param_2[uVar33 * 2 + 1] - fVar41;
        **(short **)(param_1 + 0x50) = sVar27;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar11 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar21;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar21;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar27;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0xc) = sVar27;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0xe) = sVar11 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x10) = sVar11;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x12) = sVar11;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x14) = sVar10;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x16) = sVar27;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x18) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x1a) = sVar21;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x1c) = sVar11 + 3;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x1e) = sVar11 + 3;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x20) = sVar10 + 3;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x22) = sVar26;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x24;
        uVar15 = uVar16;
        iVar18 = iVar22;
      } while ((longlong)uVar16 < lVar30);
    }
    if (lVar31 != 0) {
      pfVar29 = pfVar29 + 4;
      do {
        uVar28 = uVar28 + 1;
        **(undefined8 **)(param_1 + 0x48) = *(undefined8 *)(pfVar29 + -4);
        lVar30 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar30 + 8) = uVar4;
        *(undefined4 *)(lVar30 + 0xc) = uVar5;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = uVar17;
        *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x14) = *(undefined8 *)(pfVar29 + -2);
        lVar30 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar30 + 0x1c) = uVar4;
        *(undefined4 *)(lVar30 + 0x20) = uVar5;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4;
        *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x28) = *(undefined8 *)pfVar29;
        lVar30 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar30 + 0x30) = uVar4;
        *(undefined4 *)(lVar30 + 0x34) = uVar5;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x38) = param_4;
        *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x3c) = *(undefined8 *)(pfVar29 + 2);
        lVar30 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar30 + 0x44) = uVar4;
        *(undefined4 *)(lVar30 + 0x48) = uVar5;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x4c) = uVar17;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x50;
        pfVar29 = pfVar29 + 8;
      } while ((longlong)uVar28 < lVar31);
    }
    goto LAB_001f87cf;
  }
  if (param_5 == 0) {
    lVar19 = (longlong)(int)(param_3 * 2);
    fVar38 = pfVar7[1];
    fVar39 = param_2[1];
    *pfVar29 = fVar44 * *pfVar7 + *param_2;
    pfVar29[1] = fVar44 * fVar38 + fVar39;
    fVar38 = *pfVar7;
    fVar39 = *param_2;
    pfVar29[3] = param_2[1] - fVar44 * pfVar7[1];
    pfVar29[2] = fVar39 - fVar44 * fVar38;
    fVar38 = pfVar7[lVar31 * 2 + -1];
    fVar39 = param_2[lVar31 * 2 + -1];
    pfVar29[lVar19 * 2 + -4] = fVar44 * pfVar7[lVar31 * 2 + -2] + param_2[lVar31 * 2 + -2];
    pfVar29[lVar19 * 2 + -3] = fVar44 * fVar38 + fVar39;
    fVar38 = pfVar7[lVar31 * 2 + -2];
    fVar39 = param_2[lVar31 * 2 + -2];
    pfVar29[lVar19 * 2 + -1] = param_2[lVar31 * 2 + -1] - fVar44 * pfVar7[lVar31 * 2 + -1];
    pfVar29[lVar19 * 2 + -2] = fVar39 - fVar44 * fVar38;
  }
  fVar39 = _DAT_00683610;
  fVar38 = _DAT_00683150;
  if (0 < lVar30) {
    uVar32 = 1;
    uVar15 = uVar28;
    iVar22 = *(int *)(param_1 + 0x34);
    do {
      uVar16 = uVar15 + 1;
      if (uVar32 == param_3) {
        iVar23 = *(int *)(param_1 + 0x34);
        uVar33 = uVar28;
      }
      else {
        iVar23 = (bStack_f8 ^ 1) + 2 + iVar22;
        uVar33 = uVar16;
      }
      fVar40 = (pfVar7[uVar15 * 2] + pfVar7[uVar33 * 2]) * fVar35;
      fVar42 = (pfVar7[uVar15 * 2 + 1] + pfVar7[uVar33 * 2 + 1]) * fVar35;
      fVar36 = fVar42 * fVar42 + fVar40 * fVar40;
      if (fVar38 < fVar36) {
        fVar36 = fVar37 / fVar36;
        fVar43 = fVar39;
        if (fVar36 <= fVar39) {
          fVar43 = fVar36;
        }
        fVar40 = fVar40 * fVar43;
        fVar42 = fVar42 * fVar43;
      }
      sVar11 = (short)iVar22;
      sVar26 = sVar11 + 1;
      pfVar29[uVar33 * 4] = fVar40 * fVar44 + param_2[uVar33 * 2];
      pfVar29[uVar33 * 4 + 1] = fVar42 * fVar44 + param_2[uVar33 * 2 + 1];
      pfVar29[uVar33 * 4 + 2] = param_2[uVar33 * 2] - fVar40 * fVar44;
      pfVar29[uVar33 * 4 + 3] = param_2[uVar33 * 2 + 1] - fVar42 * fVar44;
      sVar10 = (short)iVar23;
      sVar21 = sVar10 + 1;
      **(short **)(param_1 + 0x50) = sVar10;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar11;
      if (bVar13) {
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar21;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar10;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
      }
      else {
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar11 + 2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar11 + 2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar10 + 2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar10;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0xc) = sVar21;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0xe) = sVar26;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x10) = sVar11;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x12) = sVar11;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x14) = sVar10;
        *(short *)(*(longlong *)(param_1 + 0x50) + 0x16) = sVar21;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x18;
      }
      uVar32 = uVar32 + 1;
      uVar15 = uVar16;
      iVar22 = iVar23;
    } while ((longlong)uVar16 < lVar30);
  }
  if (bVar13) {
    puVar3 = (undefined8 *)
             (*(longlong *)(*(longlong *)(param_1 + 0x38) + 0x208) + (longlong)iVar18 * 0x10);
    uVar6 = *puVar3;
    uVar12 = puVar3[1];
    if (lVar31 != 0) {
      uStack_dc = (undefined4)((ulonglong)uVar12 >> 0x20);
      uStack_e0 = (undefined4)uVar12;
      uStack_e4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uStack_e8 = (undefined4)uVar6;
      do {
        uVar28 = uVar28 + 1;
        **(undefined8 **)(param_1 + 0x48) = *(undefined8 *)pfVar29;
        lVar30 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar30 + 8) = uStack_e8;
        *(undefined4 *)(lVar30 + 0xc) = uStack_e4;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x14) = *(undefined8 *)(pfVar29 + 2);
        lVar30 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar30 + 0x1c) = uStack_e0;
        *(undefined4 *)(lVar30 + 0x20) = uStack_dc;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
        pfVar29 = pfVar29 + 4;
      } while ((longlong)uVar28 < lVar31);
    }
  }
  else if (lVar31 != 0) {
    do {
      uVar6 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      uVar28 = uVar28 + 1;
      **(undefined8 **)(param_1 + 0x48) = uVar6;
      lVar30 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar30 + 8) = uVar4;
      *(undefined4 *)(lVar30 + 0xc) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x14) = *(undefined8 *)pfVar29;
      lVar30 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar30 + 0x1c) = uVar4;
      *(undefined4 *)(lVar30 + 0x20) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = uVar17;
      *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x28) = *(undefined8 *)(pfVar29 + 2);
      lVar30 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar30 + 0x30) = uVar4;
      *(undefined4 *)(lVar30 + 0x34) = uVar5;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x38) = uVar17;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x3c;
      pfVar29 = pfVar29 + 4;
    } while ((longlong)uVar28 < lVar31);
  }
LAB_001f87cf:
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uStack_f0 & 0xffff);
  return;
}

