/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd260
 * RVA: 0x1DD260
 * Ghidra symbol: FUN_1e5dcddd260
 * Signature: undefined FUN_1e5dcddd260(void)
 */

void FUN_1e5dcddd260(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  
  lVar6 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  fVar1 = *(float *)(lVar6 + 0x238);
  fVar2 = *(float *)(lVar6 + 0x23c);
  fVar3 = *(float *)(lVar6 + 0x244);
  fVar17 = param_1[1];
  if (param_1[1] <= fVar2) {
    fVar17 = fVar2;
  }
  fVar4 = *(float *)(lVar6 + 0x240);
  fVar16 = param_1[2];
  if (fVar4 <= param_1[2]) {
    fVar16 = fVar4;
  }
  fVar18 = *param_1;
  if (*param_1 <= fVar1) {
    fVar18 = fVar1;
  }
  fVar15 = param_1[3];
  if (fVar3 <= param_1[3]) {
    fVar15 = fVar3;
  }
  fVar16 = fVar16 + 3.5;
  fVar15 = fVar15 + 3.5;
  if ((((fVar18 - 3.5 < fVar1) || (fVar17 - 3.5 < fVar2)) || (fVar4 < fVar16)) || (fVar3 < fVar15))
  {
    bVar11 = true;
    lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x298) + 0x38);
    local_res8 = *(float *)(lVar7 + 0x24);
    local_resc = *(float *)(lVar7 + 0x28);
    local_res10 = *(float *)(lVar7 + 0x1c);
    local_res14 = *(float *)(lVar7 + 0x20);
    FUN_1e5dcdf7650(*(longlong *)(lVar6 + 0x298),&local_res10,&local_res8,0);
  }
  else {
    bVar11 = false;
  }
  local_68 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d14);
  uStack_64 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d18);
  uStack_60 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d1c);
  lVar7 = *(longlong *)(lVar6 + 0x298);
  fStack_5c = *(float *)(DAT_1e5dd3ea8c8 + 0x3d20) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar12 = FUN_1e5dcdc7170(&local_68);
  if ((uVar12 & 0xff000000) != 0) {
    local_res10 = (fVar18 - 3.5) + 0.5;
    local_res14 = (fVar17 - 3.5) + 0.5;
    if ((*(byte *)(lVar7 + 0x30) & 1) == 0) {
      local_res8 = fVar16 - 0.49;
      local_resc = fVar15 - 0.49;
    }
    else {
      local_res8 = fVar16 - 0.5;
      local_resc = fVar15 - 0.5;
    }
    FUN_1e5dcdf9a50(lVar7,&local_res10,&local_res8,0,0);
    FUN_1e5dcdf7b00(lVar7,*(undefined8 *)(lVar7 + 0x80),*(undefined4 *)(lVar7 + 0x78),uVar12,1,
                    0x40000000);
    *(undefined4 *)(lVar7 + 0x78) = 0;
  }
  if (bVar11) {
    lVar6 = *(longlong *)(lVar6 + 0x298);
    iVar5 = *(int *)(lVar6 + 0x58);
    iVar13 = iVar5 + -1;
    *(int *)(lVar6 + 0x58) = iVar13;
    if (iVar13 == 0) {
      puVar14 = (undefined4 *)(*(longlong *)(lVar6 + 0x38) + 0x1c);
    }
    else {
      puVar14 = (undefined4 *)((longlong)(iVar5 + -2) * 0x10 + *(longlong *)(lVar6 + 0x60));
    }
    uVar8 = puVar14[1];
    uVar9 = puVar14[2];
    uVar10 = puVar14[3];
    *(undefined4 *)(lVar6 + 0x88) = *puVar14;
    *(undefined4 *)(lVar6 + 0x8c) = uVar8;
    *(undefined4 *)(lVar6 + 0x90) = uVar9;
    *(undefined4 *)(lVar6 + 0x94) = uVar10;
    FUN_1e5dcdf7450();
  }
  return;
}

