/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc70980
 * RVA: 0x70980
 * Ghidra symbol: FUN_1e5dcc70980
 * Signature: undefined FUN_1e5dcc70980(void)
 */

undefined8 FUN_1e5dcc70980(undefined8 param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  byte local_268;
  undefined8 local_258;
  ulonglong local_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined8 local_238;
  ulonglong *local_230;
  ulonglong *local_228;
  undefined8 local_220;
  ulonglong local_218;
  undefined4 local_210;
  code *local_208;
  undefined8 local_200;
  code *local_1f8;
  undefined8 local_1f0;
  ulonglong *local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  code *local_150;
  longlong local_148;
  undefined8 local_140;
  undefined8 local_138;
  code *local_130;
  ulonglong local_128;
  undefined8 local_120;
  ulonglong *local_118;
  undefined8 local_110;
  code *local_108;
  undefined8 local_100;
  code *local_f8;
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_210 = 0;
  FUN_1e5dcc52e20(param_1,1);
  cVar1 = FUN_1e5dcc6d4f0(param_1,1);
  if (cVar1 == '\0') {
    local_208 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"this function is not hooked");
    return 0;
  }
  local_258 = FUN_1e5dcc57130(param_1);
  cVar1 = FUN_1e5dcc6d810(param_1,1);
  if (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc6d930(param_1,1);
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc6da50(param_1,1);
      if (cVar1 != '\0') {
        local_118 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
        local_218 = *local_118 & 0x7fffffffffff;
        local_238 = *(undefined8 *)(local_218 + 0x28);
        local_110 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_258);
        pcVar2 = (char *)FUN_1e5dcc61520(local_110,&local_238);
        if (*pcVar2 != '\0') {
          local_108 = DAT_1e5dd3ea598;
          (*DAT_1e5dd3ea598)(param_1,0);
          return 1;
        }
        FUN_1e5dcf00990(*(undefined8 *)(local_218 + 0x28));
        local_100 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_258);
        puVar6 = (undefined1 *)FUN_1e5dcc61520(local_100,&local_238);
        *puVar6 = 1;
      }
    }
    else {
      local_228 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
      local_220 = FUN_1e5dcc6be80(local_228);
      local_138 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_258);
      pcVar2 = (char *)FUN_1e5dcc61520(local_138,&local_220);
      if (*pcVar2 != '\0') {
        local_130 = DAT_1e5dd3ea598;
        (*DAT_1e5dd3ea598)(param_1,0);
        return 1;
      }
      local_128 = *local_228 & 0x7fffffffffff;
      *(code **)(local_128 + 0x28) = FUN_1e5dcc6e120;
      local_120 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_258);
      puVar6 = (undefined1 *)FUN_1e5dcc61520(local_120,&local_220);
      *puVar6 = 1;
    }
  }
  else {
    local_230 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
    local_240 = FUN_1e5dcc6be80(local_230);
    local_200 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_258);
    pcVar2 = (char *)FUN_1e5dcc61520(local_200,&local_240);
    if (*pcVar2 != '\0') {
      local_1f8 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,0);
      return 1;
    }
    local_250 = *local_230 & 0x7fffffffffff;
    local_1f0 = FUN_1e5dcc79150(&DAT_1e5dd769540,&local_258);
    puVar3 = (undefined4 *)FUN_1e5dcc60280(local_1f0,&local_240);
    local_248 = *puVar3;
    FUN_1e5dcc55970(param_1,local_248);
    local_1e8 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
    uVar4 = *local_1e8 & 0x7fffffffffff;
    local_148 = *(longlong *)(uVar4 + 0x20) + -0x68;
    if (*(char *)(local_250 + 0xb) != *(char *)(uVar4 + 0xb)) {
      FUN_1e5dcc55e80(param_1,1);
      local_150 = DAT_1e5dd3ea218;
      local_1e0 = FUN_1e5dcc17160(local_30,*(undefined1 *)(uVar4 + 0xb));
      local_1d8 = local_1e0;
      local_180 = local_1e0;
      local_1d0 = FUN_1e5dcc17160(local_50,*(undefined1 *)(local_250 + 0xb));
      local_1c8 = local_1d0;
      local_1b0 = local_1d0;
      local_1c0 = FUN_1e5dcc0ca20(local_70,"expected same function upvalue count (");
      local_1b8 = local_1c0;
      local_1a8 = local_1c0;
      local_1a0 = FUN_1e5dcc5fa60(local_90,local_1c0,local_1b0);
      local_198 = local_1a0;
      local_190 = FUN_1e5dcc35a60(local_b0,local_1a0,&DAT_1e5dd262b38);
      local_188 = local_190;
      local_178 = local_190;
      local_170 = FUN_1e5dcc5fa60(local_d0,local_190,local_180);
      local_168 = local_170;
      local_160 = FUN_1e5dcc35a60(local_f0,local_170,&DAT_1e5dd25fc48);
      local_158 = local_160;
      uVar5 = FUN_1e5dcc0f3c0(local_160);
      (*local_150)(param_1,uVar5);
      thunk_FUN_1e5dcc10ce0(local_f0);
      thunk_FUN_1e5dcc10ce0(local_d0);
      thunk_FUN_1e5dcc10ce0(local_b0);
      thunk_FUN_1e5dcc10ce0(local_90);
      thunk_FUN_1e5dcc10ce0(local_70);
      thunk_FUN_1e5dcc10ce0(local_50);
      thunk_FUN_1e5dcc10ce0(local_30);
      return 0;
    }
    *(longlong *)(local_250 + 0x20) = *(longlong *)(uVar4 + 0x20);
    *(undefined8 *)(local_250 + 0x10) = *(undefined8 *)(uVar4 + 0x10);
    *(undefined1 *)(local_250 + 0xb) = *(undefined1 *)(uVar4 + 0xb);
    for (local_268 = 0; local_268 < *(byte *)(uVar4 + 0xb); local_268 = local_268 + 1) {
      *(undefined8 *)(local_250 + 0x28 + (ulonglong)local_268 * 8) =
           *(undefined8 *)(uVar4 + 0x28 + (ulonglong)local_268 * 8);
    }
    local_140 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_258);
    puVar6 = (undefined1 *)FUN_1e5dcc61520(local_140,&local_240);
    *puVar6 = 1;
  }
  local_f8 = DAT_1e5dd3ea598;
  (*DAT_1e5dd3ea598)(param_1,1);
  return 1;
}

