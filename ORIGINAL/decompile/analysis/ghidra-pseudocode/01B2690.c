/* Ghidra decompilation of payload RVA 0x1B2690.
   Recorded boundary 973 bytes; Ghidra body 973 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_001b2690(longlong param_1,longlong *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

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
  float afStack_168 [24];
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  
  if ((param_1 != 0) && (param_2 != (longlong *)0x0)) {
    plVar6 = (longlong *)(**(code **)(*param_2 + 0x28))(param_2);
    lVar7 = (**(code **)(*plVar6 + 0x48))(plVar6);
    if (lVar7 != 0) {
      lVar7 = (**(code **)(*_DAT_007ea880 + 0xe0))(_DAT_007ea880,lVar7);
      if (lVar7 != 0) {
        lVar8 = FUN_00006cb0(param_2,0x643880);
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
          fStack_100 = fVar13 + *(float *)(param_1 + 0x1c);
          fStack_108 = (float)uVar1 + (float)uVar2;
          fStack_d0 = *(float *)(puVar9 + 1) + *(float *)(param_1 + 0x1c);
          fStack_f0 = (float)*puVar9 + (float)uVar2;
          uStack_a8._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
          fStack_f8 = (float)((ulonglong)*puVar9 >> 0x20) + uStack_a8._4_4_;
          lVar7 = 8;
          fStack_104 = (float)((ulonglong)uVar1 >> 0x20) + uStack_a8._4_4_;
          afStack_168[0] = 0.0;
          afStack_168[1] = 0.0;
          afStack_168[2] = 0.0;
          afStack_168[3] = 0.0;
          afStack_168[4] = 0.0;
          afStack_168[5] = 0.0;
          afStack_168[6] = 0.0;
          afStack_168[7] = 0.0;
          afStack_168[8] = 0.0;
          afStack_168[9] = 0.0;
          afStack_168[10] = 0.0;
          afStack_168[0xb] = 0.0;
          afStack_168[0xc] = 0.0;
          afStack_168[0xd] = 0.0;
          afStack_168[0xe] = 0.0;
          afStack_168[0xf] = 0.0;
          afStack_168[0x10] = 0.0;
          afStack_168[0x11] = 0.0;
          afStack_168[0x12] = 0.0;
          afStack_168[0x13] = 0.0;
          afStack_168[0x14] = 0.0;
          afStack_168[0x15] = 0.0;
          afStack_168[0x16] = 0.0;
          afStack_168[0x17] = 0.0;
          uVar11 = uVar12;
          fStack_fc = fStack_108;
          fStack_f4 = fStack_100;
          fStack_ec = fStack_f8;
          fStack_e8 = fStack_100;
          fStack_e4 = fStack_f0;
          fStack_e0 = fStack_104;
          fStack_dc = fStack_100;
          fStack_d8 = fStack_108;
          fStack_d4 = fStack_104;
          fStack_cc = fStack_108;
          fStack_c8 = fStack_f8;
          fStack_c4 = fStack_d0;
          fStack_c0 = fStack_f0;
          fStack_bc = fStack_f8;
          fStack_b8 = fStack_d0;
          fStack_b4 = fStack_f0;
          fStack_b0 = fStack_104;
          fStack_ac = fStack_d0;
          uStack_a8 = uVar2;
          do {
            cVar3 = FUN_00007930((longlong)&fStack_108 + uVar12,(longlong)afStack_168 + uVar12,1);
            uVar10 = (ulonglong)((int)uVar11 + 1);
            if (cVar3 == '\0') {
              uVar10 = uVar11;
            }
            uVar12 = uVar12 + 0xc;
            lVar7 = lVar7 + -1;
            uVar11 = uVar10;
          } while (lVar7 != 0);
          if ((int)uVar10 != 0) {
            fVar13 = afStack_168[0];
            if (afStack_168[3] <= afStack_168[0]) {
              fVar13 = afStack_168[3];
            }
            fVar15 = afStack_168[0];
            if (afStack_168[0] <= afStack_168[3]) {
              fVar15 = afStack_168[3];
            }
            if (afStack_168[6] <= fVar13) {
              fVar13 = afStack_168[6];
            }
            if (fVar15 <= afStack_168[6]) {
              fVar15 = afStack_168[6];
            }
            if (afStack_168[9] <= fVar13) {
              fVar13 = afStack_168[9];
            }
            if (fVar15 <= afStack_168[9]) {
              fVar15 = afStack_168[9];
            }
            if (afStack_168[0xc] <= fVar13) {
              fVar13 = afStack_168[0xc];
            }
            if (fVar15 <= afStack_168[0xc]) {
              fVar15 = afStack_168[0xc];
            }
            if (afStack_168[0xf] <= fVar13) {
              fVar13 = afStack_168[0xf];
            }
            if (fVar15 <= afStack_168[0xf]) {
              fVar15 = afStack_168[0xf];
            }
            if (afStack_168[0x12] <= fVar13) {
              fVar13 = afStack_168[0x12];
            }
            if (fVar15 <= afStack_168[0x12]) {
              fVar15 = afStack_168[0x12];
            }
            if (afStack_168[0x15] <= fVar13) {
              fVar13 = afStack_168[0x15];
            }
            if (fVar15 <= afStack_168[0x15]) {
              fVar15 = afStack_168[0x15];
            }
            fVar14 = afStack_168[1];
            if (afStack_168[1] <= afStack_168[4]) {
              fVar14 = afStack_168[4];
            }
            fVar16 = afStack_168[1];
            if (afStack_168[4] <= afStack_168[1]) {
              fVar16 = afStack_168[4];
            }
            if (fVar14 <= afStack_168[7]) {
              fVar14 = afStack_168[7];
            }
            if (afStack_168[7] <= fVar16) {
              fVar16 = afStack_168[7];
            }
            if (fVar14 <= afStack_168[10]) {
              fVar14 = afStack_168[10];
            }
            if (afStack_168[10] <= fVar16) {
              fVar16 = afStack_168[10];
            }
            if (fVar14 <= afStack_168[0xd]) {
              fVar14 = afStack_168[0xd];
            }
            if (afStack_168[0xd] <= fVar16) {
              fVar16 = afStack_168[0xd];
            }
            if (fVar14 <= afStack_168[0x10]) {
              fVar14 = afStack_168[0x10];
            }
            if (afStack_168[0x10] <= fVar16) {
              fVar16 = afStack_168[0x10];
            }
            if (fVar14 <= afStack_168[0x13]) {
              fVar14 = afStack_168[0x13];
            }
            if (afStack_168[0x13] <= fVar16) {
              fVar16 = afStack_168[0x13];
            }
            if (fVar14 <= afStack_168[0x16]) {
              fVar14 = afStack_168[0x16];
            }
            if (afStack_168[0x16] <= fVar16) {
              fVar16 = afStack_168[0x16];
            }
            sVar4 = FUN_004c58b0(fVar13);
            if ((((sVar4 != 2) && (sVar4 = FUN_004c58b0(fVar14), sVar4 != 2)) &&
                (sVar4 = FUN_004c58b0(fVar15), sVar4 != 2)) &&
               (sVar4 = FUN_004c58b0(fVar16), sVar4 != 2)) {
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

