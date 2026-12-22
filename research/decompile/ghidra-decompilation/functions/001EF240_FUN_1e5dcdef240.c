/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdef240
 * RVA: 0x1EF240
 * Ghidra symbol: FUN_1e5dcdef240
 * Signature: undefined FUN_1e5dcdef240(void)
 */

void FUN_1e5dcdef240(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,float *param_4,
                    float *param_5,undefined8 param_6,char param_7,char param_8,undefined4 *param_9)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  char cVar10;
  char *pcVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char local_260 [8];
  float local_258 [30];
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  float local_198 [24];
  int local_138 [64];
  
  local_1e0 = *param_2;
  pcVar11 = local_260;
  local_258[0x1a] = (float)param_3[2];
  local_258[0x1c] = (float)param_2[1];
  lVar8 = 8;
  local_258[0x18] = (float)*param_3;
  local_258[0x19] = (float)param_3[1];
  local_258[0x1d] = local_258[0x1a];
  lVar6 = 0;
  local_1d8 = local_258[0x1a];
  local_1cc = local_258[0x1a];
  local_1c0 = param_2[2];
  local_1b4 = local_1c0;
  local_1a8 = local_1c0;
  local_19c = local_1c0;
  local_198[0] = 0.0;
  local_198[1] = 0.0;
  local_198[2] = 0.0;
  local_198[3] = 0.0;
  local_198[8] = 0.0;
  local_198[9] = 0.0;
  local_198[10] = 0.0;
  local_198[0xb] = 0.0;
  local_198[0x10] = 0.0;
  local_198[0x11] = 0.0;
  local_198[0x12] = 0.0;
  local_198[0x13] = 0.0;
  local_258[0] = 0.0;
  local_258[1] = 0.0;
  local_258[2] = 0.0;
  local_258[3] = 0.0;
  local_258[8] = 0.0;
  local_258[9] = 0.0;
  local_258[10] = 0.0;
  local_258[0xb] = 0.0;
  local_258[0x10] = 0.0;
  local_258[0x11] = 0.0;
  local_258[0x12] = 0.0;
  local_258[0x13] = 0.0;
  local_1d4 = local_1e0;
  local_1b0 = local_1e0;
  local_1a4 = local_1e0;
  local_258[0x1b] = local_258[0x18];
  local_1dc = local_258[0x1c];
  local_1d0 = local_258[0x19];
  local_1c8 = local_258[0x18];
  local_1c4 = local_258[0x19];
  local_1bc = local_258[0x18];
  local_1b8 = local_258[0x1c];
  local_1ac = local_258[0x1c];
  local_1a0 = local_258[0x19];
  local_198[4] = 0.0;
  local_198[5] = 0.0;
  local_198[6] = 0.0;
  local_198[7] = 0.0;
  local_198[0xc] = 0.0;
  local_198[0xd] = 0.0;
  local_198[0xe] = 0.0;
  local_198[0xf] = 0.0;
  local_198[0x14] = 0.0;
  local_198[0x15] = 0.0;
  local_198[0x16] = 0.0;
  local_198[0x17] = 0.0;
  local_258[4] = 0.0;
  local_258[5] = 0.0;
  local_258[6] = 0.0;
  local_258[7] = 0.0;
  local_258[0xc] = 0.0;
  local_258[0xd] = 0.0;
  local_258[0xe] = 0.0;
  local_258[0xf] = 0.0;
  local_258[0x14] = 0.0;
  local_258[0x15] = 0.0;
  local_258[0x16] = 0.0;
  local_258[0x17] = 0.0;
  local_260[0] = '\0';
  local_260[1] = '\0';
  local_260[2] = '\0';
  local_260[3] = '\0';
  local_260[4] = '\0';
  local_260[5] = '\0';
  local_260[6] = '\0';
  local_260[7] = '\0';
  do {
    if (param_8 == '\0') {
      fVar13 = *(float *)((longlong)local_258 + lVar6 + 0x60);
      fVar18 = *(float *)((longlong)local_258 + lVar6 + 100);
      fVar14 = *(float *)((longlong)local_258 + lVar6 + 0x68);
      fVar15 = param_5[1];
      fVar17 = param_5[5];
      fVar2 = param_5[4];
      fVar3 = *param_5;
      fVar16 = fVar13 * param_5[8] + fVar18 * param_5[9] + fVar14 * param_5[10];
      fVar4 = param_5[6];
      fVar5 = param_5[2];
      *(float *)((longlong)local_198 + lVar6 + 8) = fVar16;
      fVar16 = fVar16 + param_5[0xb];
      fVar17 = fVar13 * fVar2 + fVar18 * fVar17 + fVar14 * fVar4 + param_5[7];
      *(float *)((longlong)local_198 + lVar6) =
           fVar18 * fVar15 + fVar13 * fVar3 + fVar14 * fVar5 + param_5[3];
    }
    else {
      fVar17 = param_4[1] + *(float *)((longlong)local_258 + lVar6 + 100);
      fVar16 = param_4[2] + *(float *)((longlong)local_258 + lVar6 + 0x68);
      *(float *)((longlong)local_198 + lVar6) =
           *param_4 + *(float *)((longlong)local_258 + lVar6 + 0x60);
    }
    *(float *)((longlong)local_198 + lVar6 + 4) = fVar17;
    *(float *)((longlong)local_198 + lVar6 + 8) = fVar16;
    pfVar1 = (float *)((longlong)local_258 + lVar6 + 4);
    fVar13 = *(float *)((longlong)local_198 + lVar6);
    fVar18 = *(float *)((longlong)local_198 + lVar6 + 4);
    fVar14 = fVar18 * DAT_1e5dd3d4a0c + fVar13 * DAT_1e5dd3d4a08 + fVar16 * DAT_1e5dd3d4a10 +
             DAT_1e5dd3d4a14;
    if (0.001 <= ABS(fVar14)) {
      *(float *)((longlong)local_258 + lVar6 + 8) = fVar14;
      fVar15 = fVar18 * DAT_1e5dd3d49dc + fVar13 * DAT_1e5dd3d49d8 + fVar16 * DAT_1e5dd3d49e0 +
               DAT_1e5dd3d49e4;
      fVar13 = fVar18 * DAT_1e5dd3d49ec + fVar13 * DAT_1e5dd3d49e8 + fVar16 * DAT_1e5dd3d49f0 +
               DAT_1e5dd3d49f4;
      if (0.0 <= fVar14) {
        cVar10 = '\x01';
        fVar15 = fVar15 / fVar14;
        *(float *)((longlong)local_258 + lVar6 + 4) = fVar13 / fVar14;
      }
      else {
        cVar10 = '\0';
        fVar15 = fVar15 / -fVar14;
        *(float *)((longlong)local_258 + lVar6) = fVar15;
        *(float *)((longlong)local_258 + lVar6 + 4) = fVar13 / -fVar14;
      }
    }
    else {
      fVar15 = *(float *)((longlong)local_258 + lVar6);
      cVar10 = '\0';
    }
    *(float *)((longlong)local_258 + lVar6) =
         (float)DAT_1e5dd3d4a5c * fVar15 * 0.5 + (float)DAT_1e5dd3d4a5c * 0.5;
    lVar6 = lVar6 + 0xc;
    *pfVar1 = (float)DAT_1e5dd3d4a60 * 0.5 - (float)DAT_1e5dd3d4a60 * *pfVar1 * 0.5;
    *pcVar11 = cVar10;
    pcVar11 = pcVar11 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  local_138[0] = 0;
  local_138[1] = 1;
  local_138[2] = 1;
  local_138[3] = 2;
  local_138[4] = 2;
  local_138[5] = 3;
  local_138[6] = 3;
  local_138[7] = 0;
  local_138[8] = 4;
  local_138[9] = 5;
  local_138[10] = 5;
  local_138[0xb] = 6;
  local_138[0xc] = 6;
  local_138[0xd] = 7;
  local_138[0xe] = 7;
  local_138[0xf] = 4;
  local_138[0x10] = 0;
  local_138[0x11] = 4;
  local_138[0x12] = 1;
  local_138[0x13] = 5;
  local_138[0x14] = 2;
  local_138[0x15] = 6;
  local_138[0x16] = 3;
  local_138[0x17] = 7;
  if (param_7 == '\0') {
    piVar12 = local_138;
    do {
      lVar6 = (longlong)*piVar12;
      if ((local_260[lVar6] != '\0') && (lVar8 = (longlong)piVar12[1], local_260[lVar8] != '\0')) {
        iVar9 = -1;
        do {
          iVar7 = -1;
          do {
            if ((iVar9 != 0) || (iVar7 != 0)) {
              fVar13 = (float)iVar7 + local_258[lVar8 * 3 + 1];
              FUN_1e5dcdedd40(fVar13,(float)iVar9 + local_258[lVar6 * 3],
                              (float)iVar7 + local_258[lVar6 * 3 + 1],
                              (float)iVar9 + local_258[lVar8 * 3],fVar13,*param_9,0x3f800000);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 2);
          iVar9 = iVar9 + 1;
        } while (iVar9 < 2);
        FUN_1e5dcdedd40();
      }
      piVar12 = piVar12 + 2;
    } while (piVar12 != local_138 + 0x18);
  }
  else {
    fVar13 = local_258[1];
    if (local_258[1] <= local_258[4]) {
      fVar13 = local_258[4];
    }
    fVar18 = local_258[1];
    if (local_258[4] <= local_258[1]) {
      fVar18 = local_258[4];
    }
    fVar14 = local_258[0];
    if (local_258[3] <= local_258[0]) {
      fVar14 = local_258[3];
    }
    if (fVar13 <= local_258[7]) {
      fVar13 = local_258[7];
    }
    if (local_258[7] <= fVar18) {
      fVar18 = local_258[7];
    }
    fVar15 = local_258[0];
    if (local_258[0] <= local_258[3]) {
      fVar15 = local_258[3];
    }
    if (local_258[6] <= fVar14) {
      fVar14 = local_258[6];
    }
    if (fVar13 <= local_258[10]) {
      fVar13 = local_258[10];
    }
    if (local_258[10] <= fVar18) {
      fVar18 = local_258[10];
    }
    if (local_258[9] <= fVar14) {
      fVar14 = local_258[9];
    }
    if (fVar13 <= local_258[0xd]) {
      fVar13 = local_258[0xd];
    }
    if (local_258[0xd] <= fVar18) {
      fVar18 = local_258[0xd];
    }
    if (fVar15 <= local_258[6]) {
      fVar15 = local_258[6];
    }
    if (local_258[0xc] <= fVar14) {
      fVar14 = local_258[0xc];
    }
    if (fVar13 <= local_258[0x10]) {
      fVar13 = local_258[0x10];
    }
    if (local_258[0x10] <= fVar18) {
      fVar18 = local_258[0x10];
    }
    if (fVar15 <= local_258[9]) {
      fVar15 = local_258[9];
    }
    if (local_258[0xf] <= fVar14) {
      fVar14 = local_258[0xf];
    }
    if (fVar13 <= local_258[0x13]) {
      fVar13 = local_258[0x13];
    }
    if (local_258[0x13] <= fVar18) {
      fVar18 = local_258[0x13];
    }
    if (fVar15 <= local_258[0xc]) {
      fVar15 = local_258[0xc];
    }
    if (local_258[0x12] <= fVar14) {
      fVar14 = local_258[0x12];
    }
    if (fVar13 <= local_258[0x16]) {
      fVar13 = local_258[0x16];
    }
    if (local_258[0x16] <= fVar18) {
      fVar18 = local_258[0x16];
    }
    if (fVar15 <= local_258[0xf]) {
      fVar15 = local_258[0xf];
    }
    if (local_258[0x15] <= fVar14) {
      fVar14 = local_258[0x15];
    }
    if (fVar15 <= local_258[0x12]) {
      fVar15 = local_258[0x12];
    }
    if (fVar15 <= local_258[0x15]) {
      fVar15 = local_258[0x15];
    }
    FUN_1e5dcdedff0(pfVar1,fVar14 - 1.0,fVar18 - 1.0,(fVar15 - fVar14) + 2.0,(fVar13 - fVar18) + 2.0
                    ,*param_9,0);
    fVar13 = (fVar13 - fVar18) - 2.0;
    FUN_1e5dcdedff0(fVar13,fVar14 + 1.0,fVar18 + 1.0,(fVar15 - fVar14) - 2.0,fVar13,*param_9,0);
    FUN_1e5dcdedff0();
  }
  return;
}

