/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda3770
 * RVA: 0x1A3770
 * Ghidra symbol: FUN_1e5dcda3770
 * Signature: undefined FUN_1e5dcda3770(void)
 */

undefined8 * FUN_1e5dcda3770(undefined8 *param_1,longlong param_2,float *param_3,int param_4)

{
  undefined8 uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_2c8;
  float local_2c0;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  undefined8 local_258;
  float local_250;
  float local_248;
  float local_244;
  float local_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined8 local_228;
  undefined4 local_220;
  undefined2 local_210;
  undefined8 local_208;
  float local_200;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined2 local_1c0;
  undefined **local_1b8;
  longlong local_1b0;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  float local_16c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  float local_fc;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    local_1b8 = &PTR_LAB_1e5dd243970;
    local_1a0 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0.0;
    local_238 = 0;
    local_230 = 0;
    local_228 = 0;
    local_220 = 0;
    local_2c8 = *(undefined8 *)param_3;
    local_250 = param_3[2];
    local_248 = (*param_3 - 0.0) - (float)local_2c8;
    local_244 = (param_3[1] - 0.0) - (float)((ulonglong)local_2c8 >> 0x20);
    local_240 = (param_3[2] - 16.0) - param_3[2];
    local_210 = 0x101;
    local_258 = local_2c8;
    local_1b0 = param_2;
    (**(code **)(*DAT_1e5dd3ea898 + 0x20))
              (DAT_1e5dd3ea898,&local_258,0x200400b,&local_1b8,&local_128);
    if (1.0 <= local_fc) {
      fVar4 = 0.0;
      fVar5 = 0.0;
      fVar7 = 1.0;
    }
    else {
      fVar5 = (float)((ulonglong)uStack_110 >> 0x20);
      local_2c8 = uStack_110;
      uVar1 = local_2c8;
      local_2c8._0_4_ = (float)uStack_110;
      fVar4 = (float)local_2c8;
      fVar7 = local_108;
      local_2c8 = uVar1;
    }
    fVar6 = fVar4 * 0.0 - fVar5 * 0.0;
    fVar9 = fVar7 * 0.0 - fVar4;
    fVar8 = fVar5 - fVar7 * 0.0;
    fVar3 = fVar8 * fVar8 + fVar9 * fVar9 + fVar6 * fVar6;
    if (0.01 <= fVar3) {
      if (fVar3 < 0.0) {
        fVar3 = (float)FUN_1e5dd1695e0(fVar3);
      }
      else {
        fVar3 = SQRT(fVar3);
      }
      fVar3 = 1.0 / (fVar3 + 1.4013e-45);
      fVar8 = fVar8 * fVar3;
      fVar9 = fVar9 * fVar3;
      fVar6 = fVar6 * fVar3;
    }
    else {
      fVar8 = 1.0;
      fVar9 = 0.0;
      fVar6 = 0.0;
    }
    fVar10 = fVar5 * fVar8 - fVar4 * fVar9;
    fVar3 = fVar4 * fVar6 - fVar7 * fVar8;
    fVar7 = fVar7 * fVar9 - fVar5 * fVar6;
    fVar4 = fVar7 * fVar7 + fVar3 * fVar3 + fVar10 * fVar10;
    if (fVar4 < 0.0) {
      fVar4 = (float)FUN_1e5dd1695e0(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    local_2b0 = 1.0 / (fVar4 + 1.4013e-45);
    local_2b8 = fVar7 * local_2b0;
    local_2b4 = fVar3 * local_2b0;
    local_2b0 = fVar10 * local_2b0;
    fVar4 = (float)param_4;
    local_2ac = -local_2b8;
    local_2a8 = -local_2b4;
    local_2a4 = -local_2b0;
    local_2a0 = fVar8;
    local_29c = fVar9;
    local_298 = fVar6;
    local_294 = -fVar8;
    local_290 = -fVar9;
    local_28c = -fVar6;
    local_288 = local_2b8 + fVar8;
    local_284 = fVar9 + local_2b4;
    local_280 = fVar6 + local_2b0;
    local_27c = local_2b8 - fVar8;
    local_278 = local_2b4 - fVar9;
    local_274 = local_2b0 - fVar6;
    local_270 = fVar8 - local_2b8;
    local_26c = fVar9 - local_2b4;
    local_268 = fVar6 - local_2b0;
    local_264 = -local_2b8 - fVar8;
    local_260 = -local_2b4 - fVar9;
    local_25c = -local_2b0 - fVar6;
    pfVar2 = &local_2b8;
    do {
      fVar3 = fVar4 * pfVar2[2] + param_3[2];
      fVar5 = fVar4 * pfVar2[1] + param_3[1];
      fVar7 = fVar4 * *pfVar2 + *param_3;
      local_198 = 0;
      uStack_190 = 0;
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 0;
      local_1e8 = 0;
      local_1e0 = 0;
      local_1d8 = 0;
      local_1d0 = 0;
      local_1f8 = fVar7 + 0.0;
      local_1f4 = fVar5 + 0.0;
      local_200 = fVar3 + 16.0;
      local_208 = CONCAT44(local_1f4,local_1f8);
      local_1f8 = (fVar7 - 0.0) - local_1f8;
      local_1f4 = (fVar5 - 0.0) - local_1f4;
      local_1f0 = (fVar3 - 32.0) - local_200;
      local_1c0 = 0x101;
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_208,0x200400b,&local_1b8,&local_198);
      if (local_16c < 1.0) {
        local_2c8 = CONCAT44((float)local_188 + 0.0,uStack_190._4_4_ + 0.0);
        local_2c0 = local_188._4_4_ + 2.0;
        FUN_1e5dcd4a740(param_1,&local_2c8);
      }
      pfVar2 = pfVar2 + 3;
    } while (pfVar2 != (float *)&local_258);
  }
  return param_1;
}

