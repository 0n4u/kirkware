/* Ghidra decompilation of payload RVA 0x209EA0.
   Recorded boundary 1456 bytes; Ghidra body 1456 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BADSPACEBASE *
FUN_00209ea0(float *param_1,int param_2,int param_3,longlong *param_4,longlong param_5,
            longlong param_6)

{
  float *pfVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  byte bVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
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
  byte bStack_e8;
  char acStack_e7 [7];
  float afStack_e0 [4];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  
  lVar4 = _DAT_007ea8c8;
  fVar17 = _DAT_006832b0;
  fVar15 = _DAT_00683220;
  lVar2 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if (*(char *)(lVar2 + 0xbb) == '\0') {
    fVar11 = param_1[3] - param_1[1];
    if ((0.0 < param_1[2] - *param_1) && (0.0 < fVar11)) {
      fVar18 = _DAT_006832b0;
      if (param_3 == 1) {
        fVar14 = *(float *)(_DAT_007ea8c8 + 0x3930) + *(float *)(_DAT_007ea8c8 + 0x3930);
        if (fVar11 < fVar14 + *(float *)(_DAT_007ea8c8 + 0x3d80)) {
          fVar14 = (fVar11 - *(float *)(_DAT_007ea8c8 + 0x3d80)) / fVar14;
          if (0.0 <= fVar14) {
            if (fVar14 <= _DAT_006832b0) {
              fVar18 = fVar14;
            }
          }
          else {
            fVar18 = 0.0;
          }
          if (fVar18 <= 0.0) {
            return (BADSPACEBASE *)&stack0x00000000;
          }
        }
      }
      bVar3 = _DAT_006832b0 <= fVar18;
      fVar11 = (float)(int)((fVar11 - _DAT_00683360) * _DAT_00683220);
      if (0.0 <= fVar11) {
        fVar14 = _DAT_006833d4;
        if (fVar11 <= _DAT_006833d4) {
          fVar14 = fVar11;
        }
      }
      else {
        fVar14 = 0.0;
      }
      fVar11 = (float)(int)(((param_1[2] - *param_1) - _DAT_00683360) * _DAT_00683220);
      if (0.0 <= fVar11) {
        fVar12 = _DAT_006833d4;
        if (fVar11 <= _DAT_006833d4) {
          fVar12 = fVar11;
        }
      }
      else {
        fVar12 = 0.0;
      }
      afStack_e0[0] = (float)*(undefined8 *)param_1;
      afStack_e0[1] = (float)((ulonglong)*(undefined8 *)param_1 >> 0x20);
      afStack_e0[0] = afStack_e0[0] - (float)((uint)fVar12 ^ _DAT_00684080);
      afStack_e0[1] = afStack_e0[1] - (float)((uint)fVar14 ^ _DAT_00684080);
      afStack_e0[2] = (float)*(undefined8 *)(param_1 + 2);
      afStack_e0[2] = (float)((uint)fVar12 ^ _DAT_00684080) + afStack_e0[2];
      afStack_e0[3] = (float)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20);
      afStack_e0[3] = (float)((uint)fVar14 ^ _DAT_00684080) + afStack_e0[3];
      if (param_3 == 0) {
        fVar11 = afStack_e0[2] - afStack_e0[0];
      }
      else {
        fVar11 = afStack_e0[3] - afStack_e0[1];
      }
      lVar8 = param_5;
      if (param_5 <= param_6) {
        lVar8 = param_6;
      }
      lVar7 = 1;
      if (0 < lVar8) {
        lVar7 = lVar8;
      }
      fVar12 = ((float)param_5 / (float)lVar7) * fVar11;
      fVar14 = *(float *)(_DAT_007ea8c8 + 0x396c);
      if ((*(float *)(_DAT_007ea8c8 + 0x396c) <= fVar12) && (fVar14 = fVar11, fVar12 <= fVar11)) {
        fVar14 = fVar12;
      }
      bStack_e8 = 0;
      acStack_e7[0] = '\0';
      fVar19 = fVar14 / fVar11;
      FUN_001d66b0(param_1,fVar12,0,8);
      FUN_00208a90(afStack_e0,param_2,acStack_e7,&bStack_e8,0x40000);
      bVar5 = bStack_e8;
      lVar8 = _DAT_007ea8c8;
      param_6 = param_6 - param_5;
      if (param_6 < 2) {
        param_6 = 1;
      }
      fVar16 = (float)param_6;
      fVar12 = (float)*param_4 / fVar16;
      if (0.0 <= fVar12) {
        fVar10 = fVar17;
        if (fVar12 <= fVar17) {
          fVar10 = fVar12;
        }
      }
      else {
        fVar10 = 0.0;
      }
      uVar9 = 0;
      fVar12 = ((fVar11 - fVar14) * fVar10) / fVar11;
      if (((bStack_e8 != 0) && (bVar3)) && (fVar19 < fVar17)) {
        fVar10 = (*(float *)(lVar4 + 0xe48 + (longlong)param_3 * 4) - afStack_e0[param_3]) / fVar11;
        if (0.0 <= fVar10) {
          fVar13 = fVar17;
          if (fVar10 <= fVar17) {
            fVar13 = fVar10;
          }
        }
        else {
          fVar13 = 0.0;
        }
        *(int *)(_DAT_007ea8c8 + 0x4094) = param_2;
        *(undefined1 *)(lVar8 + 0x409c) = 0;
        if ((param_2 != 0) && (*(int *)(lVar8 + 0x4098) != param_2)) {
          *(undefined8 *)(lVar8 + 0x40a0) = 0;
        }
        bVar3 = false;
        if (*(char *)(lVar4 + 0x40b4) != '\0') {
          if ((fVar13 < fVar12) || (fVar12 + fVar19 < fVar13)) {
            bVar3 = true;
            *(undefined4 *)(lVar4 + 0x5e58) = 0;
          }
          else {
            *(float *)(lVar4 + 0x5e58) = (fVar13 - fVar12) - fVar19 * fVar15;
          }
        }
        fVar15 = fVar19 * fVar15;
        fVar12 = ((fVar13 - *(float *)(lVar4 + 0x5e58)) - fVar15) / (fVar17 - fVar19);
        if (0.0 <= fVar12) {
          fVar19 = fVar17;
          if (fVar12 <= fVar17) {
            fVar19 = fVar12;
          }
        }
        else {
          fVar19 = 0.0;
        }
        *param_4 = (longlong)(fVar19 * fVar16);
        fVar16 = (float)(longlong)(fVar19 * fVar16) / fVar16;
        if (0.0 <= fVar16) {
          if (fVar16 <= fVar17) {
            fVar17 = fVar16;
          }
        }
        else {
          fVar17 = 0.0;
        }
        fVar12 = (fVar17 * (fVar11 - fVar14)) / fVar11;
        if (bVar3) {
          *(float *)(lVar4 + 0x5e58) = (fVar13 - fVar12) - fVar15;
        }
      }
      fStack_d0 = *(float *)(lVar8 + 0x3af4);
      fStack_cc = *(float *)(lVar8 + 0x3af8);
      fStack_c8 = *(float *)(lVar8 + 0x3afc);
      fVar15 = *(float *)(lVar8 + 0x38f0);
      fStack_c4 = *(float *)(lVar8 + 0x3b00) * fVar15;
      FUN_001c7170(&fStack_d0);
      if (bVar5 == 0) {
        lVar7 = CONCAT71((int7)((ulonglong)uVar9 >> 8),acStack_e7[0] != (char)uVar9) + 0x13;
      }
      else {
        lVar7 = 0x15;
      }
      pfVar1 = (float *)(lVar8 + 0x39d4 + lVar7 * 0x10);
      fStack_d0 = *pfVar1;
      fStack_cc = pfVar1[1];
      fStack_c8 = pfVar1[2];
      fStack_c4 = pfVar1[3] * fVar15 * fVar18;
      uVar6 = FUN_001c7170(&fStack_d0);
      FUN_001f9fb0(*(undefined8 *)(lVar2 + 0x298),param_1,param_1 + 2);
      if (param_3 == 0) {
        fStack_cc = afStack_e0[1];
        fStack_c4 = afStack_e0[3];
        fStack_d0 = (afStack_e0[2] - afStack_e0[0]) * fVar12 + afStack_e0[0];
        fStack_c8 = fStack_d0 + fVar14;
      }
      else {
        fStack_d0 = afStack_e0[0];
        fStack_cc = (afStack_e0[3] - afStack_e0[1]) * fVar12 + afStack_e0[1];
        fStack_c4 = fStack_cc + fVar14;
        fStack_c8 = afStack_e0[2];
      }
      FUN_001f9fb0(*(undefined8 *)(lVar2 + 0x298),&fStack_d0,&fStack_c8,uVar6,
                   *(undefined4 *)(lVar4 + 0x3968),0);
      register0x00000020 = (BADSPACEBASE *)(ulonglong)bVar5;
    }
  }
  return register0x00000020;
}

