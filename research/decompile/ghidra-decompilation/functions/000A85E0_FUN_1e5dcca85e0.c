/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca85e0
 * RVA: 0xA85E0
 * Ghidra symbol: FUN_1e5dcca85e0
 * Signature: undefined FUN_1e5dcca85e0(void)
 */

undefined4 FUN_1e5dcca85e0(undefined8 param_1)

{
  double dVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float local_2e4;
  float local_2e0;
  undefined1 local_278 [32];
  undefined1 local_258 [32];
  undefined1 local_238 [16];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8;
  undefined1 local_1e0 [116];
  float local_16c;
  float local_168;
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_258,param_1,1);
  iVar4 = (*DAT_1e5dd3ea130)(param_1,2);
  if (iVar4 == 0) {
    local_2e4 = 0.0;
  }
  else {
    dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,2);
    local_2e4 = (float)dVar1;
  }
  iVar4 = (*DAT_1e5dd3ea130)(param_1,3);
  if (iVar4 == 0) {
    local_2e0 = 0.0;
  }
  else {
    dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,3);
    local_2e0 = (float)dVar1;
  }
  FUN_1e5dcca58c0(local_278,param_1,local_258,&DAT_1e5dd264b5c);
  pcVar2 = DAT_1e5dd3ea598;
  if (DAT_1e5dd43c64d == '\0') {
    uVar5 = FUN_1e5dcc3e330(local_238,local_2e4,local_2e0);
    uVar6 = FUN_1e5dcc0f3c0(local_278);
    uVar3 = FUN_1e5dce095d0(uVar6,uVar5);
    (*pcVar2)(param_1,uVar3);
    thunk_FUN_1e5dcc10ce0(local_278);
    thunk_FUN_1e5dcc10ce0(local_258);
  }
  else {
    uVar3 = FUN_1e5dcca09c0(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_278);
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 3;
    FUN_1e5dcc2a060(local_208,local_278);
    FUN_1e5dcc2a060(local_1e0,local_258);
    local_16c = local_2e4;
    local_168 = local_2e0;
    uVar5 = FUN_1e5dcca2320(local_118,local_228);
    FUN_1e5dcca2260(uVar5);
    (*DAT_1e5dd3ea598)(param_1,uVar3);
    FUN_1e5dcca2070(local_228);
    thunk_FUN_1e5dcc10ce0(local_278);
    thunk_FUN_1e5dcc10ce0(local_258);
  }
  return 1;
}

