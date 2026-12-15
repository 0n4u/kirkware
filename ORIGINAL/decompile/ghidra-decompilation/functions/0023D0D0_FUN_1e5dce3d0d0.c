/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3d0d0
 * RVA: 0x23D0D0
 * Ghidra symbol: FUN_1e5dce3d0d0
 * Signature: undefined FUN_1e5dce3d0d0(void)
 */

void FUN_1e5dce3d0d0(longlong param_1,longlong param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  float *pfVar7;
  float *pfVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res8;
  float local_resc;
  float local_res18;
  float local_res1c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (*(int *)(param_1 + 0x68) != 0) {
      return;
    }
  }
  else if (*(int *)(param_1 + 0x68) != 0) {
    local_8c = 1.0;
    goto LAB_1e5dce3d148;
  }
  fVar10 = *(float *)(param_1 + 0x6c) / *(float *)(param_1 + 0x70);
  local_8c = 1.0 - (fVar10 - 2.0) * fVar10 * -1.0;
LAB_1e5dce3d148:
  bVar9 = *(char *)(param_1 + 0x12) != '\0';
  lVar6 = 0x16c;
  if (bVar9) {
    lVar6 = 0x1bc;
  }
  puVar2 = (undefined4 *)(lVar6 + *(longlong *)(param_1 + 8));
  local_88 = *puVar2;
  local_84 = puVar2[1];
  local_80 = puVar2[2];
  lVar6 = 0x17c;
  if (bVar9) {
    lVar6 = 0x1cc;
  }
  local_7c = (float)puVar2[3] * local_8c;
  puVar2 = (undefined4 *)(lVar6 + *(longlong *)(param_1 + 8));
  local_98 = *puVar2;
  local_94 = puVar2[1];
  local_90 = puVar2[2];
  local_8c = (float)puVar2[3] * local_8c;
  uVar4 = FUN_1e5dcdc7170(&local_98);
  FUN_1e5dcdfc560(param_2 + 0xa8,param_2,5);
  fVar10 = *(float *)(param_1 + 0x14);
  pfVar8 = (float *)(param_1 + 0x1c);
  pfVar1 = (float *)(param_1 + 0x20);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar12 = fVar10;
  if (fVar10 <= *pfVar8) {
    fVar12 = *pfVar8;
  }
  pfVar7 = (float *)(param_1 + 0x14);
  if (*pfVar8 <= fVar10 && fVar10 != *pfVar8) {
    pfVar7 = pfVar8;
  }
  fVar10 = *pfVar7;
  fVar11 = fVar3;
  if (fVar3 <= *pfVar1) {
    fVar11 = *pfVar1;
  }
  pfVar8 = (float *)(param_1 + 0x18);
  if (*pfVar1 <= fVar3 && fVar3 != *pfVar1) {
    pfVar8 = pfVar1;
  }
  fVar3 = *pfVar8;
  local_res8 = fVar12;
  local_resc = fVar11;
  local_res18 = fVar10;
  local_res1c = fVar3;
  uVar5 = FUN_1e5dcdc7170(&local_88);
  FUN_1e5dcdf9fb0(param_2,&local_res18,&local_res8,uVar5,0,0);
  if ((uVar4 & 0xff000000) != 0) {
    local_res18 = fVar10 + 0.5;
    local_res1c = fVar3 + 0.5;
    if ((*(byte *)(param_2 + 0x30) & 1) == 0) {
      local_res8 = fVar12 - 0.49;
      local_resc = fVar11 - 0.49;
    }
    else {
      local_res8 = fVar12 - 0.5;
      local_resc = fVar11 - 0.5;
    }
    FUN_1e5dcdf9a50(param_2,&local_res18,&local_res8,0,0);
    FUN_1e5dcdf7b00(param_2,*(undefined8 *)(param_2 + 0x80),*(undefined4 *)(param_2 + 0x78),uVar4,1,
                    0x3f800000);
    *(undefined4 *)(param_2 + 0x78) = 0;
  }
  return;
}

