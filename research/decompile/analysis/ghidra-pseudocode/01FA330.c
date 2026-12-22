/* Ghidra decompilation of payload RVA 0x1FA330.
   Recorded boundary 5062 bytes; Ghidra body 5062 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001fa330(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,
                 byte param_10)

{
  uint *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  float fVar6;
  short sVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  short sVar16;
  short sVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  short sVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uStackX_10;
  undefined8 uStackX_18;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined8 uStack_e8;
  
  fVar9 = _DAT_006832b0;
  fVar8 = _DAT_00683220;
  fVar26 = _DAT_00683220;
  if ((param_10 & 0x30) != 0x30 && (param_10 & 0xc0) != 0xc0) {
    fVar26 = _DAT_006832b0;
  }
  fVar26 = (float)((uint)(*param_3 - *param_2) & (uint)_DAT_00684050) * fVar26 - _DAT_006832b0;
  if (fVar26 <= param_9) {
    param_9 = fVar26;
  }
  fVar26 = _DAT_00683220;
  if ((param_10 & 0x50) != 0x50 && (param_10 & 0xa0) != 0xa0) {
    fVar26 = _DAT_006832b0;
  }
  fVar26 = (float)((uint)(param_3[1] - param_2[1]) & (uint)_DAT_00684050) * fVar26 - _DAT_006832b0;
  if (fVar26 <= param_9) {
    param_9 = fVar26;
  }
  if (param_9 <= 0.0) {
    return;
  }
  fVar26 = param_9;
  if ((param_10 & 0x10) == 0) {
    fVar26 = 0.0;
  }
  fVar32 = param_9;
  if ((param_10 & 0x20) == 0) {
    fVar32 = 0.0;
  }
  fVar33 = param_9;
  if (-1 < (char)param_10) {
    fVar33 = 0.0;
  }
  if ((param_10 & 0x40) == 0) {
    param_9 = 0.0;
  }
  uVar34 = **(undefined4 **)(param_1 + 0x38);
  uVar35 = (*(undefined4 **)(param_1 + 0x38))[1];
  uStackX_10 = param_2;
  uStackX_18 = param_3;
  FUN_001f7890(param_1,6,4);
  **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 1;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 2;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 2;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(short **)(param_1 + 0x50) = *(short *)(param_1 + 0x34) + 3;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 2;
  **(undefined8 **)(param_1 + 0x48) = *(undefined8 *)param_2;
  lVar5 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(lVar5 + 8) = uVar34;
  *(undefined4 *)(lVar5 + 0xc) = uVar35;
  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_5;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  fVar27 = param_2[1];
  pfVar12 = *(float **)(param_1 + 0x48);
  *pfVar12 = *param_3;
  pfVar12[1] = fVar27;
  lVar5 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(lVar5 + 8) = uVar34;
  *(undefined4 *)(lVar5 + 0xc) = uVar35;
  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_6;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  **(undefined8 **)(param_1 + 0x48) = *(undefined8 *)param_3;
  lVar5 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(lVar5 + 8) = uVar34;
  *(undefined4 *)(lVar5 + 0xc) = uVar35;
  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_7;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  pfVar12 = *(float **)(param_1 + 0x48);
  fVar27 = param_3[1];
  *pfVar12 = *param_2;
  pfVar12[1] = fVar27;
  lVar5 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(lVar5 + 8) = uVar34;
  *(undefined4 *)(lVar5 + 0xc) = uVar35;
  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_8;
  *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
  puVar1 = (uint *)(param_1 + 0x78);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  FUN_001df1a0(puVar1,param_2);
  uVar35 = 0;
  uStack_e8 = CONCAT44(fVar26 + param_2[1],fVar26 + *param_2);
  uVar34 = _DAT_006833e0;
  FUN_001f93d0(param_1,&uStack_e8);
  FUN_001f8a20(param_1,*(undefined8 *)(param_1 + 0x80),*puVar1,param_4,uVar34,uVar35);
  *puVar1 = 0;
  uStack_e8 = CONCAT44(param_2[1],*param_3);
  FUN_001df1a0(puVar1,&uStack_e8);
  uStack_e8 = CONCAT44(fVar32 + param_2[1],*param_3 - fVar32);
  FUN_001f93d0(param_1,&uStack_e8);
  uVar10 = _DAT_00684080;
  fVar26 = _DAT_00683610;
  uVar3 = *puVar1;
  uVar15 = (ulonglong)uVar3;
  puVar21 = *(undefined8 **)(param_1 + 0x80);
  if ((2 < (int)uVar3) && ((param_4 & 0xff000000) != 0)) {
    uVar34 = **(undefined4 **)(param_1 + 0x38);
    uVar35 = (*(undefined4 **)(param_1 + 0x38))[1];
    if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
      FUN_001f7890(param_1,(uVar3 - 2) * 3,uVar3);
      do {
        uVar2 = *puVar21;
        puVar21 = puVar21 + 1;
        **(undefined8 **)(param_1 + 0x48) = uVar2;
        lVar5 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar5 + 8) = uVar34;
        *(undefined4 *)(lVar5 + 0xc) = uVar35;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      iVar23 = 2;
      do {
        **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
        sVar16 = (short)iVar23;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar16 + -1 + *(short *)(param_1 + 0x34);
        iVar23 = iVar23 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar16 + *(short *)(param_1 + 0x34);
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      } while (iVar23 < (int)uVar3);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 & 0xffff);
    }
    else {
      fVar32 = *(float *)(param_1 + 0xc0);
      FUN_001f7890(param_1,uVar3 * 9 + -6,uVar3 * 2);
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      iVar23 = 2;
      do {
        sVar16 = (short)iVar23;
        iVar23 = iVar23 + 1;
        sVar17 = (short)uVar4;
        sVar16 = sVar16 * 2 + sVar17;
        **(short **)(param_1 + 0x50) = sVar17;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar16 + -2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar16;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      } while (iVar23 < (int)uVar3);
      FUN_00200c50(*(longlong *)(param_1 + 0x38) + 0x30,uVar3);
      iVar23 = uVar3 - 1;
      lVar24 = 0;
      lVar25 = (longlong)(int)uVar3;
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
      if (lVar25 < 4) {
        if (0 < (int)uVar3) {
          lVar13 = (longlong)iVar23;
          goto LAB_001fa961;
        }
      }
      else {
        lVar14 = lVar5 - (longlong)puVar21;
        lVar18 = (longlong)iVar23 * 8;
        pfVar12 = (float *)((longlong)puVar21 + 0xc);
        do {
          fVar29 = pfVar12[-3] - *(float *)(lVar18 + (longlong)puVar21);
          fVar30 = pfVar12[-2] - *(float *)(lVar18 + 4 + (longlong)puVar21);
          fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
          if (0.0 < fVar27) {
            auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
            fVar29 = fVar29 * auVar28._0_4_;
            fVar30 = fVar30 * auVar28._0_4_;
          }
          *(float *)(lVar18 + lVar5) = fVar30;
          *(uint *)(lVar18 + 4 + lVar5) = (uint)fVar29 ^ uVar10;
          fVar29 = pfVar12[-1] - pfVar12[-3];
          fVar30 = *pfVar12 - pfVar12[-2];
          fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
          if (0.0 < fVar27) {
            auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
            fVar29 = fVar29 * auVar28._0_4_;
            fVar30 = fVar30 * auVar28._0_4_;
          }
          *(float *)(lVar14 + -0xc + (longlong)pfVar12) = fVar30;
          *(uint *)(lVar14 + -8 + (longlong)pfVar12) = (uint)fVar29 ^ uVar10;
          fVar29 = pfVar12[1] - pfVar12[-1];
          fVar30 = pfVar12[2] - *pfVar12;
          fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
          if (0.0 < fVar27) {
            auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
            fVar29 = fVar29 * auVar28._0_4_;
            fVar30 = fVar30 * auVar28._0_4_;
          }
          *(float *)(lVar14 + -4 + (longlong)pfVar12) = fVar30;
          *(uint *)(lVar14 + (longlong)pfVar12) = (uint)fVar29 ^ uVar10;
          fVar29 = pfVar12[3] - pfVar12[1];
          fVar30 = pfVar12[4] - pfVar12[2];
          fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
          if (0.0 < fVar27) {
            auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
            fVar29 = fVar29 * auVar28._0_4_;
            fVar30 = fVar30 * auVar28._0_4_;
          }
          *(float *)(lVar14 + 4 + (longlong)pfVar12) = fVar30;
          lVar13 = lVar24 + 3;
          lVar18 = (longlong)pfVar12 + (0xc - (longlong)puVar21);
          *(uint *)(lVar14 + 8 + (longlong)pfVar12) = (uint)fVar29 ^ uVar10;
          lVar24 = lVar24 + 4;
          pfVar12 = pfVar12 + 8;
        } while (lVar24 < lVar25 + -3);
        if (lVar24 < lVar25) {
LAB_001fa961:
          lVar13 = lVar13 * 8;
          lVar25 = lVar25 - lVar24;
          pfVar12 = (float *)(puVar21 + lVar24);
          do {
            fVar29 = *pfVar12 - *(float *)((longlong)puVar21 + lVar13);
            fVar30 = pfVar12[1] - *(float *)((longlong)puVar21 + lVar13 + 4);
            fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
            if (0.0 < fVar27) {
              auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
              fVar29 = fVar29 * auVar28._0_4_;
              fVar30 = fVar30 * auVar28._0_4_;
            }
            *(float *)(lVar5 + lVar13) = fVar30;
            *(uint *)(lVar5 + 4 + lVar13) = (uint)fVar29 ^ uVar10;
            lVar13 = (longlong)pfVar12 - (longlong)puVar21;
            pfVar12 = pfVar12 + 2;
            lVar25 = lVar25 + -1;
          } while (lVar25 != 0);
        }
      }
      fVar27 = _DAT_00683150;
      pfVar12 = (float *)((longlong)puVar21 + 4);
      fVar32 = fVar32 * fVar8;
      iVar19 = 0;
      do {
        fVar31 = (*(float *)(lVar5 + 4 + (longlong)iVar23 * 8) +
                 *(float *)((lVar5 - (longlong)puVar21) + (longlong)pfVar12)) * fVar8;
        fVar30 = (*(float *)((lVar5 - (longlong)puVar21) + -4 + (longlong)pfVar12) +
                 *(float *)(lVar5 + (longlong)iVar23 * 8)) * fVar8;
        fVar29 = fVar31 * fVar31 + fVar30 * fVar30;
        if (fVar27 < fVar29) {
          fVar29 = fVar9 / fVar29;
          fVar6 = fVar26;
          if (fVar29 <= fVar26) {
            fVar6 = fVar29;
          }
          fVar30 = fVar30 * fVar6;
          fVar31 = fVar31 * fVar6;
        }
        sVar16 = (short)iVar23 * 2;
        sVar7 = (short)iVar19 * 2;
        fVar30 = fVar32 * fVar30;
        fVar31 = fVar32 * fVar31;
        sVar22 = sVar7 + sVar17;
        **(float **)(param_1 + 0x48) = pfVar12[-1] - fVar30;
        *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar12 - fVar31;
        lVar24 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar24 + 8) = uVar34;
        *(undefined4 *)(lVar24 + 0xc) = uVar35;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar30 + pfVar12[-1];
        fVar29 = *pfVar12;
        pfVar12 = pfVar12 + 2;
        *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar31 + fVar29;
        lVar24 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar24 + 0x1c) = uVar34;
        *(undefined4 *)(lVar24 + 0x20) = uVar35;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4 & 0xffffff;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
        **(short **)(param_1 + 0x50) = sVar22;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar16 + sVar17;
        sVar16 = sVar16 + sVar17 + 1;
        iVar20 = iVar19 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar16;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar16;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar7 + sVar17 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar22;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
        iVar23 = iVar19;
        iVar19 = iVar20;
      } while (iVar20 < (int)uVar3);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 * 2 & 0xffff);
    }
  }
  pfVar12 = uStackX_18;
  puVar1 = (uint *)(param_1 + 0x78);
  *puVar1 = 0;
  uStack_e8 = *(undefined8 *)uStackX_18;
  FUN_001df1a0(puVar1,&uStack_e8);
  uStack_e8 = CONCAT44(pfVar12[1] - fVar33,*pfVar12 - fVar33);
  FUN_001f93d0(param_1,&uStack_e8);
  uVar3 = *puVar1;
  uVar15 = (ulonglong)uVar3;
  puVar21 = *(undefined8 **)(param_1 + 0x80);
  fVar32 = _DAT_00683150;
  if ((2 < (int)uVar3) && ((param_4 & 0xff000000) != 0)) {
    uVar34 = **(undefined4 **)(param_1 + 0x38);
    uVar35 = (*(undefined4 **)(param_1 + 0x38))[1];
    if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
      FUN_001f7890(param_1,(uVar3 - 2) * 3,uVar3);
      do {
        uVar2 = *puVar21;
        puVar21 = puVar21 + 1;
        **(undefined8 **)(param_1 + 0x48) = uVar2;
        lVar5 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar5 + 8) = uVar34;
        *(undefined4 *)(lVar5 + 0xc) = uVar35;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      iVar23 = 2;
      do {
        **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
        sVar16 = (short)iVar23;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar16 + -1 + *(short *)(param_1 + 0x34);
        iVar23 = iVar23 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar16 + *(short *)(param_1 + 0x34);
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      } while (iVar23 < (int)uVar3);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 & 0xffff);
      fVar32 = _DAT_00683150;
    }
    else {
      fVar33 = *(float *)(param_1 + 0xc0);
      FUN_001f7890(param_1,uVar3 * 9 + -6,uVar3 * 2);
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      iVar23 = 2;
      do {
        sVar16 = (short)iVar23;
        iVar23 = iVar23 + 1;
        sVar17 = (short)uVar4;
        sVar16 = sVar16 * 2 + sVar17;
        **(short **)(param_1 + 0x50) = sVar17;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar16 + -2;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar16;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
      } while (iVar23 < (int)uVar3);
      FUN_00200c50(*(longlong *)(param_1 + 0x38) + 0x30,uVar3);
      lVar24 = 0;
      lVar25 = (longlong)(int)uVar3;
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
      if (lVar25 < 4) {
        if (0 < (int)uVar3) {
          lVar13 = (longlong)(int)(uVar3 - 1);
          goto LAB_001faeaf;
        }
      }
      else {
        lVar14 = lVar5 - (longlong)puVar21;
        lVar18 = (longlong)(int)(uVar3 - 1) * 8;
        pfVar12 = (float *)((longlong)puVar21 + 0xc);
        do {
          fVar27 = pfVar12[-3] - *(float *)((longlong)puVar21 + lVar18);
          fVar29 = pfVar12[-2] - *(float *)((longlong)puVar21 + lVar18 + 4);
          fVar32 = fVar29 * fVar29 + fVar27 * fVar27;
          if (0.0 < fVar32) {
            auVar28 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
            fVar27 = fVar27 * auVar28._0_4_;
            fVar29 = fVar29 * auVar28._0_4_;
          }
          *(float *)(lVar5 + lVar18) = fVar29;
          *(uint *)(lVar5 + 4 + lVar18) = (uint)fVar27 ^ uVar10;
          fVar27 = pfVar12[-1] - pfVar12[-3];
          fVar29 = *pfVar12 - pfVar12[-2];
          fVar32 = fVar29 * fVar29 + fVar27 * fVar27;
          if (0.0 < fVar32) {
            auVar28 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
            fVar27 = fVar27 * auVar28._0_4_;
            fVar29 = fVar29 * auVar28._0_4_;
          }
          *(float *)(lVar14 + -0xc + (longlong)pfVar12) = fVar29;
          *(uint *)(lVar14 + -8 + (longlong)pfVar12) = (uint)fVar27 ^ uVar10;
          fVar27 = pfVar12[1] - pfVar12[-1];
          fVar29 = pfVar12[2] - *pfVar12;
          fVar32 = fVar29 * fVar29 + fVar27 * fVar27;
          if (0.0 < fVar32) {
            auVar28 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
            fVar27 = fVar27 * auVar28._0_4_;
            fVar29 = fVar29 * auVar28._0_4_;
          }
          *(float *)(lVar14 + -4 + (longlong)pfVar12) = fVar29;
          *(uint *)(lVar14 + (longlong)pfVar12) = (uint)fVar27 ^ uVar10;
          fVar27 = pfVar12[3] - pfVar12[1];
          fVar29 = pfVar12[4] - pfVar12[2];
          fVar32 = fVar29 * fVar29 + fVar27 * fVar27;
          if (0.0 < fVar32) {
            auVar28 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
            fVar27 = fVar27 * auVar28._0_4_;
            fVar29 = fVar29 * auVar28._0_4_;
          }
          *(float *)(lVar14 + 4 + (longlong)pfVar12) = fVar29;
          lVar13 = lVar24 + 3;
          lVar18 = (longlong)pfVar12 + (0xc - (longlong)puVar21);
          *(uint *)(lVar14 + 8 + (longlong)pfVar12) = (uint)fVar27 ^ uVar10;
          lVar24 = lVar24 + 4;
          pfVar12 = pfVar12 + 8;
        } while (lVar24 < lVar25 + -3);
        if (lVar24 < lVar25) {
LAB_001faeaf:
          lVar13 = lVar13 * 8;
          lVar25 = lVar25 - lVar24;
          pfVar12 = (float *)(puVar21 + lVar24);
          do {
            fVar27 = *pfVar12 - *(float *)(lVar13 + (longlong)puVar21);
            fVar29 = pfVar12[1] - *(float *)(lVar13 + 4 + (longlong)puVar21);
            fVar32 = fVar27 * fVar27 + fVar29 * fVar29;
            if (0.0 < fVar32) {
              auVar28 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
              fVar27 = fVar27 * auVar28._0_4_;
              fVar29 = fVar29 * auVar28._0_4_;
            }
            *(float *)(lVar13 + lVar5) = fVar29;
            *(uint *)(lVar13 + 4 + lVar5) = (uint)fVar27 ^ uVar10;
            lVar13 = (longlong)pfVar12 - (longlong)puVar21;
            pfVar12 = pfVar12 + 2;
            lVar25 = lVar25 + -1;
          } while (lVar25 != 0);
        }
      }
      fVar32 = _DAT_00683150;
      pfVar12 = (float *)((longlong)puVar21 + 4);
      fVar33 = fVar33 * fVar8;
      iVar23 = uVar3 - 1;
      iVar19 = 0;
      do {
        fVar30 = (*(float *)(lVar5 + 4 + (longlong)iVar23 * 8) +
                 *(float *)((longlong)pfVar12 + (lVar5 - (longlong)puVar21))) * fVar8;
        fVar29 = (*(float *)((longlong)pfVar12 + (lVar5 - (longlong)puVar21) + -4) +
                 *(float *)(lVar5 + (longlong)iVar23 * 8)) * fVar8;
        fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
        if (fVar32 < fVar27) {
          fVar27 = fVar9 / fVar27;
          fVar31 = fVar26;
          if (fVar27 <= fVar26) {
            fVar31 = fVar27;
          }
          fVar29 = fVar29 * fVar31;
          fVar30 = fVar30 * fVar31;
        }
        sVar16 = (short)iVar23 * 2;
        sVar7 = (short)iVar19 * 2;
        fVar29 = fVar33 * fVar29;
        fVar30 = fVar33 * fVar30;
        sVar22 = sVar17 + sVar7;
        **(float **)(param_1 + 0x48) = pfVar12[-1] - fVar29;
        *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar12 - fVar30;
        lVar24 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar24 + 8) = uVar34;
        *(undefined4 *)(lVar24 + 0xc) = uVar35;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
        *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar29 + pfVar12[-1];
        fVar27 = *pfVar12;
        pfVar12 = pfVar12 + 2;
        *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar30 + fVar27;
        lVar24 = *(longlong *)(param_1 + 0x48);
        *(undefined4 *)(lVar24 + 0x1c) = uVar34;
        *(undefined4 *)(lVar24 + 0x20) = uVar35;
        *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4 & 0xffffff;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
        **(short **)(param_1 + 0x50) = sVar22;
        *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar17 + sVar16;
        sVar16 = sVar16 + sVar17 + 1;
        iVar20 = iVar19 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar16;
        *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar16;
        *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar7 + sVar17 + 1;
        *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar22;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
        iVar23 = iVar19;
        iVar19 = iVar20;
      } while (iVar20 < (int)uVar3);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 * 2 & 0xffff);
    }
  }
  pfVar11 = uStackX_18;
  pfVar12 = uStackX_10;
  iVar23 = 2;
  *(undefined4 *)(param_1 + 0x78) = 0;
  uStackX_10 = (float *)CONCAT44(uStackX_18[1],*uStackX_10);
  FUN_001df1a0((uint *)(param_1 + 0x78),&uStackX_10);
  uStackX_18 = (float *)CONCAT44(pfVar11[1] - param_9,param_9 + *pfVar12);
  FUN_001f93d0(param_1,&uStackX_18);
  uVar3 = *(uint *)(param_1 + 0x78);
  uVar15 = (ulonglong)uVar3;
  puVar21 = *(undefined8 **)(param_1 + 0x80);
  if (((int)uVar3 < 3) || ((param_4 & 0xff000000) == 0)) goto LAB_001fb67e;
  uVar34 = **(undefined4 **)(param_1 + 0x38);
  uVar35 = (*(undefined4 **)(param_1 + 0x38))[1];
  if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
    FUN_001f7890(param_1,(uVar3 - 2) * 3,uVar3);
    do {
      uVar2 = *puVar21;
      puVar21 = puVar21 + 1;
      **(undefined8 **)(param_1 + 0x48) = uVar2;
      lVar5 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar5 + 8) = uVar34;
      *(undefined4 *)(lVar5 + 0xc) = uVar35;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x14;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
    do {
      **(undefined2 **)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x34);
      sVar16 = (short)iVar23;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar16 + -1 + *(short *)(param_1 + 0x34);
      iVar23 = iVar23 + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar16 + *(short *)(param_1 + 0x34);
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
    } while (iVar23 < (int)uVar3);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 & 0xffff);
    goto LAB_001fb67e;
  }
  fVar33 = *(float *)(param_1 + 0xc0);
  FUN_001f7890(param_1,uVar3 * 9 + -6,uVar3 * 2);
  sVar16 = (short)*(undefined4 *)(param_1 + 0x34);
  do {
    sVar17 = (short)iVar23;
    iVar23 = iVar23 + 1;
    sVar17 = sVar17 * 2 + sVar16;
    **(short **)(param_1 + 0x50) = sVar16;
    *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar17 + -2;
    *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar17;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 6;
  } while (iVar23 < (int)uVar3);
  FUN_00200c50(*(longlong *)(param_1 + 0x38) + 0x30);
  lVar24 = 0;
  lVar25 = (longlong)(int)uVar3;
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x38);
  if (lVar25 < 4) {
    if (0 < (int)uVar3) {
      lVar13 = (longlong)(int)(uVar3 - 1);
      goto LAB_001fb421;
    }
  }
  else {
    lVar14 = lVar5 - (longlong)puVar21;
    lVar18 = (longlong)(int)(uVar3 - 1) * 8;
    pfVar12 = (float *)((longlong)puVar21 + 0xc);
    do {
      fVar29 = pfVar12[-3] - *(float *)(lVar18 + (longlong)puVar21);
      fVar30 = pfVar12[-2] - *(float *)(lVar18 + 4 + (longlong)puVar21);
      fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
      if (0.0 < fVar27) {
        auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
        fVar29 = fVar29 * auVar28._0_4_;
        fVar30 = fVar30 * auVar28._0_4_;
      }
      *(float *)(lVar18 + lVar5) = fVar30;
      *(uint *)(lVar18 + 4 + lVar5) = (uint)fVar29 ^ uVar10;
      fVar29 = pfVar12[-1] - pfVar12[-3];
      fVar30 = *pfVar12 - pfVar12[-2];
      fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
      if (0.0 < fVar27) {
        auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
        fVar29 = fVar29 * auVar28._0_4_;
        fVar30 = fVar30 * auVar28._0_4_;
      }
      *(float *)(lVar14 + -0xc + (longlong)pfVar12) = fVar30;
      *(uint *)(lVar14 + -8 + (longlong)pfVar12) = (uint)fVar29 ^ uVar10;
      fVar29 = pfVar12[1] - pfVar12[-1];
      fVar30 = pfVar12[2] - *pfVar12;
      fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
      if (0.0 < fVar27) {
        auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
        fVar29 = fVar29 * auVar28._0_4_;
        fVar30 = fVar30 * auVar28._0_4_;
      }
      *(float *)(lVar14 + -4 + (longlong)pfVar12) = fVar30;
      *(uint *)(lVar14 + (longlong)pfVar12) = (uint)fVar29 ^ uVar10;
      fVar29 = pfVar12[3] - pfVar12[1];
      fVar30 = pfVar12[4] - pfVar12[2];
      fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
      if (0.0 < fVar27) {
        auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
        fVar29 = fVar29 * auVar28._0_4_;
        fVar30 = fVar30 * auVar28._0_4_;
      }
      *(float *)(lVar14 + 4 + (longlong)pfVar12) = fVar30;
      lVar13 = lVar24 + 3;
      lVar18 = (0xc - (longlong)puVar21) + (longlong)pfVar12;
      *(uint *)(lVar14 + 8 + (longlong)pfVar12) = (uint)fVar29 ^ uVar10;
      lVar24 = lVar24 + 4;
      pfVar12 = pfVar12 + 8;
    } while (lVar24 < lVar25 + -3);
    if (lVar24 < lVar25) {
LAB_001fb421:
      lVar13 = lVar13 * 8;
      lVar25 = lVar25 - lVar24;
      pfVar12 = (float *)(puVar21 + lVar24);
      do {
        fVar29 = *pfVar12 - *(float *)((longlong)puVar21 + lVar13);
        fVar30 = pfVar12[1] - *(float *)((longlong)puVar21 + lVar13 + 4);
        fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
        if (0.0 < fVar27) {
          auVar28 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
          fVar29 = fVar29 * auVar28._0_4_;
          fVar30 = fVar30 * auVar28._0_4_;
        }
        *(float *)(lVar5 + lVar13) = fVar30;
        *(uint *)(lVar5 + 4 + lVar13) = (uint)fVar29 ^ uVar10;
        lVar13 = (longlong)pfVar12 - (longlong)puVar21;
        pfVar12 = pfVar12 + 2;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
  }
  fVar33 = fVar33 * fVar8;
  pfVar12 = (float *)((longlong)puVar21 + 4);
  iVar23 = uVar3 - 1;
  iVar19 = 0;
  do {
    fVar30 = (*(float *)(lVar5 + 4 + (longlong)iVar23 * 8) +
             *(float *)((lVar5 - (longlong)puVar21) + (longlong)pfVar12)) * fVar8;
    fVar29 = (*(float *)((lVar5 - (longlong)puVar21) + -4 + (longlong)pfVar12) +
             *(float *)(lVar5 + (longlong)iVar23 * 8)) * fVar8;
    fVar27 = fVar30 * fVar30 + fVar29 * fVar29;
    if (fVar32 < fVar27) {
      fVar27 = fVar9 / fVar27;
      fVar31 = fVar26;
      if (fVar27 <= fVar26) {
        fVar31 = fVar27;
      }
      fVar29 = fVar29 * fVar31;
      fVar30 = fVar30 * fVar31;
    }
    sVar17 = (short)iVar23 * 2;
    sVar7 = (short)iVar19 * 2;
    fVar29 = fVar33 * fVar29;
    fVar30 = fVar33 * fVar30;
    sVar22 = sVar7 + sVar16;
    **(float **)(param_1 + 0x48) = pfVar12[-1] - fVar29;
    *(float *)(*(longlong *)(param_1 + 0x48) + 4) = *pfVar12 - fVar30;
    lVar24 = *(longlong *)(param_1 + 0x48);
    *(undefined4 *)(lVar24 + 8) = uVar34;
    *(undefined4 *)(lVar24 + 0xc) = uVar35;
    *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
    *(float *)(*(longlong *)(param_1 + 0x48) + 0x14) = fVar29 + pfVar12[-1];
    fVar27 = *pfVar12;
    pfVar12 = pfVar12 + 2;
    *(float *)(*(longlong *)(param_1 + 0x48) + 0x18) = fVar30 + fVar27;
    lVar24 = *(longlong *)(param_1 + 0x48);
    *(undefined4 *)(lVar24 + 0x1c) = uVar34;
    *(undefined4 *)(lVar24 + 0x20) = uVar35;
    *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4 & 0xffffff;
    *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x28;
    **(short **)(param_1 + 0x50) = sVar22;
    *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar17 + sVar16;
    sVar17 = sVar17 + sVar16 + 1;
    iVar20 = iVar19 + 1;
    *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar17;
    *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar17;
    *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar7 + sVar16 + 1;
    *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar22;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
    iVar23 = iVar19;
    iVar19 = iVar20;
  } while (iVar20 < (int)uVar3);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uVar3 * 2 & 0xffff);
LAB_001fb67e:
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

