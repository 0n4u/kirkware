/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccabee0
 * RVA: 0xABEE0
 * Ghidra symbol: FUN_1e5dccabee0
 * Signature: undefined FUN_1e5dccabee0(void)
 */

undefined4 FUN_1e5dccabee0(undefined8 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  bool bVar6;
  double dVar7;
  int local_314;
  int local_310;
  int local_30c;
  int local_308;
  float local_304;
  int local_300;
  int local_2fc;
  float local_2f8;
  float local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  code *local_2e0;
  code *local_2d8;
  code *local_2d0;
  code *local_2c8;
  code *local_2c0;
  code *local_2b8;
  undefined1 *local_2b0;
  undefined8 local_2a8;
  code *local_2a0;
  code *local_298;
  code *local_290;
  code *local_288;
  code *local_280;
  code *local_278;
  undefined1 local_270 [32];
  undefined1 local_250 [40];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8;
  undefined1 local_1e0 [88];
  undefined1 local_188;
  int local_180;
  int local_17c;
  float local_164;
  undefined4 local_160;
  undefined1 local_118 [280];
  
  local_2e8 = 0;
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_250,param_1,1);
  local_2e0 = DAT_1e5dd3ea108;
  dVar7 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_314 = (int)dVar7;
  local_2d8 = DAT_1e5dd3ea130;
  iVar3 = (*DAT_1e5dd3ea130)(param_1,3);
  if (iVar3 == 0) {
    local_300 = 0;
  }
  else {
    local_2d0 = DAT_1e5dd3ea128;
    dVar7 = (double)(*DAT_1e5dd3ea128)(param_1,3);
    local_300 = (int)dVar7;
  }
  local_310 = local_300;
  cVar1 = FUN_1e5dcc55b50(param_1,4,1);
  if (cVar1 == '\0') {
    local_2fc = 1;
  }
  else {
    local_2c8 = DAT_1e5dd3ea160;
    local_2fc = (*DAT_1e5dd3ea160)(param_1,4);
  }
  bVar6 = local_2fc != 0;
  local_2c0 = DAT_1e5dd3ea130;
  iVar3 = (*DAT_1e5dd3ea130)(param_1,5);
  if (iVar3 == 0) {
    local_2f8 = -1.0;
  }
  else {
    local_2b8 = DAT_1e5dd3ea128;
    dVar7 = (double)(*DAT_1e5dd3ea128)(param_1,5);
    local_2f8 = (float)dVar7;
  }
  local_304 = local_2f8;
  FUN_1e5dcca5d30(local_270,param_1,local_250,&DAT_1e5dd264c1c);
  if (DAT_1e5dd43c64d == '\0') {
    if (local_304 < 0.0) {
      lVar4 = FUN_1e5dcdc7770();
      local_2f4 = *(float *)(lVar4 + 0x54);
    }
    else {
      local_2f4 = local_304;
    }
    FUN_1e5dcdd6870(0,local_2f4);
    uVar5 = FUN_1e5dcc0f3c0(local_270);
    uVar2 = FUN_1e5dce0b170(uVar5,&local_314,&local_310,bVar6);
    local_288 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar2);
    local_280 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_314,0));
    local_278 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_310,0));
    local_2ec = 3;
    thunk_FUN_1e5dcc10ce0(local_270);
    thunk_FUN_1e5dcc10ce0(local_250);
    local_2f0 = local_2ec;
  }
  else {
    local_30c = local_314;
    local_308 = local_310;
    uVar2 = FUN_1e5dcca16d0(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_270,&local_30c,&local_308,
                            local_314,local_310);
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 0x13;
    FUN_1e5dcc2a060(local_208,local_270);
    FUN_1e5dcc2a060(local_1e0,local_250);
    local_180 = local_30c;
    local_17c = local_308;
    local_160 = 0;
    local_164 = local_304;
    local_2b0 = local_118;
    local_188 = bVar6;
    local_2a8 = FUN_1e5dcca2320(local_2b0,local_228);
    FUN_1e5dcca2260(local_2a8);
    local_2a0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar2);
    local_298 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_30c,0));
    local_290 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_308,0));
    local_2f0 = 3;
    FUN_1e5dcca2070(local_228);
    thunk_FUN_1e5dcc10ce0(local_270);
    thunk_FUN_1e5dcc10ce0(local_250);
  }
  return local_2f0;
}

