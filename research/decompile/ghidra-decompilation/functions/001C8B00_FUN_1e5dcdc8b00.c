/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc8b00
 * RVA: 0x1C8B00
 * Ghidra symbol: FUN_1e5dcdc8b00
 * Signature: undefined FUN_1e5dcdc8b00(void)
 */

void FUN_1e5dcdc8b00(float *param_1,int param_2,uint param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float local_res20;
  float local_res24;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  
  if ((param_2 == *(int *)(DAT_1e5dd3ea8c8 + 0x4b20)) &&
     (((*(char *)(DAT_1e5dd3ea8c8 + 0x4b62) == '\0' || ((param_3 & 4) != 0)) &&
      (lVar6 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048), *(char *)(lVar6 + 0x161) == '\0')))) {
    if ((param_3 & 8) == 0) {
      uVar16 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934);
    }
    else {
      uVar16 = 0;
    }
    fVar2 = *(float *)(lVar6 + 0x23c);
    fVar3 = *(float *)(lVar6 + 0x238);
    fVar4 = *(float *)(lVar6 + 0x244);
    fVar5 = *(float *)(lVar6 + 0x240);
    fStack_94 = param_1[1];
    if (param_1[1] <= fVar2) {
      fStack_94 = fVar2;
    }
    local_98 = *param_1;
    if (*param_1 <= fVar3) {
      local_98 = fVar3;
    }
    fStack_8c = param_1[3];
    if (fVar4 <= param_1[3]) {
      fStack_8c = fVar4;
    }
    fStack_90 = param_1[2];
    if (fVar5 <= param_1[2]) {
      fStack_90 = fVar5;
    }
    if ((param_3 & 1) != 0) {
      fVar13 = local_98 - 4.0;
      fVar12 = fStack_94 - 4.0;
      fVar15 = fStack_90 + 4.0;
      fVar14 = fStack_8c + 4.0;
      fStack_94 = fVar12;
      local_98 = fVar13;
      fStack_8c = fVar14;
      fStack_90 = fVar15;
      if (((fVar13 < fVar3) || (fVar12 < fVar2)) || ((fVar5 < fVar15 || (fVar4 < fVar14)))) {
        fStack_a0 = fVar13;
        if (fVar13 <= fVar15) {
          fStack_a0 = fVar15;
        }
        lVar7 = *(longlong *)(lVar6 + 0x298);
        fStack_9c = fVar12;
        if (fVar12 <= fVar14) {
          fStack_9c = fVar14;
        }
        bVar8 = false;
        iVar9 = *(int *)(lVar7 + 0x5c);
        local_a8 = fVar13;
        fStack_a4 = fVar12;
        if (*(int *)(lVar7 + 0x58) == iVar9) {
          iVar11 = *(int *)(lVar7 + 0x58) + 1;
          if (iVar9 == 0) {
            iVar9 = 8;
          }
          else {
            iVar9 = iVar9 / 2 + iVar9;
          }
          if (iVar11 < iVar9) {
            iVar11 = iVar9;
          }
          FUN_1e5dcddfca0(lVar7 + 0x58,iVar11);
        }
        pfVar1 = (float *)(*(longlong *)(lVar7 + 0x60) + (longlong)*(int *)(lVar7 + 0x58) * 0x10);
        *pfVar1 = local_a8;
        pfVar1[1] = fStack_a4;
        pfVar1[2] = fStack_a0;
        pfVar1[3] = fStack_9c;
        *(int *)(lVar7 + 0x58) = *(int *)(lVar7 + 0x58) + 1;
        *(float *)(lVar7 + 0x88) = local_a8;
        *(float *)(lVar7 + 0x8c) = fStack_a4;
        *(float *)(lVar7 + 0x90) = fStack_a0;
        *(float *)(lVar7 + 0x94) = fStack_9c;
        FUN_1e5dcdf7450(lVar7);
      }
      else {
        bVar8 = true;
      }
      local_res20 = fVar15 - 1.0;
      local_res24 = fVar14 - 1.0;
      local_a8 = fVar13 + 1.0;
      fStack_a4 = fVar12 + 1.0;
      local_88 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d24);
      uStack_84 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d28);
      uStack_80 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d2c);
      fStack_7c = *(float *)(DAT_1e5dd3ea8c8 + 0x3d30) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar10 = FUN_1e5dcdc7170(&local_88);
      FUN_1e5dcdf9eb0(*(undefined8 *)(lVar6 + 0x298),&local_a8,&local_res20,uVar10,uVar16,0,
                      0x40000000);
      if (!bVar8) {
        FUN_1e5dcdf7790(*(undefined8 *)(lVar6 + 0x298));
      }
    }
    if ((param_3 & 2) != 0) {
      local_88 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d24);
      uStack_84 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d28);
      uStack_80 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d2c);
      fStack_7c = *(float *)(DAT_1e5dd3ea8c8 + 0x3d30) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar10 = FUN_1e5dcdc7170(&local_88);
      FUN_1e5dcdf9eb0(*(undefined8 *)(lVar6 + 0x298),&local_98,&fStack_90,uVar10,uVar16,0,0x3f800000
                     );
    }
  }
  return;
}

