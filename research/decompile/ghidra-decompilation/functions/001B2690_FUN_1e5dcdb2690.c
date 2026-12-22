/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb2690
 * RVA: 0x1B2690
 * Ghidra symbol: FUN_1e5dcdb2690
 * Signature: undefined FUN_1e5dcdb2690(void)
 */

undefined8
FUN_1e5dcdb2690(longlong param_1,longlong *param_2,int *param_3,int *param_4,int *param_5,
               int *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_168 [24];
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined8 local_a8;
  
  if ((param_1 != 0) && (param_2 != (longlong *)0x0)) {
    plVar6 = (longlong *)(**(code **)(*param_2 + 0x28))(param_2);
    lVar7 = (**(code **)(*plVar6 + 0x48))(plVar6);
    if (lVar7 != 0) {
      lVar7 = (**(code **)(*DAT_1e5dd3ea880 + 0xe0))(DAT_1e5dd3ea880,lVar7);
      if (lVar7 != 0) {
        lVar8 = FUN_1e5dcc06cb0(param_2,"m_nHitboxSet");
        uVar12 = 0;
        if (lVar8 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(lVar8 + (longlong)param_2);
        }
        if (*(int *)(lVar7 + 0xb0) + lVar7 + (longlong)iVar5 * 0xc != 0) {
          plVar6 = (longlong *)(**(code **)(*param_2 + 0x18))(param_2);
          puVar9 = (undefined8 *)(**(code **)(*plVar6 + 0x18))(plVar6);
          uVar1 = *puVar9;
          fVar13 = *(float *)(puVar9 + 1);
          plVar6 = (longlong *)(**(code **)(*param_2 + 0x18))(param_2);
          puVar9 = (undefined8 *)(**(code **)(*plVar6 + 0x20))(plVar6);
          uVar2 = *(undefined8 *)(param_1 + 0x14);
          local_100 = fVar13 + *(float *)(param_1 + 0x1c);
          local_108 = (float)uVar1 + (float)uVar2;
          local_d0 = *(float *)(puVar9 + 1) + *(float *)(param_1 + 0x1c);
          local_f0 = (float)*puVar9 + (float)uVar2;
          local_a8._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
          local_f8 = (float)((ulonglong)*puVar9 >> 0x20) + local_a8._4_4_;
          lVar7 = 8;
          local_104 = (float)((ulonglong)uVar1 >> 0x20) + local_a8._4_4_;
          local_168[0] = 0.0;
          local_168[1] = 0.0;
          local_168[2] = 0.0;
          local_168[3] = 0.0;
          local_168[4] = 0.0;
          local_168[5] = 0.0;
          local_168[6] = 0.0;
          local_168[7] = 0.0;
          local_168[8] = 0.0;
          local_168[9] = 0.0;
          local_168[10] = 0.0;
          local_168[0xb] = 0.0;
          local_168[0xc] = 0.0;
          local_168[0xd] = 0.0;
          local_168[0xe] = 0.0;
          local_168[0xf] = 0.0;
          local_168[0x10] = 0.0;
          local_168[0x11] = 0.0;
          local_168[0x12] = 0.0;
          local_168[0x13] = 0.0;
          local_168[0x14] = 0.0;
          local_168[0x15] = 0.0;
          local_168[0x16] = 0.0;
          local_168[0x17] = 0.0;
          uVar11 = uVar12;
          local_fc = local_108;
          local_f4 = local_100;
          local_ec = local_f8;
          local_e8 = local_100;
          local_e4 = local_f0;
          local_e0 = local_104;
          local_dc = local_100;
          local_d8 = local_108;
          local_d4 = local_104;
          local_cc = local_108;
          local_c8 = local_f8;
          local_c4 = local_d0;
          local_c0 = local_f0;
          local_bc = local_f8;
          local_b8 = local_d0;
          local_b4 = local_f0;
          local_b0 = local_104;
          local_ac = local_d0;
          local_a8 = uVar2;
          do {
            cVar3 = FUN_1e5dcc07930((longlong)&local_108 + uVar12,(longlong)local_168 + uVar12,1);
            uVar10 = (ulonglong)((int)uVar11 + 1);
            if (cVar3 == '\0') {
              uVar10 = uVar11;
            }
            uVar12 = uVar12 + 0xc;
            lVar7 = lVar7 + -1;
            uVar11 = uVar10;
          } while (lVar7 != 0);
          if ((int)uVar10 != 0) {
            fVar13 = local_168[0];
            if (local_168[3] <= local_168[0]) {
              fVar13 = local_168[3];
            }
            fVar15 = local_168[0];
            if (local_168[0] <= local_168[3]) {
              fVar15 = local_168[3];
            }
            if (local_168[6] <= fVar13) {
              fVar13 = local_168[6];
            }
            if (fVar15 <= local_168[6]) {
              fVar15 = local_168[6];
            }
            if (local_168[9] <= fVar13) {
              fVar13 = local_168[9];
            }
            if (fVar15 <= local_168[9]) {
              fVar15 = local_168[9];
            }
            if (local_168[0xc] <= fVar13) {
              fVar13 = local_168[0xc];
            }
            if (fVar15 <= local_168[0xc]) {
              fVar15 = local_168[0xc];
            }
            if (local_168[0xf] <= fVar13) {
              fVar13 = local_168[0xf];
            }
            if (fVar15 <= local_168[0xf]) {
              fVar15 = local_168[0xf];
            }
            if (local_168[0x12] <= fVar13) {
              fVar13 = local_168[0x12];
            }
            if (fVar15 <= local_168[0x12]) {
              fVar15 = local_168[0x12];
            }
            if (local_168[0x15] <= fVar13) {
              fVar13 = local_168[0x15];
            }
            if (fVar15 <= local_168[0x15]) {
              fVar15 = local_168[0x15];
            }
            fVar14 = local_168[1];
            if (local_168[1] <= local_168[4]) {
              fVar14 = local_168[4];
            }
            fVar16 = local_168[1];
            if (local_168[4] <= local_168[1]) {
              fVar16 = local_168[4];
            }
            if (fVar14 <= local_168[7]) {
              fVar14 = local_168[7];
            }
            if (local_168[7] <= fVar16) {
              fVar16 = local_168[7];
            }
            if (fVar14 <= local_168[10]) {
              fVar14 = local_168[10];
            }
            if (local_168[10] <= fVar16) {
              fVar16 = local_168[10];
            }
            if (fVar14 <= local_168[0xd]) {
              fVar14 = local_168[0xd];
            }
            if (local_168[0xd] <= fVar16) {
              fVar16 = local_168[0xd];
            }
            if (fVar14 <= local_168[0x10]) {
              fVar14 = local_168[0x10];
            }
            if (local_168[0x10] <= fVar16) {
              fVar16 = local_168[0x10];
            }
            if (fVar14 <= local_168[0x13]) {
              fVar14 = local_168[0x13];
            }
            if (local_168[0x13] <= fVar16) {
              fVar16 = local_168[0x13];
            }
            if (fVar14 <= local_168[0x16]) {
              fVar14 = local_168[0x16];
            }
            if (local_168[0x16] <= fVar16) {
              fVar16 = local_168[0x16];
            }
            sVar4 = thunk_FUN_1e5dd0e23b0(fVar13);
            if ((((sVar4 != 2) && (sVar4 = thunk_FUN_1e5dd0e23b0(fVar14), sVar4 != 2)) &&
                (sVar4 = thunk_FUN_1e5dd0e23b0(fVar15), sVar4 != 2)) &&
               (sVar4 = thunk_FUN_1e5dd0e23b0(fVar16), sVar4 != 2)) {
              *param_3 = (int)fVar13;
              *param_4 = (int)fVar16;
              *param_5 = (int)fVar15 - (int)fVar13;
              *param_6 = (int)fVar14 - (int)fVar16;
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

