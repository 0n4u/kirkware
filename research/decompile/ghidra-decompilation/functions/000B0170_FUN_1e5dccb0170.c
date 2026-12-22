/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb0170
 * RVA: 0xB0170
 * Ghidra symbol: FUN_1e5dccb0170
 * Signature: undefined FUN_1e5dccb0170(void)
 */

undefined4 FUN_1e5dccb0170(undefined8 param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  float fVar11;
  float fVar12;
  float local_310;
  float local_30c;
  undefined1 local_2f0 [8];
  code *local_2e8;
  code *local_2e0;
  code *local_2d8;
  code *local_2d0;
  code *local_2c8;
  code *local_2c0;
  code *local_2b8;
  code *local_2b0;
  code *local_2a8;
  undefined1 *local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined1 local_278 [16];
  undefined1 local_268 [8];
  undefined1 local_260 [8];
  undefined1 local_258 [8];
  undefined1 local_250 [8];
  undefined1 local_248 [16];
  undefined1 local_238 [64];
  undefined1 local_1f8;
  float local_194;
  float local_17c;
  float local_178;
  float local_174;
  undefined1 local_16c [24];
  float local_154;
  float local_150;
  undefined1 local_128 [280];
  
  FUN_1e5dcca54e0(param_1);
  local_2e8 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  fVar11 = (float)dVar1;
  local_2e0 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  fVar12 = (float)dVar1;
  local_2d8 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  local_2d0 = DAT_1e5dd3ea108;
  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,4);
  FUN_1e5dcc19040(local_278,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  cVar4 = FUN_1e5dcca3b60(param_1,5,local_278);
  if (cVar4 == '\0') {
    local_2c8 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"expected color table for draw_rect");
  }
  else {
    local_2c0 = DAT_1e5dd3ea130;
    iVar5 = (*DAT_1e5dd3ea130)(param_1,6);
    if (iVar5 == 0) {
      local_310 = 0.0;
    }
    else {
      local_2b8 = DAT_1e5dd3ea128;
      dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,6);
      local_310 = (float)dVar3;
    }
    local_2b0 = DAT_1e5dd3ea130;
    iVar5 = (*DAT_1e5dd3ea130)(param_1,7);
    if (iVar5 == 0) {
      local_30c = 1.0;
    }
    else {
      local_2a8 = DAT_1e5dd3ea128;
      dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,7);
      local_30c = (float)dVar3;
    }
    if (DAT_1e5dd43c64d == '\0') {
      local_280 = FUN_1e5dcdd3920();
      FUN_1e5dcdd3590(local_2f0);
      uVar7 = FUN_1e5dcc93480(local_248,local_278);
      uVar6 = thunk_FUN_1e5dcdc7170(uVar7);
      uVar7 = FUN_1e5dcc3e330(local_250,fVar11 + (float)dVar1,fVar12 + (float)dVar2);
      local_290 = FUN_1e5dcc93450(local_268,local_2f0,uVar7);
      uVar7 = FUN_1e5dcc3e330(local_260,fVar11,fVar12);
      local_288 = FUN_1e5dcc93450(local_258,local_2f0,uVar7);
      FUN_1e5dcdf9eb0(local_280,local_288,local_290,uVar6,local_310,0,local_30c);
    }
    else {
      FUN_1e5dcca8280(local_238);
      FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
      local_1f8 = 0x1d;
      local_17c = fVar11;
      local_178 = fVar12;
      local_154 = (float)dVar1;
      local_150 = (float)dVar2;
      local_194 = local_310;
      local_174 = local_30c;
      puVar9 = local_278;
      puVar10 = local_16c;
      for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      local_2a0 = local_128;
      local_298 = FUN_1e5dcca2320(local_2a0,local_238);
      FUN_1e5dcca2260(local_298);
      FUN_1e5dcca2070(local_238);
    }
  }
  return 0;
}

