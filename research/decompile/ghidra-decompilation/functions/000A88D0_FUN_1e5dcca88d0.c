/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca88d0
 * RVA: 0xA88D0
 * Ghidra symbol: FUN_1e5dcca88d0
 * Signature: undefined FUN_1e5dcca88d0(void)
 */

undefined4 FUN_1e5dcca88d0(undefined8 param_1)

{
  undefined1 local_308;
  undefined1 local_307;
  undefined1 local_306;
  undefined1 local_305;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined1 *local_2f8;
  undefined8 local_2f0;
  code *local_2e8;
  code *local_2e0;
  undefined1 *local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  code *local_2b8;
  code *local_2b0;
  undefined1 local_2a8 [32];
  undefined1 local_288 [32];
  undefined1 local_268 [32];
  undefined1 local_248 [32];
  undefined1 local_228;
  undefined1 local_220 [88];
  undefined1 local_1c8;
  undefined1 local_158 [64];
  undefined1 local_118 [280];
  
  local_2fc = 0;
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_288,param_1,1);
  local_308 = FUN_1e5dcc52dc0(param_1,2);
  FUN_1e5dcca58c0(local_2a8,param_1,local_288,&DAT_1e5dd264b60);
  if (DAT_1e5dd43c64d == '\0') {
    local_2d8 = local_158;
    local_2d0 = FUN_1e5dcccf550(local_2d8,0);
    local_2c8 = local_2d0;
    local_2c0 = FUN_1e5dcc0f3c0(local_2a8);
    local_305 = FUN_1e5dce0a810(local_2c0,&local_308,0,0,local_2c8,0,0);
    local_2b8 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_305);
    local_2b0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_308);
    local_300 = 2;
    thunk_FUN_1e5dcc10ce0(local_2a8);
    thunk_FUN_1e5dcc10ce0(local_288);
    local_304 = local_300;
  }
  else {
    local_307 = local_308;
    local_306 = FUN_1e5dcca0500(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_2a8,&local_307,local_308);
    FUN_1e5dcca8280(local_268);
    FUN_1e5dcc2a060(local_268,&DAT_1e5dd2fa650);
    local_228 = 4;
    FUN_1e5dcc2a060(local_248,local_2a8);
    FUN_1e5dcc2a060(local_220,local_288);
    local_1c8 = local_307;
    local_2f8 = local_118;
    local_2f0 = FUN_1e5dcca2320(local_2f8,local_268);
    FUN_1e5dcca2260(local_2f0);
    local_2e8 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_306);
    local_2e0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_307);
    local_304 = 2;
    FUN_1e5dcca2070(local_268);
    thunk_FUN_1e5dcc10ce0(local_2a8);
    thunk_FUN_1e5dcc10ce0(local_288);
  }
  return local_304;
}

