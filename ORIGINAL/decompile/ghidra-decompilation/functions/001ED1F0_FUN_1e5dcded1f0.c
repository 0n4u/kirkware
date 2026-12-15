/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcded1f0
 * RVA: 0x1ED1F0
 * Ghidra symbol: FUN_1e5dcded1f0
 * Signature: undefined FUN_1e5dcded1f0(void)
 */

void FUN_1e5dcded1f0(undefined8 param_1,float param_2,float param_3,uint param_4,uint param_5,
                    undefined8 param_6,undefined8 *param_7)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  byte bStackX_23;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  lVar6 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar6 = *(longlong *)(lVar6 + 0x4048);
  FUN_1e5dcdf77d0(*(undefined8 *)(lVar6 + 0x298));
  FUN_1e5dcdd3070(param_6);
  puVar2 = param_7;
  if (0xf < (ulonglong)param_7[3]) {
    puVar2 = (undefined8 *)*param_7;
  }
  if (puVar2 == (undefined8 *)0x0) {
    fVar7 = 0.0;
    local_a4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  }
  else {
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_a8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80));
    fVar7 = (float)(int)(local_a8 + 0.99999);
  }
  if ((param_5 & 2) == 0) {
    fVar7 = 0.0;
  }
  if ((param_5 & 4) == 0) {
    local_a4 = 0.0;
  }
  local_a4 = param_3 - local_a4 * 0.5;
  param_2 = param_2 - fVar7 * 0.5;
  lVar4 = -1;
  local_a8 = param_2;
  if ((param_5 & 1) != 0) {
    fVar7 = local_a4 + 1.0;
    lVar5 = *(longlong *)(lVar6 + 0x298);
    puVar2 = param_7;
    if (0xf < (ulonglong)param_7[3]) {
      puVar2 = (undefined8 *)*param_7;
    }
    local_a0 = 0;
    bStackX_23 = (byte)(param_4 >> 0x18);
    fVar8 = (float)bStackX_23 * 0.003921569;
    uStack_98 = (ulonglong)(uint)fVar8 << 0x20;
    local_a4 = fVar7;
    uVar1 = FUN_1e5dcdc7170(&local_a0);
    if ((uVar1 & 0xff000000) != 0) {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(char *)((longlong)puVar2 + lVar3) != '\0');
      if (puVar2 != (undefined8 *)(lVar3 + (longlong)puVar2)) {
        local_a0 = *(undefined8 *)(lVar5 + 0x88);
        uStack_98 = *(undefined8 *)(lVar5 + 0x90);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar5 + 0x38) + 8),lVar5,
                        *(undefined4 *)(*(longlong *)(lVar5 + 0x38) + 0x10),&local_a8,uVar1,
                        &local_a0,puVar2,(undefined8 *)(lVar3 + (longlong)puVar2),0,0);
      }
    }
    lVar5 = *(longlong *)(lVar6 + 0x298);
    puVar2 = param_7;
    if (0xf < (ulonglong)param_7[3]) {
      puVar2 = (undefined8 *)*param_7;
    }
    local_a0 = 0;
    uStack_98 = (ulonglong)(uint)fVar8 << 0x20;
    local_a8 = param_2 + 1.0;
    uVar1 = FUN_1e5dcdc7170(&local_a0);
    if ((uVar1 & 0xff000000) != 0) {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(char *)((longlong)puVar2 + lVar3) != '\0');
      if (puVar2 != (undefined8 *)(lVar3 + (longlong)puVar2)) {
        local_a0 = *(undefined8 *)(lVar5 + 0x88);
        uStack_98 = *(undefined8 *)(lVar5 + 0x90);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar5 + 0x38) + 8),lVar5,
                        *(undefined4 *)(*(longlong *)(lVar5 + 0x38) + 0x10),&local_a8,uVar1,
                        &local_a0,puVar2,(undefined8 *)(lVar3 + (longlong)puVar2),0,0);
      }
    }
    local_a4 = fVar7 + -1.0;
    lVar5 = *(longlong *)(lVar6 + 0x298);
    puVar2 = param_7;
    if (0xf < (ulonglong)param_7[3]) {
      puVar2 = (undefined8 *)*param_7;
    }
    local_a0 = 0;
    uStack_98 = (ulonglong)(uint)fVar8 << 0x20;
    uVar1 = FUN_1e5dcdc7170(&local_a0);
    if ((uVar1 & 0xff000000) != 0) {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(char *)((longlong)puVar2 + lVar3) != '\0');
      if (puVar2 != (undefined8 *)(lVar3 + (longlong)puVar2)) {
        local_a0 = *(undefined8 *)(lVar5 + 0x88);
        uStack_98 = *(undefined8 *)(lVar5 + 0x90);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar5 + 0x38) + 8),lVar5,
                        *(undefined4 *)(*(longlong *)(lVar5 + 0x38) + 0x10),&local_a8,uVar1,
                        &local_a0,puVar2,(undefined8 *)(lVar3 + (longlong)puVar2),0,0);
      }
    }
    local_a8 = param_2 + 1.0 + -1.0;
    lVar5 = *(longlong *)(lVar6 + 0x298);
    puVar2 = param_7;
    if (0xf < (ulonglong)param_7[3]) {
      puVar2 = (undefined8 *)*param_7;
    }
    local_a0 = 0;
    uStack_98 = (ulonglong)(uint)((float)bStackX_23 * 0.003921569) << 0x20;
    uVar1 = FUN_1e5dcdc7170(&local_a0);
    if ((uVar1 & 0xff000000) != 0) {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(char *)((longlong)puVar2 + lVar3) != '\0');
      if (puVar2 != (undefined8 *)((longlong)puVar2 + lVar3)) {
        local_a0 = *(undefined8 *)(lVar5 + 0x88);
        uStack_98 = *(undefined8 *)(lVar5 + 0x90);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar5 + 0x38) + 8),lVar5,
                        *(undefined4 *)(*(longlong *)(lVar5 + 0x38) + 0x10),&local_a8,uVar1,
                        &local_a0,puVar2,(undefined8 *)((longlong)puVar2 + lVar3),0,0);
      }
    }
  }
  lVar6 = *(longlong *)(lVar6 + 0x298);
  puVar2 = param_7;
  if (0xf < (ulonglong)param_7[3]) {
    puVar2 = (undefined8 *)*param_7;
  }
  local_a0 = CONCAT44((float)(param_4 >> 8 & 0xff) * 0.003921569,
                      (float)(param_4 & 0xff) * 0.003921569);
  uStack_98 = CONCAT44((float)(param_4 >> 0x18) * 0.003921569,
                       (float)(param_4 >> 0x10 & 0xff) * 0.003921569);
  uVar1 = FUN_1e5dcdc7170(&local_a0);
  if ((uVar1 & 0xff000000) != 0) {
    do {
      lVar4 = lVar4 + 1;
    } while (*(char *)((longlong)puVar2 + lVar4) != '\0');
    if (puVar2 != (undefined8 *)(lVar4 + (longlong)puVar2)) {
      local_a0 = *(undefined8 *)(lVar6 + 0x88);
      uStack_98 = *(undefined8 *)(lVar6 + 0x90);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar6 + 0x38) + 8),lVar6,
                      *(undefined4 *)(*(longlong *)(lVar6 + 0x38) + 0x10),&local_a8,uVar1,&local_a0,
                      puVar2,(undefined8 *)(lVar4 + (longlong)puVar2),0,0);
    }
  }
  FUN_1e5dcdd3120();
  FUN_1e5dcc10ce0(param_7);
  return;
}

