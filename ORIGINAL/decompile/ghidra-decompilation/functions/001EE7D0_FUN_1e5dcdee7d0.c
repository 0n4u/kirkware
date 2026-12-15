/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdee7d0
 * RVA: 0x1EE7D0
 * Ghidra symbol: FUN_1e5dcdee7d0
 * Signature: undefined FUN_1e5dcdee7d0(void)
 */

void FUN_1e5dcdee7d0(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,float *param_4,
                    undefined8 param_5,undefined4 param_6)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  char local_1c8 [5];
  char local_1c3;
  char local_1c2;
  char local_1c1;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178 [33];
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  
  local_178[0x1a] = (float)param_3[2];
  local_178[0x1c] = (float)param_2[1];
  local_178[0x1e] = (float)*param_2;
  local_178[0x18] = (float)*param_3;
  local_178[0x19] = (float)param_3[1];
  local_e0 = param_2[2];
  local_178[0x1b] = local_178[0x18];
  local_178[0x1d] = local_178[0x1a];
  local_178[0x1f] = local_178[0x1c];
  local_178[0x20] = local_178[0x1a];
  local_f4 = local_178[0x1e];
  local_f0 = local_178[0x19];
  local_ec = local_178[0x1a];
  local_e8 = local_178[0x18];
  local_e4 = local_178[0x19];
  local_dc = local_178[0x18];
  local_d8 = local_178[0x1c];
  local_d4 = local_e0;
  local_d0 = local_178[0x1e];
  local_cc = local_178[0x1c];
  local_c8 = local_e0;
  local_c4 = local_178[0x1e];
  local_c0 = local_178[0x19];
  local_bc = local_e0;
  FUN_1e5dcdb18a0(param_5,&local_1a8);
  fVar11 = *param_4;
  fVar9 = param_4[1];
  lVar5 = 2;
  fVar15 = param_4[2];
  pfVar3 = local_178 + 0x1c;
  do {
    fVar16 = pfVar3[-2];
    fVar13 = local_1a4 * pfVar3[-3] + local_1a8 * pfVar3[-4] + local_1a0 * fVar16;
    fVar10 = local_198 * fVar13 + local_194 * pfVar3[-3] + local_190 * fVar16;
    pfVar3[-4] = fVar13 + local_19c + fVar11;
    pfVar3[-3] = fVar10 + local_18c + fVar9;
    pfVar3[-2] = fVar10 * local_184 + fVar13 * local_188 + fVar16 * local_180 + local_17c + fVar15;
    fVar16 = pfVar3[1];
    fVar13 = local_1a8 * pfVar3[-1] + *pfVar3 * local_1a4 + local_1a0 * fVar16;
    fVar10 = local_198 * fVar13 + *pfVar3 * local_194 + local_190 * fVar16;
    pfVar3[-1] = fVar13 + local_19c + fVar11;
    *pfVar3 = fVar10 + local_18c + fVar9;
    pfVar3[1] = fVar10 * local_184 + fVar13 * local_188 + fVar16 * local_180 + local_17c + fVar15;
    fVar16 = pfVar3[4];
    fVar13 = local_1a4 * pfVar3[3] + local_1a8 * pfVar3[2] + local_1a0 * fVar16;
    fVar10 = local_194 * pfVar3[3] + local_198 * fVar13 + local_190 * fVar16;
    pfVar3[2] = fVar13 + local_19c + fVar11;
    pfVar3[3] = fVar10 + local_18c + fVar9;
    pfVar3[4] = fVar10 * local_184 + fVar13 * local_188 + fVar16 * local_180 + local_17c + fVar15;
    fVar16 = pfVar3[7];
    fVar13 = local_1a8 * pfVar3[5] + local_1a4 * pfVar3[6] + local_1a0 * fVar16;
    fVar10 = local_194 * pfVar3[6] + local_198 * fVar13 + local_190 * fVar16;
    pfVar3[5] = fVar13 + local_19c + fVar11;
    pfVar3[6] = fVar10 + local_18c + fVar9;
    pfVar3[7] = fVar10 * local_184 + fVar13 * local_188 + fVar16 * local_180 + local_17c + fVar15;
    pfVar3 = pfVar3 + 0xc;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  lVar4 = 0;
  local_178[4] = 0.0;
  local_178[5] = 0.0;
  local_178[6] = 0.0;
  local_178[7] = 0.0;
  local_178[0xc] = 0.0;
  local_178[0xd] = 0.0;
  local_178[0xe] = 0.0;
  local_178[0xf] = 0.0;
  local_178[0x14] = 0.0;
  local_178[0x15] = 0.0;
  local_178[0x16] = 0.0;
  local_178[0x17] = 0.0;
  local_1b4 = DAT_1e5dd3d49f0;
  local_1bc = DAT_1e5dd3d49ec;
  local_1b8 = DAT_1e5dd3d49e8;
  local_1c0 = DAT_1e5dd3d49e4;
  local_178[0] = 0.0;
  local_178[1] = 0.0;
  local_178[2] = 0.0;
  local_178[3] = 0.0;
  local_178[8] = 0.0;
  local_178[9] = 0.0;
  local_178[10] = 0.0;
  local_178[0xb] = 0.0;
  local_178[0x10] = 0.0;
  local_178[0x11] = 0.0;
  local_178[0x12] = 0.0;
  local_178[0x13] = 0.0;
  local_1ac = DAT_1e5dd3d4a0c;
  local_1b0 = DAT_1e5dd3d49f4;
  fVar15 = (float)DAT_1e5dd3d4a5c;
  fVar16 = (float)DAT_1e5dd3d4a60;
  lVar5 = lVar4;
  fVar9 = DAT_1e5dd3d4a0c;
  fVar11 = DAT_1e5dd3d49f4;
  do {
    fVar10 = *(float *)((longlong)local_178 + lVar4 + 0x60);
    fVar13 = *(float *)((longlong)local_178 + lVar4 + 100);
    fVar1 = *(float *)((longlong)local_178 + lVar4 + 0x68);
    pfVar7 = (float *)((longlong)local_178 + lVar4);
    pfVar3 = (float *)((longlong)local_178 + lVar4 + 4);
    fVar9 = DAT_1e5dd3d4a08 * fVar10 + fVar9 * fVar13 + DAT_1e5dd3d4a10 * fVar1 + DAT_1e5dd3d4a14;
    if (0.001 <= ABS(fVar9)) {
      *(float *)((longlong)local_178 + lVar4 + 8) = fVar9;
      pfVar8 = (float *)((longlong)local_178 + lVar4 + 4);
      fVar12 = fVar13 * DAT_1e5dd3d49dc + fVar10 * DAT_1e5dd3d49d8 + fVar1 * DAT_1e5dd3d49e0 +
               local_1c0;
      fVar11 = fVar13 * local_1bc + fVar10 * local_1b8 + fVar1 * local_1b4 + fVar11;
      if (fVar9 < 0.0) {
        fVar12 = fVar12 / -fVar9;
        *pfVar7 = fVar12;
        *pfVar3 = fVar11 / -fVar9;
        goto LAB_1e5dcdeed6d;
      }
      *pfVar3 = fVar11 / fVar9;
      *pfVar7 = fVar15 * (fVar12 / fVar9) * 0.5 + fVar15 * 0.5;
      cVar6 = '\x01';
    }
    else {
      fVar12 = *pfVar7;
      pfVar8 = pfVar3;
LAB_1e5dcdeed6d:
      *pfVar7 = fVar15 * fVar12 * 0.5 + fVar15 * 0.5;
      cVar6 = '\0';
    }
    *pfVar8 = fVar16 * 0.5 - fVar16 * *pfVar8 * 0.5;
    fVar10 = *(float *)((longlong)local_178 + lVar4 + 0x6c);
    pfVar3 = (float *)((longlong)local_178 + lVar4 + 0x10);
    fVar13 = *(float *)((longlong)(local_178 + 0x1c) + lVar4);
    fVar1 = *(float *)((longlong)local_178 + lVar4 + 0x74);
    fVar12 = local_1ac * fVar13;
    local_1c8[lVar5] = cVar6;
    fVar9 = local_1ac;
    fVar11 = local_1b0;
    fVar12 = fVar12 + DAT_1e5dd3d4a08 * fVar10 + DAT_1e5dd3d4a10 * fVar1 + DAT_1e5dd3d4a14;
    if (0.001 <= ABS(fVar12)) {
      *(float *)((longlong)local_178 + lVar4 + 0x14) = fVar12;
      fVar14 = fVar13 * DAT_1e5dd3d49dc + fVar10 * DAT_1e5dd3d49d8 + fVar1 * DAT_1e5dd3d49e0 +
               local_1c0;
      fVar10 = fVar13 * local_1bc + fVar10 * local_1b8 + fVar1 * local_1b4 + local_1b0;
      if (fVar12 < 0.0) {
        *(float *)((longlong)local_178 + lVar4 + 0xc) = fVar14 / -fVar12;
        *pfVar3 = fVar10 / -fVar12;
        goto LAB_1e5dcdeeeb7;
      }
      *(float *)((longlong)local_178 + lVar4 + 0xc) = fVar14 / fVar12;
      *pfVar3 = fVar10 / fVar12;
      *(float *)((longlong)local_178 + lVar4 + 0xc) =
           fVar15 * *(float *)((longlong)local_178 + lVar4 + 0xc) * 0.5 + fVar15 * 0.5;
      fVar10 = *pfVar3;
      cVar6 = '\x01';
    }
    else {
LAB_1e5dcdeeeb7:
      *(float *)((longlong)local_178 + lVar4 + 0xc) =
           fVar15 * *(float *)((longlong)local_178 + lVar4 + 0xc) * 0.5 + fVar15 * 0.5;
      fVar10 = *pfVar3;
      cVar6 = '\0';
    }
    lVar4 = lVar4 + 0x18;
    *pfVar3 = fVar16 * 0.5 - fVar16 * fVar10 * 0.5;
    local_1c8[lVar5 + 1] = cVar6;
    lVar5 = lVar5 + 2;
  } while (lVar4 < 0x60);
  if ((local_1c8[0] != '\0') && (local_1c8[1] != '\0')) {
    FUN_1e5dcdedd40(local_178[4],local_178[0],local_178[1],local_178[3],local_178[4],param_6,
                    0x3f800000);
  }
  cVar6 = local_1c8[2];
  if ((local_1c8[1] != '\0') && (local_1c8[2] != '\0')) {
    FUN_1e5dcdedd40(local_178[7],local_178[3],local_178[4],local_178[6],local_178[7],param_6,
                    0x3f800000);
  }
  cVar2 = local_1c8[3];
  if (cVar6 == '\0') {
LAB_1e5dcdef000:
    if ((cVar2 != '\0') && (local_1c8[0] != '\0')) {
      FUN_1e5dcdedd40(local_178[1],local_178[9],local_178[10],local_178[0],local_178[1],param_6,
                      0x3f800000);
    }
  }
  else if (local_1c8[3] != '\0') {
    FUN_1e5dcdedd40(local_178[10],local_178[6],local_178[7],local_178[9],local_178[10],param_6,
                    0x3f800000);
    goto LAB_1e5dcdef000;
  }
  if (local_1c8[4] == '\0') {
LAB_1e5dcdef070:
    if ((local_1c3 != '\0') && (local_1c2 != '\0')) {
      FUN_1e5dcdedd40(local_178[0x13],local_178[0xf],local_178[0x10],local_178[0x12],local_178[0x13]
                      ,param_6,0x3f800000);
    }
  }
  else if (local_1c3 != '\0') {
    FUN_1e5dcdedd40(local_178[0x10],local_178[0xc],local_178[0xd],local_178[0xf],local_178[0x10],
                    param_6,0x3f800000);
    goto LAB_1e5dcdef070;
  }
  if (local_1c2 != '\0') {
    if (local_1c1 == '\0') goto LAB_1e5dcdef114;
    FUN_1e5dcdedd40(local_178[0x16],local_178[0x12],local_178[0x13],local_178[0x15],local_178[0x16],
                    param_6,0x3f800000);
  }
  if ((local_1c1 != '\0') && (local_1c8[4] != '\0')) {
    FUN_1e5dcdedd40(local_178[0xd],local_178[0x15],local_178[0x16],local_178[0xc],local_178[0xd],
                    param_6,0x3f800000);
  }
LAB_1e5dcdef114:
  if ((local_1c8[0] != '\0') && (local_1c8[4] != '\0')) {
    FUN_1e5dcdedd40(local_178[0xd],local_178[0],local_178[1],local_178[0xc],local_178[0xd],param_6,
                    0x3f800000);
  }
  if ((local_1c8[1] != '\0') && (local_1c3 != '\0')) {
    FUN_1e5dcdedd40(local_178[0x10],local_178[3],local_178[4],local_178[0xf],local_178[0x10],param_6
                    ,0x3f800000);
  }
  if ((local_1c8[2] != '\0') && (local_1c2 != '\0')) {
    FUN_1e5dcdedd40(local_178[0x13],local_178[6],local_178[7],local_178[0x12],local_178[0x13],
                    param_6,0x3f800000);
  }
  if ((local_1c8[3] != '\0') && (local_1c1 != '\0')) {
    FUN_1e5dcdedd40(local_178[0x16],local_178[9],local_178[10],local_178[0x15],local_178[0x16],
                    param_6,0x3f800000);
  }
  return;
}

