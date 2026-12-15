/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccab3c0
 * RVA: 0xAB3C0
 * Ghidra symbol: FUN_1e5dccab3c0
 * Signature: undefined FUN_1e5dccab3c0(void)
 */

undefined4 FUN_1e5dccab3c0(undefined8 param_1)

{
  double dVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  float local_6f4;
  float local_6f0;
  undefined1 local_690 [40];
  undefined1 local_668 [64];
  undefined1 local_628;
  undefined4 local_5ac;
  float local_5a4;
  undefined1 local_558 [64];
  undefined1 local_518;
  undefined1 local_510 [200];
  undefined1 local_448 [64];
  undefined1 local_408;
  undefined1 local_400 [200];
  undefined1 local_338 [272];
  undefined1 local_228 [272];
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_690,param_1,1);
  iVar4 = (*DAT_1e5dd3ea130)(param_1,2);
  if (iVar4 == 0) {
    local_6f4 = -1.0;
  }
  else {
    dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,2);
    local_6f4 = (float)dVar1;
  }
  if (DAT_1e5dd43c64d == '\0') {
    if (local_6f4 < 0.0) {
      lVar6 = FUN_1e5dcdc7770();
      local_6f0 = *(float *)(lVar6 + 0x54);
    }
    else {
      local_6f0 = local_6f4;
    }
    FUN_1e5dcdd6870(0,local_6f0);
    FUN_1e5dce08980(&DAT_1e5dd264bf0);
    pcVar2 = DAT_1e5dd3ea598;
    uVar3 = FUN_1e5dccab230(local_690);
    (*pcVar2)(param_1,uVar3);
    thunk_FUN_1e5dcc10ce0(local_690);
  }
  else {
    FUN_1e5dcca8280(local_668);
    FUN_1e5dcc2a060(local_668,&DAT_1e5dd2fa650);
    local_628 = 10;
    local_5ac = 0;
    local_5a4 = local_6f4;
    uVar5 = FUN_1e5dcca2320(local_338,local_668);
    FUN_1e5dcca2260(uVar5);
    FUN_1e5dcca8280(local_448);
    FUN_1e5dcc2a060(local_448,&DAT_1e5dd2fa650);
    local_408 = 2;
    FUN_1e5dcc2d530(local_400,&DAT_1e5dd264bf0);
    uVar5 = FUN_1e5dcca2320(local_228,local_448);
    FUN_1e5dcca2260(uVar5);
    FUN_1e5dcca8280(local_558);
    FUN_1e5dcc2a060(local_558,&DAT_1e5dd2fa650);
    local_518 = 7;
    FUN_1e5dcc2a060(local_510,local_690);
    uVar5 = FUN_1e5dcca2320(local_118,local_558);
    FUN_1e5dcca2260(uVar5);
    (*DAT_1e5dd3ea598)(param_1,0);
    FUN_1e5dcca2070(local_558);
    FUN_1e5dcca2070(local_448);
    FUN_1e5dcca2070(local_668);
    thunk_FUN_1e5dcc10ce0(local_690);
  }
  return 1;
}

