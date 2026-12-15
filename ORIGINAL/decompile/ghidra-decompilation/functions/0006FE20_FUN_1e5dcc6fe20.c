/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6fe20
 * RVA: 0x6FE20
 * Ghidra symbol: FUN_1e5dcc6fe20
 * Signature: undefined FUN_1e5dcc6fe20(void)
 */

undefined8 FUN_1e5dcc6fe20(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined8 *puVar5;
  byte local_288;
  undefined8 local_280;
  ulonglong local_278;
  ulonglong local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined8 local_250;
  ulonglong local_248;
  undefined4 local_240;
  code *local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  ulonglong *local_218;
  ulonglong *local_210;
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
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  code *local_178;
  longlong local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  ulonglong *local_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  ulonglong *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_240 = 0;
  FUN_1e5dcc52e20(param_1,1);
  cVar1 = FUN_1e5dcc6d4f0(param_1,1);
  if (cVar1 == '\0') {
    local_238 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"this function is not hooked");
    uVar2 = 0;
  }
  else {
    local_280 = FUN_1e5dcc57130(param_1);
    cVar1 = FUN_1e5dcc6d810(param_1,1);
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc6d930(param_1,1);
      if (cVar1 == '\0') {
        cVar1 = FUN_1e5dcc6da50(param_1,1);
        if (cVar1 != '\0') {
          local_110 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
          local_248 = *local_110 & 0x7fffffffffff;
          local_250 = *(undefined8 *)(local_248 + 0x28);
          FUN_1e5dcf006d0(*(undefined8 *)(local_248 + 0x28));
          local_108 = FUN_1e5dcc79150(&DAT_1e5dd769560,&local_280);
          FUN_1e5dcc60180(local_108,&local_250);
          local_100 = FUN_1e5dcc79150(&DAT_1e5dd769530,&local_280);
          FUN_1e5dcc60180(local_100,&local_250);
          local_f8 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_280);
          FUN_1e5dcc60180(local_f8,&local_250);
        }
      }
      else {
        uVar2 = FUN_1e5dcc55920(param_1,1);
        local_260 = FUN_1e5dcc6be80(uVar2);
        local_150 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_280);
        pcVar4 = (char *)FUN_1e5dcc61520(local_150,&local_260);
        if (*pcVar4 != '\0') {
          local_148 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
          local_138 = *local_148 & 0x7fffffffffff;
          local_140 = FUN_1e5dcc79150(&DAT_1e5dd769580,&local_280);
          puVar5 = (undefined8 *)FUN_1e5dcc79280(local_140,&local_260);
          *(undefined8 *)(local_138 + 0x28) = *puVar5;
        }
        local_130 = FUN_1e5dcc79150(&DAT_1e5dd769550,&local_280);
        puVar3 = (undefined4 *)FUN_1e5dcc60280(local_130,&local_260);
        FUN_1e5dcc530d0(param_1,*puVar3);
        local_128 = FUN_1e5dcc79150(&DAT_1e5dd769550,&local_280);
        FUN_1e5dcc60180(local_128,&local_260);
        local_120 = FUN_1e5dcc79150(&DAT_1e5dd769580,&local_280);
        FUN_1e5dcc60180(local_120,&local_260);
        local_118 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_280);
        FUN_1e5dcc60180(local_118,&local_260);
      }
    }
    else {
      uVar2 = FUN_1e5dcc55920(param_1,1);
      local_268 = FUN_1e5dcc6be80(uVar2);
      local_230 = FUN_1e5dcc79150(&DAT_1e5dd769540,&local_280);
      puVar3 = (undefined4 *)FUN_1e5dcc60280(local_230,&local_268);
      local_254 = *puVar3;
      local_228 = FUN_1e5dcc79150(&DAT_1e5dd769520,&local_280);
      puVar3 = (undefined4 *)FUN_1e5dcc60280(local_228,&local_268);
      local_258 = *puVar3;
      local_220 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_280);
      pcVar4 = (char *)FUN_1e5dcc61520(local_220,&local_268);
      if (*pcVar4 != '\0') {
        local_218 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
        local_270 = *local_218 & 0x7fffffffffff;
        FUN_1e5dcc55970(param_1,local_258);
        local_210 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
        local_278 = *local_210 & 0x7fffffffffff;
        local_170 = *(longlong *)(local_278 + 0x20) + -0x68;
        if (*(char *)(local_270 + 0xb) != *(char *)(local_278 + 0xb)) {
          FUN_1e5dcc55e80(param_1,1);
          local_178 = DAT_1e5dd3ea218;
          local_208 = FUN_1e5dcc17160(local_28,*(undefined1 *)(local_278 + 0xb));
          local_200 = local_208;
          local_1a8 = local_208;
          local_1f8 = FUN_1e5dcc17160(local_48,*(undefined1 *)(local_270 + 0xb));
          local_1f0 = local_1f8;
          local_1d8 = local_1f8;
          local_1e8 = FUN_1e5dcc0ca20(local_68,"expected same function upvalue count (");
          local_1e0 = local_1e8;
          local_1d0 = local_1e8;
          local_1c8 = FUN_1e5dcc5fa60(local_88,local_1e8,local_1d8);
          local_1c0 = local_1c8;
          local_1b8 = FUN_1e5dcc35a60(local_a8,local_1c8,&DAT_1e5dd262b38);
          local_1b0 = local_1b8;
          local_1a0 = local_1b8;
          local_198 = FUN_1e5dcc5fa60(local_c8,local_1b8,local_1a8);
          local_190 = local_198;
          local_188 = FUN_1e5dcc35a60(local_e8,local_198,&DAT_1e5dd25fc48);
          local_180 = local_188;
          uVar2 = FUN_1e5dcc0f3c0(local_188);
          (*local_178)(param_1,uVar2);
          thunk_FUN_1e5dcc10ce0(local_e8);
          thunk_FUN_1e5dcc10ce0(local_c8);
          thunk_FUN_1e5dcc10ce0(local_a8);
          thunk_FUN_1e5dcc10ce0(local_88);
          thunk_FUN_1e5dcc10ce0(local_68);
          thunk_FUN_1e5dcc10ce0(local_48);
          thunk_FUN_1e5dcc10ce0(local_28);
          return 0;
        }
        *(longlong *)(local_270 + 0x20) = *(longlong *)(local_278 + 0x20);
        *(undefined8 *)(local_270 + 0x10) = *(undefined8 *)(local_278 + 0x10);
        *(undefined1 *)(local_270 + 0xb) = *(undefined1 *)(local_278 + 0xb);
        for (local_288 = 0; local_288 < *(byte *)(local_278 + 0xb); local_288 = local_288 + 1) {
          *(undefined8 *)(local_270 + 0x28 + (ulonglong)local_288 * 8) =
               *(undefined8 *)(local_278 + 0x28 + (ulonglong)local_288 * 8);
        }
        FUN_1e5dcc55e80(param_1,1);
      }
      local_168 = FUN_1e5dcc79150(&DAT_1e5dd769540,&local_280);
      FUN_1e5dcc60180(local_168,&local_268);
      local_160 = FUN_1e5dcc79150(&DAT_1e5dd769520,&local_280);
      FUN_1e5dcc60180(local_160,&local_268);
      local_158 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_280);
      FUN_1e5dcc60180(local_158,&local_268);
      FUN_1e5dcc530d0(param_1,local_254);
      FUN_1e5dcc530d0(param_1,local_258);
    }
    local_f0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,1);
    uVar2 = 1;
  }
  return uVar2;
}

