/* Ghidra decompilation of payload RVA 0x1FF2D0.
   Recorded boundary 1747 bytes; Ghidra body 1747 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ff2d0(longlong param_1,int *param_2,float param_3,float *param_4,float param_5,
                 float *param_6,char *param_7,char *param_8,float param_9,char param_10)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  short sVar8;
  int iVar9;
  longlong lVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  longlong lVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  uint *puVar18;
  float *pfVar19;
  int iVar20;
  char *pcVar21;
  short *psVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  fVar27 = param_9;
  pfVar11 = param_6;
  pcVar17 = param_8;
  if (param_8 == (char *)0x0) {
    lVar14 = -1;
    do {
      lVar10 = lVar14 + 1;
      lVar14 = lVar14 + 1;
    } while (param_7[lVar10] != '\0');
    pcVar17 = param_7 + lVar14;
  }
  fVar35 = (float)(int)*param_4;
  fVar34 = (float)(int)param_4[1];
  if (fVar34 < param_6[3] || fVar34 == param_6[3]) {
    param_3 = param_3 / *(float *)(param_1 + 0x14);
    fVar28 = *(float *)(param_1 + 0x14) * param_3;
    bVar7 = 0.0 < param_9;
    pcVar16 = param_7;
    param_8._0_1_ = bVar7;
    if (fVar28 + fVar34 < param_6[1]) {
      do {
        if (pcVar17 <= pcVar16) break;
        pcVar15 = (char *)FUN_0056bb50(pcVar16,10,(longlong)pcVar17 - (longlong)pcVar16);
        if (bVar7) {
          pcVar21 = pcVar17;
          if (pcVar15 != (char *)0x0) {
            pcVar21 = pcVar15;
          }
          for (pcVar16 = (char *)FUN_001fef00(param_1,param_3,pcVar16,pcVar21,fVar27);
              (pcVar16 < pcVar17 && ((*pcVar16 == ' ' || (*pcVar16 == '\t'))));
              pcVar16 = pcVar16 + 1) {
          }
          if (*pcVar16 == '\n') {
            pcVar16 = pcVar16 + 1;
          }
        }
        else {
          pcVar16 = pcVar15 + 1;
          if (pcVar15 == (char *)0x0) {
            pcVar16 = pcVar17;
          }
        }
        fVar34 = fVar34 + fVar28;
      } while (fVar28 + fVar34 < pfVar11[1]);
    }
    pcVar15 = pcVar17;
    if ((10000 < (longlong)pcVar17 - (longlong)pcVar16) && (!bVar7)) {
      fVar2 = pfVar11[3];
      pcVar15 = pcVar16;
      fVar25 = fVar34;
      fVar27 = param_9;
      while ((param_9 = fVar27, fVar25 < fVar2 && (pcVar15 < pcVar17))) {
        lVar14 = FUN_0056bb50(pcVar15,10,(longlong)pcVar17 - (longlong)pcVar15);
        pcVar15 = pcVar17;
        if (lVar14 != 0) {
          pcVar15 = (char *)(lVar14 + 1);
        }
        fVar25 = fVar25 + fVar28;
        fVar27 = param_9;
      }
    }
    if (pcVar16 != pcVar15) {
      iVar20 = (int)pcVar15 - (int)pcVar16;
      iVar9 = iVar20 * 6;
      iVar5 = param_2[4];
      FUN_001f7890(param_2,iVar9,iVar20 * 4);
      pcVar17 = (char *)0x0;
      pfVar19 = *(float **)(param_2 + 0x12);
      psVar22 = *(short **)(param_2 + 0x14);
      iVar20 = param_2[0xd];
      fVar2 = fVar35;
joined_r0x001ff54d:
      do {
        if (pcVar15 <= pcVar16) break;
        if ((char)param_8 != '\0') {
          if (pcVar17 == (char *)0x0) {
            pcVar17 = (char *)FUN_001fef00(param_1,param_3,pcVar16,pcVar15,fVar27 - (fVar2 - fVar35)
                                          );
          }
          if (pcVar17 <= pcVar16) {
            pcVar17 = (char *)0x0;
            fVar34 = fVar34 + fVar28;
            for (; (pcVar16 < pcVar15 && ((*pcVar16 == ' ' || (*pcVar16 == '\t'))));
                pcVar16 = pcVar16 + 1) {
            }
            fVar2 = fVar35;
            fVar27 = param_9;
            if (*pcVar16 == '\n') {
              pcVar16 = pcVar16 + 1;
            }
            goto joined_r0x001ff54d;
          }
        }
        param_6._0_4_ = (uint)*pcVar16;
        if ((uint)param_6 < 0x80) {
          pcVar16 = pcVar16 + 1;
        }
        else {
          iVar12 = FUN_001c6a00(&param_6,pcVar16,pcVar15);
          pcVar16 = pcVar16 + iVar12;
        }
        fVar27 = param_9;
        if (0x1f < (uint)param_6) {
LAB_001ff646:
          if ((ulonglong)((uint)param_6 & 0xffff) < (ulonglong)(longlong)*(int *)(param_1 + 0x18)) {
            uVar4 = *(ushort *)
                     (*(longlong *)(param_1 + 0x20) + (ulonglong)((uint)param_6 & 0xffff) * 2);
            if (uVar4 == 0xffff) {
              puVar18 = *(uint **)(param_1 + 0x38);
            }
            else {
              puVar18 = (uint *)(*(longlong *)(param_1 + 0x30) + (ulonglong)uVar4 * 0x28);
            }
          }
          else {
            puVar18 = *(uint **)(param_1 + 0x38);
          }
          if (puVar18 != (uint *)0x0) {
            uVar6 = *puVar18;
            fVar25 = (float)puVar18[1];
            if ((uVar6 & 2) != 0) {
              fVar13 = pfVar11[2];
              fVar29 = param_3 * (float)puVar18[2] + fVar2;
              fVar23 = param_3 * (float)puVar18[4] + fVar2;
              fVar26 = param_3 * (float)puVar18[3] + fVar34;
              fVar24 = param_3 * (float)puVar18[5] + fVar34;
              if ((fVar29 <= fVar13) && (fVar3 = *pfVar11, fVar3 <= fVar23)) {
                fVar32 = (float)puVar18[6];
                fVar33 = (float)puVar18[7];
                fVar30 = (float)puVar18[8];
                fVar31 = (float)puVar18[9];
                if (param_10 != '\0') {
                  if (fVar29 < fVar3) {
                    fVar32 = fVar32 + (_DAT_006832b0 - (fVar23 - fVar3) / (fVar23 - fVar29)) *
                                      (fVar30 - fVar32);
                    fVar29 = fVar3;
                  }
                  fVar3 = pfVar11[1];
                  if (fVar26 < fVar3) {
                    fVar33 = fVar33 + (_DAT_006832b0 - (fVar24 - fVar3) / (fVar24 - fVar26)) *
                                      (fVar31 - fVar33);
                    fVar26 = fVar3;
                  }
                  if (fVar13 < fVar23) {
                    fVar30 = ((fVar13 - fVar29) / (fVar23 - fVar29)) * (fVar30 - fVar32) + fVar32;
                    fVar23 = fVar13;
                  }
                  fVar13 = pfVar11[3];
                  if (fVar13 < fVar24) {
                    fVar31 = ((fVar13 - fVar26) / (fVar24 - fVar26)) * (fVar31 - fVar33) + fVar33;
                    fVar24 = fVar13;
                  }
                  if (fVar24 <= fVar26) goto LAB_001ff8ae;
                }
                *pfVar19 = fVar29;
                fVar13 = param_5;
                if ((uVar6 & 1) != 0) {
                  fVar13 = (float)((uint)param_5 | 0xffffff);
                }
                pfVar19[4] = fVar13;
                pfVar19[9] = fVar13;
                pfVar19[0xe] = fVar13;
                pfVar19[0x13] = fVar13;
                sVar8 = (short)iVar20;
                pfVar19[1] = fVar26;
                pfVar19[2] = fVar32;
                pfVar19[3] = fVar33;
                pfVar19[5] = fVar23;
                pfVar19[6] = fVar26;
                pfVar19[7] = fVar30;
                pfVar19[8] = fVar33;
                pfVar19[10] = fVar23;
                pfVar19[0xb] = fVar24;
                pfVar19[0xc] = fVar30;
                pfVar19[0xd] = fVar31;
                pfVar19[0xf] = fVar29;
                pfVar19[0x10] = fVar24;
                pfVar19[0x11] = fVar32;
                pfVar19[0x12] = fVar31;
                pfVar19 = pfVar19 + 0x14;
                psVar22[1] = sVar8 + 1;
                psVar22[2] = sVar8 + 2;
                psVar22[4] = sVar8 + 2;
                *psVar22 = sVar8;
                psVar22[3] = sVar8;
                iVar20 = iVar20 + 4;
                psVar22[5] = sVar8 + 3;
                psVar22 = psVar22 + 6;
              }
            }
LAB_001ff8ae:
            fVar2 = fVar2 + param_3 * fVar25;
          }
          goto joined_r0x001ff54d;
        }
        if ((uint)param_6 != 10) {
          if ((uint)param_6 != 0xd) goto LAB_001ff646;
          goto joined_r0x001ff54d;
        }
        fVar34 = fVar34 + fVar28;
        fVar2 = fVar35;
      } while (fVar34 < pfVar11[3] || fVar34 == pfVar11[3]);
      param_2[8] = (int)((longlong)pfVar19 - *(longlong *)(param_2 + 10) >> 2) * -0x33333333;
      iVar12 = (int)((longlong)psVar22 - *(longlong *)(param_2 + 6) >> 1);
      param_2[4] = iVar12;
      piVar1 = (int *)((longlong)*param_2 * 0x38 + -0x18 + *(longlong *)(param_2 + 2));
      *piVar1 = *piVar1 + (iVar12 - (iVar5 + iVar9));
      *(short **)(param_2 + 0x14) = psVar22;
      param_2[0xd] = iVar20;
      *(float **)(param_2 + 0x12) = pfVar19;
    }
  }
  return;
}

