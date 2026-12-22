/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcded750
 * RVA: 0x1ED750
 * Ghidra symbol: FUN_1e5dcded750
 * Signature: undefined FUN_1e5dcded750(void)
 */

void FUN_1e5dcded750(undefined8 param_1,float param_2,float param_3,uint param_4,byte param_5,
                    longlong param_6,float param_7,undefined8 *param_8)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  byte bStackX_23;
  undefined8 local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  
  lVar2 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x4048);
  fVar12 = 0.1;
  if ((0.1 <= param_7) && (fVar12 = 10.0, param_7 <= 10.0)) {
    fVar12 = param_7;
  }
  fVar12 = fVar12 * *(float *)(param_6 + 0x14);
  puVar6 = param_8;
  if (0xf < (ulonglong)param_8[3]) {
    puVar6 = (undefined8 *)*param_8;
  }
  uVar10 = 0;
  FUN_1e5dcdff070(param_6,&local_d8,fVar12,0x7f7fffff,0,puVar6,0,0);
  if ((param_5 & 2) == 0) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = (float)local_d8 * 0.5;
  }
  if ((param_5 & 4) == 0) {
    local_d8._4_4_ = 0.0;
  }
  else {
    local_d8._4_4_ = local_d8._4_4_ * 0.5;
  }
  param_2 = param_2 - fVar11;
  param_3 = param_3 - local_d8._4_4_;
  local_c8 = param_2;
  local_c4 = param_3;
  FUN_1e5dcdf77d0(*(undefined8 *)(lVar2 + 0x298),*(undefined8 *)(*(longlong *)(param_6 + 0x40) + 8))
  ;
  lVar8 = -1;
  bStackX_23 = (byte)(param_4 >> 0x18);
  uVar3 = (uint)bStackX_23;
  if ((param_5 & 1) != 0) {
    lVar9 = *(longlong *)(lVar2 + 0x298);
    puVar6 = param_8;
    if (0xf < (ulonglong)param_8[3]) {
      puVar6 = (undefined8 *)*param_8;
    }
    local_d8 = 0;
    local_d0 = 0.0;
    local_cc = (float)bStackX_23 * 0.003921569;
    uVar3 = FUN_1e5dcdc7170(&local_d8);
    local_d8 = CONCAT44(param_3 + 1.0,param_2);
    if ((uVar3 & 0xff000000) != 0) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)((longlong)puVar6 + lVar7) != '\0');
      if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
        fVar11 = fVar12;
        if (fVar12 == 0.0) {
          fVar11 = *(float *)(*(longlong *)(lVar9 + 0x38) + 0x10);
        }
        local_c0 = *(undefined8 *)(lVar9 + 0x88);
        uStack_b8 = *(undefined8 *)(lVar9 + 0x90);
        FUN_1e5dcdff2d0(param_6,lVar9,fVar11,&local_d8,uVar3,&local_c0,puVar6,
                        (undefined8 *)((longlong)puVar6 + lVar7),0,0);
      }
    }
    lVar9 = *(longlong *)(lVar2 + 0x298);
    puVar6 = param_8;
    if (0xf < (ulonglong)param_8[3]) {
      puVar6 = (undefined8 *)*param_8;
    }
    local_d8 = 0;
    local_d0 = 0.0;
    local_cc = (float)bStackX_23 * 0.003921569;
    uVar3 = FUN_1e5dcdc7170(&local_d8);
    local_d8 = CONCAT44(param_3,param_2 + 1.0);
    if ((uVar3 & 0xff000000) != 0) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)((longlong)puVar6 + lVar7) != '\0');
      if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
        fVar11 = fVar12;
        if (fVar12 == 0.0) {
          fVar11 = *(float *)(*(longlong *)(lVar9 + 0x38) + 0x10);
        }
        local_c0 = *(undefined8 *)(lVar9 + 0x88);
        uStack_b8 = *(undefined8 *)(lVar9 + 0x90);
        FUN_1e5dcdff2d0(param_6,lVar9,fVar11,&local_d8,uVar3,&local_c0,puVar6,
                        (undefined8 *)((longlong)puVar6 + lVar7),0,0);
      }
    }
    lVar9 = *(longlong *)(lVar2 + 0x298);
    puVar6 = param_8;
    if (0xf < (ulonglong)param_8[3]) {
      puVar6 = (undefined8 *)*param_8;
    }
    local_d8 = 0;
    local_d0 = 0.0;
    uVar3 = (uint)bStackX_23;
    local_cc = (float)bStackX_23 * 0.003921569;
    uVar4 = FUN_1e5dcdc7170(&local_d8);
    local_d8 = CONCAT44(param_3 - 1.0,param_2);
    if ((uVar4 & 0xff000000) != 0) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)((longlong)puVar6 + lVar7) != '\0');
      if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
        fVar11 = fVar12;
        if (fVar12 == 0.0) {
          fVar11 = *(float *)(*(longlong *)(lVar9 + 0x38) + 0x10);
        }
        local_c0 = *(undefined8 *)(lVar9 + 0x88);
        uStack_b8 = *(undefined8 *)(lVar9 + 0x90);
        FUN_1e5dcdff2d0(param_6,lVar9,fVar11,&local_d8,uVar4,&local_c0,puVar6,
                        (undefined8 *)((longlong)puVar6 + lVar7),0,0);
      }
      uVar3 = (uint)bStackX_23;
    }
    lVar9 = *(longlong *)(lVar2 + 0x298);
    puVar6 = param_8;
    if (0xf < (ulonglong)param_8[3]) {
      puVar6 = (undefined8 *)*param_8;
    }
    local_d8 = 0;
    local_d0 = 0.0;
    local_cc = (float)(uVar3 & 0xff) * 0.003921569;
    uVar4 = FUN_1e5dcdc7170(&local_d8);
    local_d8 = CONCAT44(param_3,param_2 - 1.0);
    if ((uVar4 & 0xff000000) != 0) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)((longlong)puVar6 + lVar7) != '\0');
      if (puVar6 != (undefined8 *)((longlong)puVar6 + lVar7)) {
        fVar11 = fVar12;
        if (fVar12 == 0.0) {
          fVar11 = *(float *)(*(longlong *)(lVar9 + 0x38) + 0x10);
        }
        local_c0 = *(undefined8 *)(lVar9 + 0x88);
        uStack_b8 = *(undefined8 *)(lVar9 + 0x90);
        FUN_1e5dcdff2d0(param_6,lVar9,fVar11,&local_d8,uVar4,&local_c0,puVar6,
                        (undefined8 *)((longlong)puVar6 + lVar7),0,0);
      }
      uVar3 = (uint)bStackX_23;
    }
  }
  lVar9 = *(longlong *)(lVar2 + 0x298);
  puVar6 = param_8;
  if (0xf < (ulonglong)param_8[3]) {
    puVar6 = (undefined8 *)*param_8;
  }
  local_d8 = CONCAT44((float)(param_4 >> 8 & 0xff) * 0.003921569,
                      (float)(param_4 & 0xff) * 0.003921569);
  local_d0 = (float)(param_4 >> 0x10 & 0xff) * 0.003921569;
  local_cc = (float)(uVar3 & 0xff) * 0.003921569;
  uVar3 = FUN_1e5dcdc7170(&local_d8);
  if ((uVar3 & 0xff000000) != 0) {
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)((longlong)puVar6 + lVar8) != '\0');
    if (puVar6 != (undefined8 *)(lVar8 + (longlong)puVar6)) {
      if (fVar12 == 0.0) {
        fVar12 = *(float *)(*(longlong *)(lVar9 + 0x38) + 0x10);
      }
      local_c0 = *(undefined8 *)(lVar9 + 0x88);
      uStack_b8 = *(undefined8 *)(lVar9 + 0x90);
      FUN_1e5dcdff2d0(param_6,lVar9,fVar12,&local_c8,uVar3,&local_c0,puVar6,
                      (undefined8 *)(lVar8 + (longlong)puVar6),0,0);
    }
  }
  lVar2 = *(longlong *)(lVar2 + 0x298);
  iVar1 = *(int *)(lVar2 + 0x68);
  iVar5 = iVar1 + -1;
  *(int *)(lVar2 + 0x68) = iVar5;
  if (iVar5 != 0) {
    uVar10 = *(undefined8 *)(*(longlong *)(lVar2 + 0x70) + -0x10 + (longlong)iVar1 * 8);
  }
  *(undefined8 *)(lVar2 + 0x98) = uVar10;
  FUN_1e5dcdf7510();
  FUN_1e5dcc10ce0(param_8);
  return;
}

