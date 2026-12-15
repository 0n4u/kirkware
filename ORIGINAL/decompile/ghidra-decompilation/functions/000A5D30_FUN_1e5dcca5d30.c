/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca5d30
 * RVA: 0xA5D30
 * Ghidra symbol: FUN_1e5dcca5d30
 * Signature: undefined FUN_1e5dcca5d30(void)
 */

undefined8
FUN_1e5dcca5d30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 local_298 [4];
  uint local_294;
  int local_290;
  int local_28c;
  int *local_288;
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
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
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
  
  local_294 = 0;
  FUN_1e5dcca56c0(local_188,param_2);
  local_280 = FUN_1e5dcc0ca20(local_108,param_4);
  local_278 = local_280;
  local_270 = FUN_1e5dcc35a60(local_128,local_280,&DAT_1e5dd263b5c);
  local_268 = local_270;
  local_260 = FUN_1e5dcc5f9f0(local_148,local_270,local_188);
  local_258 = local_260;
  local_250 = FUN_1e5dcc35a60(local_168,local_260,&DAT_1e5dd263b5c);
  local_248 = local_250;
  FUN_1e5dcc5f9f0(local_1a8,local_250,param_3);
  thunk_FUN_1e5dcc10ce0(local_168);
  thunk_FUN_1e5dcc10ce0(local_148);
  thunk_FUN_1e5dcc10ce0(local_128);
  thunk_FUN_1e5dcc10ce0(local_108);
  puVar2 = local_298;
  for (lVar1 = 1; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_230 = FUN_1e5dcc0f2d0(local_1a8);
  local_288 = (int *)FUN_1e5dcc0f260(&DAT_1e5dd769680,local_1a8);
  local_290 = *local_288;
  *local_288 = *local_288 + 1;
  local_28c = local_290;
  local_240 = FUN_1e5dcc17160(local_28,local_290);
  local_238 = local_240;
  local_1b8 = local_240;
  local_228 = FUN_1e5dcc28fc0(local_48,local_230);
  local_220 = local_228;
  local_1e8 = local_228;
  local_218 = FUN_1e5dcc0ca20(local_68,param_4);
  local_210 = local_218;
  local_208 = FUN_1e5dcc6abc0(local_88,&DAT_1e5dd263ff8,local_218);
  local_200 = local_208;
  local_1f8 = FUN_1e5dcc35a60(local_a8,local_208,&DAT_1e5dd26308c);
  local_1f0 = local_1f8;
  local_1e0 = local_1f8;
  local_1d8 = FUN_1e5dcc5fa60(local_c8,local_1f8,local_1e8);
  local_1d0 = local_1d8;
  local_1c8 = FUN_1e5dcc35a60(local_e8,local_1d8,&DAT_1e5dd26308c);
  local_1c0 = local_1c8;
  local_1b0 = local_1c8;
  FUN_1e5dcc5fa60(param_1,local_1c8,local_1b8);
  local_294 = local_294 | 1;
  thunk_FUN_1e5dcc10ce0(local_e8);
  thunk_FUN_1e5dcc10ce0(local_c8);
  thunk_FUN_1e5dcc10ce0(local_a8);
  thunk_FUN_1e5dcc10ce0(local_88);
  thunk_FUN_1e5dcc10ce0(local_68);
  thunk_FUN_1e5dcc10ce0(local_48);
  thunk_FUN_1e5dcc10ce0(local_28);
  thunk_FUN_1e5dcc10ce0(local_1a8);
  thunk_FUN_1e5dcc10ce0(local_188);
  return param_1;
}

