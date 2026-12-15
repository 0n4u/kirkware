/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca58c0
 * RVA: 0xA58C0
 * Ghidra symbol: FUN_1e5dcca58c0
 * Signature: undefined FUN_1e5dcca58c0(void)
 */

undefined8
FUN_1e5dcca58c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 local_308 [4];
  uint local_304;
  int local_300;
  int local_2fc;
  int *local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8 [32];
  undefined1 local_1c8 [32];
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  local_304 = 0;
  FUN_1e5dcca56c0(local_1c8,param_2);
  local_2f0 = FUN_1e5dcc0ca20(local_148,param_4);
  local_2e8 = local_2f0;
  local_2e0 = FUN_1e5dcc35a60(local_168,local_2f0,&DAT_1e5dd263b5c);
  local_2d8 = local_2e0;
  local_2d0 = FUN_1e5dcc5f9f0(local_188,local_2e0,local_1c8);
  local_2c8 = local_2d0;
  local_2c0 = FUN_1e5dcc35a60(local_1a8,local_2d0,&DAT_1e5dd263b5c);
  local_2b8 = local_2c0;
  FUN_1e5dcc5f9f0(local_1e8,local_2c0,param_3);
  thunk_FUN_1e5dcc10ce0(local_1a8);
  thunk_FUN_1e5dcc10ce0(local_188);
  thunk_FUN_1e5dcc10ce0(local_168);
  thunk_FUN_1e5dcc10ce0(local_148);
  puVar2 = local_308;
  for (lVar1 = 1; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_2a0 = FUN_1e5dcc0f2d0(local_1e8);
  local_2f8 = (int *)FUN_1e5dcc0f260(&DAT_1e5dd769680,local_1e8);
  local_300 = *local_2f8;
  *local_2f8 = *local_2f8 + 1;
  local_2fc = local_300;
  local_2b0 = FUN_1e5dcc17160(local_28,local_300);
  local_2a8 = local_2b0;
  local_1f8 = local_2b0;
  local_298 = FUN_1e5dcc28fc0(local_48,local_2a0);
  local_290 = local_298;
  local_228 = local_298;
  local_288 = FUN_1e5dcc0ca20(local_68,param_4);
  local_280 = local_288;
  local_258 = local_288;
  local_278 = FUN_1e5dcca5590(local_88,param_3);
  local_270 = local_278;
  local_268 = FUN_1e5dcc35a60(local_a8,local_278,&DAT_1e5dd263ff8);
  local_260 = local_268;
  local_250 = local_268;
  local_248 = FUN_1e5dcc5fa60(local_c8,local_268,local_258);
  local_240 = local_248;
  local_238 = FUN_1e5dcc35a60(local_e8,local_248,&DAT_1e5dd26308c);
  local_230 = local_238;
  local_220 = local_238;
  local_218 = FUN_1e5dcc5fa60(local_108,local_238,local_228);
  local_210 = local_218;
  local_208 = FUN_1e5dcc35a60(local_128,local_218,&DAT_1e5dd26308c);
  local_200 = local_208;
  local_1f0 = local_208;
  FUN_1e5dcc5fa60(param_1,local_208,local_1f8);
  local_304 = local_304 | 1;
  thunk_FUN_1e5dcc10ce0(local_128);
  thunk_FUN_1e5dcc10ce0(local_108);
  thunk_FUN_1e5dcc10ce0(local_e8);
  thunk_FUN_1e5dcc10ce0(local_c8);
  thunk_FUN_1e5dcc10ce0(local_a8);
  thunk_FUN_1e5dcc10ce0(local_88);
  thunk_FUN_1e5dcc10ce0(local_68);
  thunk_FUN_1e5dcc10ce0(local_48);
  thunk_FUN_1e5dcc10ce0(local_28);
  thunk_FUN_1e5dcc10ce0(local_1e8);
  thunk_FUN_1e5dcc10ce0(local_1c8);
  return param_1;
}

