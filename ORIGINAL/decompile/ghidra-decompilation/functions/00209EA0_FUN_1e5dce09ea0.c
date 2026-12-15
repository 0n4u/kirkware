/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce09ea0
 * RVA: 0x209EA0
 * Ghidra symbol: FUN_1e5dce09ea0
 * Signature: undefined FUN_1e5dce09ea0(void)
 */

BADSPACEBASE *
FUN_1e5dce09ea0(float *param_1,int param_2,int param_3,longlong *param_4,longlong param_5,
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
  byte local_e8;
  char local_e7 [7];
  float local_e0 [4];
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  
  lVar4 = DAT_1e5dd3ea8c8;
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (*(char *)(lVar2 + 0xbb) == '\0') {
    fVar11 = param_1[3] - param_1[1];
    if ((0.0 < param_1[2] - *param_1) && (0.0 < fVar11)) {
      fVar16 = 1.0;
      if (param_3 == 1) {
        fVar14 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930) + *(float *)(DAT_1e5dd3ea8c8 + 0x3930);
        if (fVar11 < fVar14 + *(float *)(DAT_1e5dd3ea8c8 + 0x3d80)) {
          fVar14 = (fVar11 - *(float *)(DAT_1e5dd3ea8c8 + 0x3d80)) / fVar14;
          if (0.0 <= fVar14) {
            fVar16 = 1.0;
            if (fVar14 <= 1.0) {
              fVar16 = fVar14;
            }
          }
          else {
            fVar16 = 0.0;
          }
          if (fVar16 <= 0.0) {
            return (BADSPACEBASE *)&stack0x00000000;
          }
        }
      }
      fVar11 = (float)(int)((fVar11 - 2.0) * 0.5);
      if (0.0 <= fVar11) {
        fVar14 = 3.0;
        if (fVar11 <= 3.0) {
          fVar14 = fVar11;
        }
      }
      else {
        fVar14 = 0.0;
      }
      fVar11 = (float)(int)(((param_1[2] - *param_1) - 2.0) * 0.5);
      if (0.0 <= fVar11) {
        fVar12 = 3.0;
        if (fVar11 <= 3.0) {
          fVar12 = fVar11;
        }
      }
      else {
        fVar12 = 0.0;
      }
      local_e0[0] = (float)*(undefined8 *)param_1;
      local_e0[1] = (float)((ulonglong)*(undefined8 *)param_1 >> 0x20);
      local_e0[0] = local_e0[0] - -fVar12;
      local_e0[1] = local_e0[1] - -fVar14;
      local_e0[2] = (float)*(undefined8 *)(param_1 + 2);
      local_e0[2] = -fVar12 + local_e0[2];
      local_e0[3] = (float)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20);
      local_e0[3] = -fVar14 + local_e0[3];
      if (param_3 == 0) {
        fVar11 = local_e0[2] - local_e0[0];
      }
      else {
        fVar11 = local_e0[3] - local_e0[1];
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
      fVar14 = *(float *)(DAT_1e5dd3ea8c8 + 0x396c);
      if ((*(float *)(DAT_1e5dd3ea8c8 + 0x396c) <= fVar12) && (fVar14 = fVar11, fVar12 <= fVar11)) {
        fVar14 = fVar12;
      }
      local_e8 = 0;
      local_e7[0] = '\0';
      fVar17 = fVar14 / fVar11;
      FUN_1e5dcdd66b0(param_1,fVar12,0,8);
      FUN_1e5dce08a90(local_e0,param_2,local_e7,&local_e8,0x40000);
      bVar5 = local_e8;
      lVar8 = DAT_1e5dd3ea8c8;
      param_6 = param_6 - param_5;
      if (param_6 < 2) {
        param_6 = 1;
      }
      fVar15 = (float)param_6;
      fVar12 = (float)*param_4 / fVar15;
      if (0.0 <= fVar12) {
        fVar10 = 1.0;
        if (fVar12 <= 1.0) {
          fVar10 = fVar12;
        }
      }
      else {
        fVar10 = 0.0;
      }
      uVar9 = 0;
      fVar12 = ((fVar11 - fVar14) * fVar10) / fVar11;
      if (((local_e8 != 0) && (1.0 <= fVar16)) && (fVar17 < 1.0)) {
        fVar10 = (*(float *)(lVar4 + 0xe48 + (longlong)param_3 * 4) - local_e0[param_3]) / fVar11;
        if (0.0 <= fVar10) {
          fVar13 = 1.0;
          if (fVar10 <= 1.0) {
            fVar13 = fVar10;
          }
        }
        else {
          fVar13 = 0.0;
        }
        *(int *)(DAT_1e5dd3ea8c8 + 0x4094) = param_2;
        *(undefined1 *)(lVar8 + 0x409c) = 0;
        if ((param_2 != 0) && (*(int *)(lVar8 + 0x4098) != param_2)) {
          *(undefined8 *)(lVar8 + 0x40a0) = 0;
        }
        bVar3 = false;
        if (*(char *)(lVar4 + 0x40b4) != '\0') {
          if ((fVar13 < fVar12) || (fVar12 + fVar17 < fVar13)) {
            bVar3 = true;
            *(undefined4 *)(lVar4 + 0x5e58) = 0;
          }
          else {
            *(float *)(lVar4 + 0x5e58) = (fVar13 - fVar12) - fVar17 * 0.5;
          }
        }
        fVar12 = ((fVar13 - *(float *)(lVar4 + 0x5e58)) - fVar17 * 0.5) / (1.0 - fVar17);
        if (0.0 <= fVar12) {
          fVar10 = 1.0;
          if (fVar12 <= 1.0) {
            fVar10 = fVar12;
          }
        }
        else {
          fVar10 = 0.0;
        }
        *param_4 = (longlong)(fVar10 * fVar15);
        fVar15 = (float)(longlong)(fVar10 * fVar15) / fVar15;
        if (0.0 <= fVar15) {
          fVar12 = 1.0;
          if (fVar15 <= 1.0) {
            fVar12 = fVar15;
          }
        }
        else {
          fVar12 = 0.0;
        }
        fVar12 = (fVar12 * (fVar11 - fVar14)) / fVar11;
        if (bVar3) {
          *(float *)(lVar4 + 0x5e58) = (fVar13 - fVar12) - fVar17 * 0.5;
        }
      }
      local_d0 = *(float *)(lVar8 + 0x3af4);
      fStack_cc = *(float *)(lVar8 + 0x3af8);
      fStack_c8 = *(float *)(lVar8 + 0x3afc);
      fVar11 = *(float *)(lVar8 + 0x38f0);
      fStack_c4 = *(float *)(lVar8 + 0x3b00) * fVar11;
      FUN_1e5dcdc7170(&local_d0);
      if (bVar5 == 0) {
        lVar7 = CONCAT71((int7)((ulonglong)uVar9 >> 8),local_e7[0] != (char)uVar9) + 0x13;
      }
      else {
        lVar7 = 0x15;
      }
      pfVar1 = (float *)(lVar8 + 0x39d4 + lVar7 * 0x10);
      local_d0 = *pfVar1;
      fStack_cc = pfVar1[1];
      fStack_c8 = pfVar1[2];
      fStack_c4 = pfVar1[3] * fVar11 * fVar16;
      uVar6 = FUN_1e5dcdc7170(&local_d0);
      FUN_1e5dcdf9fb0(*(undefined8 *)(lVar2 + 0x298),param_1,param_1 + 2);
      if (param_3 == 0) {
        fStack_cc = local_e0[1];
        fStack_c4 = local_e0[3];
        local_d0 = (local_e0[2] - local_e0[0]) * fVar12 + local_e0[0];
        fStack_c8 = local_d0 + fVar14;
      }
      else {
        local_d0 = local_e0[0];
        fStack_cc = (local_e0[3] - local_e0[1]) * fVar12 + local_e0[1];
        fStack_c4 = fStack_cc + fVar14;
        fStack_c8 = local_e0[2];
      }
      FUN_1e5dcdf9fb0(*(undefined8 *)(lVar2 + 0x298),&local_d0,&fStack_c8,uVar6,
                      *(undefined4 *)(lVar4 + 0x3968),0);
      register0x00000020 = (BADSPACEBASE *)(ulonglong)bVar5;
    }
  }
  return register0x00000020;
}

