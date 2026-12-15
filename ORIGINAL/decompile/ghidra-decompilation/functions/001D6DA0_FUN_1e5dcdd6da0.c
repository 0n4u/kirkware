/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6da0
 * RVA: 0x1D6DA0
 * Ghidra symbol: FUN_1e5dcdd6da0
 * Signature: undefined FUN_1e5dcdd6da0(void)
 */

ulonglong * FUN_1e5dcdd6da0(ulonglong *param_1,ulonglong param_2,float param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_res8;
  
  fVar7 = (float)(param_2 >> 0x20);
  local_res8 = (float)param_2;
  fVar8 = 0.0;
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  fVar6 = 0.0;
  if ((local_res8 < 0.0) || (fVar7 < 0.0)) {
    if ((*(longlong *)(lVar1 + 0x1a8) != 0) ||
       (lVar4 = 0x250, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
      lVar4 = 0x220;
    }
    fVar8 = *(float *)(lVar1 + lVar4);
    fVar6 = *(float *)(lVar1 + 4 + lVar4);
  }
  if (local_res8 == 0.0) {
LAB_1e5dcdd6e4c:
    param_2 = CONCAT44(fVar7,param_3);
  }
  else if (local_res8 < 0.0) {
    local_res8 = (fVar8 - *(float *)(lVar1 + 0x100)) + local_res8;
    param_3 = 4.0;
    if (4.0 <= local_res8) {
      param_3 = local_res8;
    }
    goto LAB_1e5dcdd6e4c;
  }
  if (fVar7 == 0.0) {
    auVar2._4_8_ = param_2 & 0xffffffff;
    auVar2._0_4_ = param_4;
    uVar5 = auVar2._0_8_;
  }
  else {
    if (0.0 <= fVar7) goto LAB_1e5dcdd6e94;
    fVar7 = (fVar6 - *(float *)(lVar1 + 0x104)) + fVar7;
    fVar8 = 4.0;
    if (4.0 <= fVar7) {
      fVar8 = fVar7;
    }
    auVar3._4_8_ = param_2 & 0xffffffff;
    auVar3._0_4_ = fVar8;
    uVar5 = auVar3._0_8_;
  }
  param_2 = CONCAT44((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
LAB_1e5dcdd6e94:
  *param_1 = param_2;
  return param_1;
}

