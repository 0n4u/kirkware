/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccea1e0
 * RVA: 0xEA1E0
 * Ghidra symbol: FUN_1e5dccea1e0
 * Signature: undefined FUN_1e5dccea1e0(void)
 */

undefined4 FUN_1e5dccea1e0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  HANDLE local_2d8;
  code *local_2d0;
  code *local_2c8;
  undefined8 local_2c0;
  code *local_2b8;
  code *local_2b0;
  code *local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  code *local_270;
  code *local_268;
  code *local_260;
  undefined1 *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined1 *local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  code *local_220;
  code *local_218;
  undefined1 *local_210;
  undefined8 local_208;
  code *local_200;
  undefined8 local_1f8;
  undefined *local_1f0;
  undefined1 local_1e8 [8];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [8];
  undefined1 local_1c8 [24];
  undefined1 local_1b0 [32];
  undefined1 local_190 [8];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [8];
  undefined1 local_140 [32];
  undefined1 local_120 [16];
  undefined1 local_110 [32];
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_1f8 = FUN_1e5dcc57130(param_1);
  FUN_1e5dcc52d50(local_168,param_1,1);
  FUN_1e5dcc52e20(param_1,2);
  local_2e4 = FUN_1e5dcc53060(param_1,2);
  local_2e8 = 0;
  FUN_1e5dcc0ca20(local_1b0,&DAT_1e5dd26225c);
  FUN_1e5dcce6f90(local_190,&DAT_1e5dd243c45);
  FUN_1e5dcd029d0(local_1e0);
  local_1d0[0] = 1;
  FUN_1e5dcc29bd0(local_1c8);
  cVar1 = FUN_1e5dcc55ca0(param_1,3);
  if (cVar1 != '\0') {
    local_2d0 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,3,"method");
    local_2c8 = DAT_1e5dd3ea118;
    iVar2 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
    if (iVar2 != 0) {
      local_2c0 = FUN_1e5dcc557e0(local_110,param_1,0xffffffff);
      FUN_1e5dcc1eb30(local_1b0,local_2c0);
      thunk_FUN_1e5dcc10ce0(local_110);
    }
    FUN_1e5dcc55e80(param_1,1);
    local_2b8 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,3,"headers");
    cVar1 = FUN_1e5dcc55ca0(param_1,0xffffffff);
    if (cVar1 != '\0') {
      local_2b0 = DAT_1e5dd3ea458;
      (*DAT_1e5dd3ea458)(param_1);
      while( true ) {
        local_2a8 = DAT_1e5dd3ea3c0;
        iVar2 = (*DAT_1e5dd3ea3c0)(param_1,0xfffffffe);
        if (iVar2 == 0) break;
        local_2a0 = FUN_1e5dcc52d50(local_d0,param_1,0xffffffff);
        local_298 = local_2a0;
        local_280 = local_2a0;
        local_290 = FUN_1e5dcc52d50(local_f0,param_1,0xfffffffe);
        local_288 = local_290;
        local_278 = local_290;
        FUN_1e5dccff060(local_1e0,local_120,local_290,local_280);
        thunk_FUN_1e5dcc10ce0(local_f0);
        thunk_FUN_1e5dcc10ce0(local_d0);
        FUN_1e5dcc55e80(param_1,1);
      }
    }
    FUN_1e5dcc55e80(param_1,1);
    local_270 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,3,"parameters");
    cVar1 = FUN_1e5dcc55ca0(param_1,0xffffffff);
    if (cVar1 != '\0') {
      local_268 = DAT_1e5dd3ea458;
      (*DAT_1e5dd3ea458)(param_1);
      while( true ) {
        local_260 = DAT_1e5dd3ea3c0;
        iVar2 = (*DAT_1e5dd3ea3c0)(param_1,0xfffffffe);
        if (iVar2 == 0) break;
        local_258 = local_70;
        local_250 = FUN_1e5dcc52d50(local_258,param_1,0xffffffff);
        local_240 = local_50;
        local_248 = local_250;
        local_230 = local_250;
        local_238 = FUN_1e5dcc52d50(local_240,param_1,0xfffffffe);
        local_228 = local_238;
        FUN_1e5dcce6ff0(local_b0,local_238,local_230);
        FUN_1e5dcf5c950(local_1d0,local_b0);
        thunk_FUN_1e5dcc10ce0(local_90);
        thunk_FUN_1e5dcc10ce0(local_b0);
        FUN_1e5dcc55e80(param_1,1);
      }
    }
    FUN_1e5dcc55e80(param_1,1);
    local_220 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,3,&DAT_1e5dd269320);
    local_218 = DAT_1e5dd3ea118;
    iVar2 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
    if (iVar2 != 0) {
      local_210 = local_30;
      local_208 = FUN_1e5dcc557e0(local_210,param_1,0xffffffff);
      FUN_1e5dcce6ee0(local_148,local_208);
      FUN_1e5dcc1eb30(local_188,local_140);
      FUN_1e5dcc07670(local_148);
    }
    FUN_1e5dcc55e80(param_1,1);
    local_200 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,3,"progress");
    cVar1 = FUN_1e5dcc55cf0(param_1,0xffffffff);
    if (cVar1 != '\0') {
      local_2e8 = FUN_1e5dcc53060(param_1,0xffffffff);
    }
    FUN_1e5dcc55e80(param_1,1);
  }
  FUN_1e5dcc29aa0(local_1e8,&DAT_1e5dd2f9ff0);
  local_1f0 = &DAT_1e5dd7696d0;
  FUN_1e5dccff1c0(&DAT_1e5dd7696d0,&local_1f8,&local_2e4,&local_2e8,local_168,local_1b0,local_190,
                  local_1e0,local_1d0);
  uVar3 = FUN_1e5dcc794a0(&DAT_1e5dd3ea634);
  if (uVar3 < 4) {
    FUN_1e5dcc79070(&DAT_1e5dd3ea634,0);
    local_2d8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dccea910,(LPVOID)0x0,0,(LPDWORD)0x0
                            );
    if (local_2d8 != (HANDLE)0x0) {
      CloseHandle(local_2d8);
    }
  }
  local_2e0 = 0;
  FUN_1e5dcc29a90(local_1e8);
  FUN_1e5dcce7120(local_1d0);
  FUN_1e5dcce6ad0(local_1e0);
  FUN_1e5dcc07670(local_190);
  thunk_FUN_1e5dcc10ce0(local_1b0);
  thunk_FUN_1e5dcc10ce0(local_168);
  return local_2e0;
}

