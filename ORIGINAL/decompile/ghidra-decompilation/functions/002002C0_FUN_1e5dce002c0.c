/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce002c0
 * RVA: 0x2002C0
 * Ghidra symbol: FUN_1e5dce002c0
 * Signature: undefined FUN_1e5dce002c0(void)
 */

void FUN_1e5dce002c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                    float param_5,undefined8 param_6,undefined4 param_7,uint param_8)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  ulonglong uVar6;
  float extraout_XMM0_Da;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_d8;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  
  uVar5 = 0xf0;
  if ((param_8 & 0x1f0) != 0) {
    uVar5 = param_8;
  }
  local_d8 = param_3;
  local_d0 = param_2;
  if (0xfeffffff < ((uint)param_4 & 0xff000000)) {
    FUN_1e5dcdf9fb0(param_7,&local_d0,&local_d8,param_4,param_7,uVar5);
    return;
  }
  uVar2 = FUN_1e5dcdc70c0(0xffcccccc,param_4 & 0xffffffff);
  fVar9 = 1.0;
  fVar8 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  fVar7 = extraout_XMM0_Da;
  if (fVar8 < 1.0) {
    fVar7 = (float)(uVar2 >> 0x18) * fVar8;
    uVar2 = (int)(longlong)fVar7 << 0x18 | uVar2 & 0xffffff;
  }
  uVar6 = (ulonglong)uVar2;
  uVar2 = FUN_1e5dcdc70c0(fVar7,param_4 & 0xffffffff);
  if (fVar8 < fVar9) {
    uVar2 = (int)(longlong)((float)(uVar2 >> 0x18) * fVar8) << 0x18 | uVar2 & 0xffffff;
  }
  FUN_1e5dcdf9fb0(param_1,&local_d0,&local_d8,uVar6 & 0xffffffff,param_7,uVar5);
  bVar4 = 0;
  fVar7 = local_d0._4_4_;
  fVar8 = local_d8._4_4_;
  param_6._4_4_ = param_6._4_4_ + local_d0._4_4_;
  if (param_6._4_4_ < local_d8._4_4_) {
    fVar9 = (float)local_d8;
    fVar1 = (float)local_d0;
    do {
      fVar11 = fVar7;
      if ((fVar7 <= param_6._4_4_) && (fVar11 = fVar8, param_6._4_4_ <= fVar8)) {
        fVar11 = param_6._4_4_;
      }
      param_6._4_4_ = param_6._4_4_ + param_5;
      fVar12 = param_6._4_4_;
      if (fVar8 <= param_6._4_4_) {
        fVar12 = fVar8;
      }
      if ((fVar11 < fVar12) &&
         (fVar10 = (float)bVar4 * param_5 + (float)param_6 + fVar1, fVar10 < fVar9)) {
        do {
          local_c0 = fVar1;
          if ((fVar1 <= fVar10) && (local_c0 = fVar9, fVar10 <= fVar9)) {
            local_c0 = fVar10;
          }
          local_c8 = fVar10 + param_5;
          if (fVar9 <= fVar10 + param_5) {
            local_c8 = fVar9;
          }
          if (local_c0 < local_c8) {
            uVar3 = 0x100;
            if (fVar11 <= fVar7) {
              uVar3 = 0x100;
              if (local_c0 <= fVar1) {
                uVar3 = 0x110;
              }
              if (fVar9 <= local_c8) {
                uVar3 = uVar3 | 0x20;
              }
            }
            if (fVar8 <= fVar12) {
              if (local_c0 <= fVar1) {
                uVar3 = uVar3 | 0x40;
              }
              if (fVar9 <= local_c8) {
                uVar3 = uVar3 | 0x80;
              }
            }
            if ((uVar5 == 0x100) || (uVar3 == 0x100)) {
              uVar3 = 0x100;
            }
            else {
              uVar3 = uVar3 & uVar5;
            }
            local_c4 = fVar12;
            local_bc = fVar11;
            FUN_1e5dcdf9fb0(param_1,&local_c0,&local_c8,uVar2,param_7,uVar3);
          }
          fVar10 = fVar10 + param_5 + param_5;
        } while (fVar10 < fVar9);
      }
      bVar4 = bVar4 ^ 1;
    } while (param_6._4_4_ < fVar8);
  }
  return;
}

