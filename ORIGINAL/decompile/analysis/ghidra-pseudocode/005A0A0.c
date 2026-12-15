/* Ghidra decompilation of payload RVA 0x5A0A0.
   Recorded boundary 1659 bytes; Ghidra body 1659 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0005a0a0(undefined8 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined8 auStackX_8 [4];
  longlong lStack_288;
  longlong lStack_280;
  undefined4 uStack_274;
  undefined8 uStack_270;
  longlong lStack_268;
  undefined8 uStack_260;
  longlong lStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 *puStack_230;
  undefined8 uStack_228;
  code *pcStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  code *pcStack_208;
  longlong lStack_200;
  code *pcStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 *puStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  longlong lStack_1c0;
  code *pcStack_1b8;
  undefined1 *puStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  code *pcStack_180;
  code *pcStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  code *pcStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  code *pcStack_148;
  code *pcStack_140;
  code *pcStack_138;
  code *pcStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [40];
  
  auStackX_8[0] = param_1;
  uStack_270 = FUN_00057130(param_1);
  uStack_240 = FUN_00060130(0xb69490,auStack_118,&uStack_270);
  uStack_248 = FUN_0000e880(0xb69490,auStack_110);
  cVar1 = FUN_0000e860(uStack_240,uStack_248);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_00060280(0xb69490,&uStack_270);
    uStack_238 = auStackX_8[0];
    FUN_00055970(auStackX_8[0],*puVar2);
  }
  else {
    puStack_230 = auStack_68;
    uStack_228 = FUN_0000ca20(puStack_230,0x661e9c);
    FUN_00057550(uStack_228,0x59df0);
    FUN_00055e50(auStackX_8[0]);
    uStack_210 = FUN_000618d0(0x7ce8c0,auStackX_8);
    pcStack_220 = _DAT_007ea4f8;
    uStack_218 = (*_DAT_007ea4f8)(auStackX_8[0],0xffffffff);
    FUN_000608e0(uStack_210,auStack_108,&uStack_218);
    pcStack_208 = _DAT_007ea168;
    (*_DAT_007ea168)(auStackX_8[0],0xffffffff);
    uStack_274 = FUN_00053060(auStackX_8[0],0xffffffff);
    FUN_0005fed0(0xb69490,auStack_f8,&uStack_270,&uStack_274);
    uStack_260 = 0xb6b2f0;
    lStack_288 = FUN_0000eab0(0xb6b2f0);
    lStack_200 = FUN_0000eaa0(uStack_260);
    for (; lStack_288 != lStack_200; lStack_288 = lStack_288 + 0x28) {
      lStack_258 = lStack_288;
      FUN_00055ed0(auStackX_8[0],*(undefined8 *)(lStack_288 + 0x20));
      uStack_1e8 = FUN_000618d0(0x7ce8c0,auStackX_8);
      pcStack_1f8 = _DAT_007ea4f8;
      uStack_1f0 = (*_DAT_007ea4f8)(auStackX_8[0],0xffffffff);
      FUN_000608e0(uStack_1e8,auStack_e8,&uStack_1f0);
      puStack_1e0 = auStack_48;
      uStack_1d8 = FUN_0000f400(puStack_1e0,lStack_258);
      uStack_1c8 = auStackX_8[0];
      uStack_1d0 = uStack_1d8;
      FUN_00055a20(auStackX_8[0],0xfffffffe,uStack_1d8);
    }
    uStack_250 = 0xb6b308;
    lStack_280 = FUN_0000eab0(0xb6b308);
    lStack_1c0 = FUN_0000eaa0(uStack_250);
    for (; lStack_280 != lStack_1c0; lStack_280 = lStack_280 + 0x28) {
      lStack_268 = lStack_280;
      pcStack_1b8 = *(code **)(lStack_280 + 0x20);
      (*pcStack_1b8)(auStackX_8[0],_DAT_007ea198);
      puStack_1b0 = auStack_28;
      uStack_1a8 = FUN_0000f400(puStack_1b0,lStack_268);
      uStack_198 = auStackX_8[0];
      uStack_1a0 = uStack_1a8;
      FUN_00055a20(auStackX_8[0],0xfffffffe,uStack_1a8);
      pcStack_180 = _DAT_007ea120;
      uStack_190 = FUN_0000f3c0(lStack_268);
      uStack_188 = auStackX_8[0];
      (*pcStack_180)(auStackX_8[0],0xffffffff,uStack_190);
      cVar1 = FUN_00055b50(auStackX_8[0],0xffffffff,5);
      if (cVar1 != '\0') {
        uStack_168 = FUN_000618d0(0x7ce8c0,auStackX_8);
        pcStack_178 = _DAT_007ea4f8;
        uStack_170 = (*_DAT_007ea4f8)(auStackX_8[0],0xffffffff);
        FUN_000608e0(uStack_168,auStack_d8,&uStack_170);
      }
      FUN_00055e80(auStackX_8[0],1);
    }
    FUN_00055e50(auStackX_8[0]);
    uStack_150 = FUN_000618d0(0x7ce8c0,auStackX_8);
    pcStack_160 = _DAT_007ea4f8;
    uStack_158 = (*_DAT_007ea4f8)(auStackX_8[0],0xffffffff);
    FUN_000608e0(uStack_150,auStack_c8,&uStack_158);
    FUN_00055ed0(auStackX_8[0],0x59a60);
    pcStack_148 = _DAT_007ea158;
    (*_DAT_007ea158)(auStackX_8[0],0xfffffffe,0x661d88);
    FUN_00055ed0(auStackX_8[0],0x59bc0);
    pcStack_140 = _DAT_007ea158;
    (*_DAT_007ea158)(auStackX_8[0],0xfffffffe,0x661dd0);
    pcStack_138 = _DAT_007ea530;
    (*_DAT_007ea530)(auStackX_8[0],0xfffffffe);
    uStack_120 = FUN_000618d0(0x7ce8c0,auStackX_8);
    pcStack_130 = _DAT_007ea4f8;
    uStack_128 = (*_DAT_007ea4f8)(auStackX_8[0],0xffffffff);
    FUN_000608e0(uStack_120,auStack_b8,&uStack_128);
    FUN_0000efc0(auStack_a8);
    FUN_00059e50(auStackX_8[0],0xffffffff,auStack_a8);
    FUN_00006590(auStack_a8);
  }
  return;
}

