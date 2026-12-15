/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdeca40
 * RVA: 0x1ECA40
 * Ghidra symbol: FUN_1e5dcdeca40
 * Signature: undefined FUN_1e5dcdeca40(void)
 */

void FUN_1e5dcdeca40(undefined8 param_1,float param_2,float param_3,longlong *param_4,
                    undefined8 param_5,longlong param_6)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_res8;
  undefined8 local_118;
  undefined4 local_110;
  float local_10c;
  undefined8 local_108;
  undefined4 local_100;
  float local_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  float local_ec;
  undefined8 local_e8;
  float local_e0;
  float local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  
  lVar10 = param_6;
  lVar2 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x4048);
  local_res8 = param_1;
  FUN_1e5dcdf77d0(*(undefined8 *)(lVar2 + 0x298),*(undefined8 *)(*(longlong *)(param_6 + 0x40) + 8))
  ;
  FUN_1e5dcdd3070(lVar10);
  lVar10 = DAT_1e5dd3ea8c8;
  puVar9 = (undefined8 *)param_4[1];
  puVar8 = (undefined8 *)*param_4;
  uVar11 = 0;
  fVar14 = 0.0;
  fVar13 = 0.0;
  while (puVar8 != puVar9) {
    puVar6 = puVar8;
    if (0xf < (ulonglong)puVar8[3]) {
      puVar6 = (undefined8 *)*puVar8;
    }
    fVar15 = *(float *)(lVar10 + 0x3d80);
    if (puVar6 == (undefined8 *)0x0) {
      fVar12 = 0.0;
    }
    else {
      FUN_1e5dcdff070(*(undefined8 *)(lVar10 + 0x3d78),&local_res8,fVar15,0x7f7fffff,0xbf800000,
                      puVar6,0,0);
      fVar12 = (float)(int)((float)local_res8 + 0.99999);
      local_res8 = CONCAT44(local_res8._4_4_,fVar12);
      fVar15 = local_res8._4_4_;
    }
    puVar8 = puVar8 + 5;
    fVar14 = fVar14 + fVar12;
    if (fVar13 <= fVar15) {
      fVar13 = fVar15;
    }
  }
  puVar9 = (undefined8 *)param_4[1];
  puVar8 = (undefined8 *)*param_4;
  param_2 = param_2 - fVar14 * 0.5;
  param_3 = param_3 - fVar13 * 0.5;
  local_res8._4_4_ = (float)((ulonglong)local_res8 >> 0x20);
  local_res8 = CONCAT44(local_res8._4_4_,param_2);
  if (puVar8 != puVar9) {
    local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0.0;
    fVar14 = param_3;
    fVar13 = param_2;
    do {
      puVar6 = puVar8;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar6 = (undefined8 *)*puVar8;
      }
      if (puVar6 == (undefined8 *)0x0) {
        fVar15 = 0.0;
      }
      else {
        FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&param_6,
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,puVar6,0,0);
        fVar15 = (float)(int)((float)param_6 + 0.99999);
        param_6._0_4_ = fVar15;
      }
      lVar10 = *(longlong *)(lVar2 + 0x298);
      local_res8 = CONCAT44(fVar14 + 1.0,(float)local_res8);
      puVar6 = puVar8;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar6 = (undefined8 *)*puVar8;
      }
      local_10c = (float)*(byte *)((longlong)puVar8 + 0x23) * 0.003921569;
      uVar4 = FUN_1e5dcdc7170(&local_118);
      if ((uVar4 & 0xff000000) != 0) {
        lVar7 = -1;
        do {
          lVar3 = lVar7 + 1;
          lVar7 = lVar7 + 1;
        } while (*(char *)((longlong)puVar6 + lVar3) != '\0');
        if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
          local_d8 = *(undefined8 *)(lVar10 + 0x88);
          uStack_d0 = *(undefined8 *)(lVar10 + 0x90);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar10 + 0x38) + 8),lVar10,
                          *(undefined4 *)(*(longlong *)(lVar10 + 0x38) + 0x10),&local_res8,uVar4,
                          &local_d8,puVar6,(undefined8 *)((longlong)puVar6 + lVar7),0,0);
        }
      }
      lVar10 = *(longlong *)(lVar2 + 0x298);
      local_res8 = CONCAT44(local_res8._4_4_,fVar13 + 1.0);
      puVar6 = puVar8;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar6 = (undefined8 *)*puVar8;
      }
      local_fc = (float)*(byte *)((longlong)puVar8 + 0x23) * 0.003921569;
      uVar4 = FUN_1e5dcdc7170(&local_108);
      if ((uVar4 & 0xff000000) != 0) {
        lVar7 = -1;
        do {
          lVar3 = lVar7 + 1;
          lVar7 = lVar7 + 1;
        } while (*(char *)((longlong)puVar6 + lVar3) != '\0');
        if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
          local_d8 = *(undefined8 *)(lVar10 + 0x88);
          uStack_d0 = *(undefined8 *)(lVar10 + 0x90);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar10 + 0x38) + 8),lVar10,
                          *(undefined4 *)(*(longlong *)(lVar10 + 0x38) + 0x10),&local_res8,uVar4,
                          &local_d8,puVar6,(undefined8 *)((longlong)puVar6 + lVar7),0,0);
        }
      }
      fVar14 = fVar14 + 1.0 + -1.0;
      lVar10 = *(longlong *)(lVar2 + 0x298);
      local_res8 = CONCAT44(fVar14,(float)local_res8);
      puVar6 = puVar8;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar6 = (undefined8 *)*puVar8;
      }
      local_ec = (float)*(byte *)((longlong)puVar8 + 0x23) * 0.003921569;
      uVar4 = FUN_1e5dcdc7170(&local_f8);
      if ((uVar4 & 0xff000000) != 0) {
        lVar7 = -1;
        do {
          lVar3 = lVar7 + 1;
          lVar7 = lVar7 + 1;
        } while (*(char *)((longlong)puVar6 + lVar3) != '\0');
        if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
          local_d8 = *(undefined8 *)(lVar10 + 0x88);
          uStack_d0 = *(undefined8 *)(lVar10 + 0x90);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar10 + 0x38) + 8),lVar10,
                          *(undefined4 *)(*(longlong *)(lVar10 + 0x38) + 0x10),&local_res8,uVar4,
                          &local_d8,puVar6,(undefined8 *)((longlong)puVar6 + lVar7),0,0);
        }
      }
      fVar13 = (fVar13 + 1.0) - 1.0;
      lVar10 = *(longlong *)(lVar2 + 0x298);
      local_res8 = CONCAT44(local_res8._4_4_,fVar13);
      puVar6 = puVar8;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar6 = (undefined8 *)*puVar8;
      }
      local_dc = (float)*(byte *)((longlong)puVar8 + 0x23) * 0.003921569;
      uVar4 = FUN_1e5dcdc7170(&local_e8);
      if ((uVar4 & 0xff000000) != 0) {
        lVar7 = -1;
        do {
          lVar3 = lVar7 + 1;
          lVar7 = lVar7 + 1;
        } while (*(char *)((longlong)puVar6 + lVar3) != '\0');
        if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
          local_d8 = *(undefined8 *)(lVar10 + 0x88);
          uStack_d0 = *(undefined8 *)(lVar10 + 0x90);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar10 + 0x38) + 8),lVar10,
                          *(undefined4 *)(*(longlong *)(lVar10 + 0x38) + 0x10),&local_res8,uVar4,
                          &local_d8,puVar6,(undefined8 *)((longlong)puVar6 + lVar7),0,0);
        }
      }
      fVar13 = fVar13 + fVar15;
      puVar8 = puVar8 + 5;
      local_res8 = CONCAT44(local_res8._4_4_,fVar13);
    } while (puVar8 != puVar9);
  }
  puVar9 = (undefined8 *)*param_4;
  puVar8 = (undefined8 *)param_4[1];
  local_res8 = CONCAT44(param_3,param_2);
  for (; puVar9 != puVar8; puVar9 = puVar9 + 5) {
    puVar6 = puVar9;
    if (0xf < (ulonglong)puVar9[3]) {
      puVar6 = (undefined8 *)*puVar9;
    }
    if (puVar6 == (undefined8 *)0x0) {
      fVar14 = 0.0;
    }
    else {
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&param_6,
                      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,puVar6,0,0);
      fVar14 = (float)(int)((float)param_6 + 0.99999);
      param_6._0_4_ = fVar14;
    }
    lVar10 = *(longlong *)(lVar2 + 0x298);
    puVar6 = puVar9;
    if (0xf < (ulonglong)puVar9[3]) {
      puVar6 = (undefined8 *)*puVar9;
    }
    uVar4 = *(uint *)(puVar9 + 4);
    local_e8 = CONCAT44((float)(uVar4 >> 8 & 0xff) * 0.003921569,(float)(uVar4 & 0xff) * 0.003921569
                       );
    local_e0 = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
    local_dc = (float)(uVar4 >> 0x18) * 0.003921569;
    uVar4 = FUN_1e5dcdc7170(&local_e8);
    if ((uVar4 & 0xff000000) != 0) {
      lVar7 = -1;
      do {
        lVar3 = lVar7 + 1;
        lVar7 = lVar7 + 1;
      } while (*(char *)((longlong)puVar6 + lVar3) != '\0');
      if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
        local_d8 = *(undefined8 *)(lVar10 + 0x88);
        uStack_d0 = *(undefined8 *)(lVar10 + 0x90);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar10 + 0x38) + 8),lVar10,
                        *(undefined4 *)(*(longlong *)(lVar10 + 0x38) + 0x10),&local_res8,uVar4,
                        &local_d8,puVar6,(undefined8 *)((longlong)puVar6 + lVar7),0,0);
      }
    }
    param_2 = param_2 + fVar14;
    local_res8 = CONCAT44(local_res8._4_4_,param_2);
  }
  FUN_1e5dcdd3120();
  lVar2 = *(longlong *)(lVar2 + 0x298);
  iVar1 = *(int *)(lVar2 + 0x68);
  iVar5 = iVar1 + -1;
  *(int *)(lVar2 + 0x68) = iVar5;
  if (iVar5 != 0) {
    uVar11 = *(undefined8 *)(*(longlong *)(lVar2 + 0x70) + -0x10 + (longlong)iVar1 * 8);
  }
  *(undefined8 *)(lVar2 + 0x98) = uVar11;
  FUN_1e5dcdf7510();
  return;
}

