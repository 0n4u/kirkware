/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccafdf0
 * RVA: 0xAFDF0
 * Ghidra symbol: FUN_1e5dccafdf0
 * Signature: undefined FUN_1e5dccafdf0(void)
 */

undefined4 FUN_1e5dccafdf0(undefined8 param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  float local_308;
  undefined1 local_2e8 [8];
  code *local_2e0;
  code *local_2d8;
  code *local_2d0;
  code *local_2c8;
  code *local_2c0;
  code *local_2b8;
  code *local_2b0;
  undefined1 *local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined1 local_280 [16];
  undefined1 local_270 [8];
  undefined1 local_268 [8];
  undefined1 local_260 [8];
  undefined1 local_258 [8];
  undefined1 local_250 [24];
  undefined1 local_238 [64];
  undefined1 local_1f8;
  float local_17c;
  float local_178;
  float local_174;
  undefined1 local_16c [16];
  float local_15c;
  float local_158;
  undefined1 local_128 [280];
  
  FUN_1e5dcca54e0(param_1);
  local_2e0 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  local_2d8 = DAT_1e5dd3ea108;
  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_2d0 = DAT_1e5dd3ea108;
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  local_2c8 = DAT_1e5dd3ea108;
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,4);
  FUN_1e5dcc19040(local_280,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  cVar6 = FUN_1e5dcca3b60(param_1,5,local_280);
  if (cVar6 == '\0') {
    local_2c0 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"expected color table for draw_line");
  }
  else {
    local_2b8 = DAT_1e5dd3ea130;
    iVar7 = (*DAT_1e5dd3ea130)(param_1,6);
    if (iVar7 == 0) {
      local_308 = 1.0;
    }
    else {
      local_2b0 = DAT_1e5dd3ea128;
      dVar5 = (double)(*DAT_1e5dd3ea128)(param_1,6);
      local_308 = (float)dVar5;
    }
    if (DAT_1e5dd43c64d == '\0') {
      local_288 = FUN_1e5dcdd3920();
      FUN_1e5dcdd3590(local_2e8);
      uVar9 = FUN_1e5dcc93480(local_250,local_280);
      uVar8 = thunk_FUN_1e5dcdc7170(uVar9);
      uVar9 = FUN_1e5dcc3e330(local_270,(float)dVar3,(float)dVar4);
      local_298 = FUN_1e5dcc93450(local_268,local_2e8,uVar9);
      uVar9 = FUN_1e5dcc3e330(local_260,(float)dVar1,(float)dVar2);
      local_290 = FUN_1e5dcc93450(local_258,local_2e8,uVar9);
      FUN_1e5dcdf9d50(local_288,local_290,local_298,uVar8,local_308);
    }
    else {
      FUN_1e5dcca8280(local_238);
      FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
      local_1f8 = 0x1c;
      local_17c = (float)dVar1;
      local_178 = (float)dVar2;
      local_15c = (float)dVar3;
      local_158 = (float)dVar4;
      local_174 = local_308;
      puVar11 = local_280;
      puVar12 = local_16c;
      for (lVar10 = 0x10; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      local_2a8 = local_128;
      local_2a0 = FUN_1e5dcca2320(local_2a8,local_238);
      FUN_1e5dcca2260(local_2a0);
      FUN_1e5dcca2070(local_238);
    }
  }
  return 0;
}

