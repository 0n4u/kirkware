/* Ghidra decompilation of payload RVA 0x1D87E0.
   Recorded boundary 830 bytes; Ghidra body 830 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_001d87e0(float *param_1,float *param_2,float *param_3,uint *param_4,float *param_5,
                    float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 aauStack_68 [6] [16];
  
  fVar8 = param_2[1];
  fVar11 = *param_3;
  fVar12 = param_5[2];
  fVar1 = param_3[1];
  fVar2 = param_5[1];
  fVar7 = fVar2;
  if ((fVar2 <= fVar8) && (fVar7 = param_5[3] - fVar1, fVar8 <= param_5[3] - fVar1)) {
    fVar7 = fVar8;
  }
  fVar8 = *param_5;
  fVar10 = *param_2;
  fVar14 = fVar8;
  if ((fVar8 <= fVar10) && (fVar14 = fVar12 - fVar11, fVar10 <= fVar12 - fVar11)) {
    fVar14 = fVar10;
  }
  if (param_7 == 1) {
    uVar3 = *param_4;
    aauStack_68[0] = _DAT_00683c90;
    iVar5 = -(uint)(uVar3 != 0xffffffff);
    do {
      uVar4 = uVar3;
      if ((iVar5 == -1) ||
         (uVar4 = *(uint *)(aauStack_68[0] + (longlong)iVar5 * 4),
         *(uint *)(aauStack_68[0] + (longlong)iVar5 * 4) != uVar3)) {
        fVar10 = 0.0;
        fVar7 = 0.0;
        if (uVar4 == 3) {
          fVar10 = *param_6;
          fVar7 = param_6[3];
LAB_001d88d4:
          if (uVar4 != 0) goto LAB_001d88ff;
          fVar7 = param_6[3];
LAB_001d8910:
          fVar10 = param_6[2] - fVar11;
        }
        else {
          if (uVar4 != 1) goto LAB_001d88d4;
          fVar10 = *param_6;
          fVar7 = param_6[1] - fVar1;
LAB_001d88ff:
          if (uVar4 == 2) {
            fVar7 = param_6[1] - fVar1;
            goto LAB_001d8910;
          }
        }
        if ((((fVar8 <= fVar10) && (fVar2 <= fVar7)) && (fVar11 + fVar10 <= fVar12)) &&
           (fVar1 + fVar7 <= param_5[3])) {
          *param_4 = uVar4;
          *(ulonglong *)param_1 = CONCAT44(fVar7,fVar10);
          return param_1;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    *param_4 = 0xffffffff;
  }
  else {
    if ((param_7 == 2) || (param_7 == 0)) {
      uVar3 = *param_4;
      aauStack_68[0]._4_4_ = uRam0000000000683844;
      aauStack_68[0]._0_4_ = _DAT_00683840;
      aauStack_68[0]._8_4_ = uRam0000000000683848;
      aauStack_68[0]._12_4_ = uRam000000000068384c;
      iVar5 = -(uint)(uVar3 != 0xffffffff);
      do {
        uVar4 = uVar3;
        if ((iVar5 == -1) ||
           (uVar4 = *(uint *)(aauStack_68[0] + (longlong)iVar5 * 4),
           *(uint *)(aauStack_68[0] + (longlong)iVar5 * 4) != uVar3)) {
          fVar10 = fVar2;
          if (uVar4 == 0) {
            fVar9 = *param_6;
LAB_001d8a24:
            fVar13 = fVar8;
            if (uVar4 == 2) {
              fVar6 = param_6[1];
            }
            else {
              fVar6 = param_5[3];
              if (uVar4 == 3) {
                fVar10 = param_6[3];
              }
            }
          }
          else {
            fVar9 = fVar12;
            if (uVar4 != 1) goto LAB_001d8a24;
            fVar13 = param_6[2];
            fVar6 = param_5[3];
          }
          if (((fVar11 <= fVar9 - fVar13) || (1 < uVar4)) &&
             ((fVar1 <= fVar6 - fVar10 || (1 < uVar4 - 2)))) {
            if (uVar4 == 0) {
              fVar14 = *param_6 - fVar11;
            }
            else if (uVar4 == 1) {
              fVar14 = param_6[2];
            }
            else if (uVar4 == 2) {
              fVar7 = param_6[1] - fVar1;
            }
            else if (uVar4 == 3) {
              fVar7 = param_6[3];
            }
            if (fVar14 <= fVar8) {
              fVar14 = fVar8;
            }
            *param_4 = uVar4;
            if (fVar7 <= fVar2) {
              fVar7 = fVar2;
            }
            *(ulonglong *)param_1 = CONCAT44(fVar7,fVar14);
            return param_1;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
    }
    *param_4 = 0xffffffff;
    if (param_7 == 2) {
      *param_1 = *param_2 + _DAT_00683360;
      param_1[1] = param_2[1] + _DAT_00683360;
      return param_1;
    }
  }
  fVar8 = param_3[1] + param_2[1];
  if (param_5[3] <= fVar8) {
    fVar8 = param_5[3];
  }
  fVar11 = *param_2 + *param_3;
  if (param_5[2] <= *param_2 + *param_3) {
    fVar11 = param_5[2];
  }
  fVar8 = fVar8 - param_3[1];
  if (fVar8 <= param_5[1]) {
    fVar8 = param_5[1];
  }
  fVar12 = fVar11 - *param_3;
  if (fVar11 - *param_3 <= *param_5) {
    fVar12 = *param_5;
  }
  param_1[1] = fVar8;
  *param_1 = fVar12;
  return param_1;
}

