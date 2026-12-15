/* Ghidra decompilation of payload RVA 0x75360.
   Recorded boundary 2276 bytes; Ghidra body 2276 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00075360(undefined8 param_1,undefined8 param_2,code *param_3,ulonglong param_4)

{
  char cVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lStack_290;
  uint uStack_288;
  uint uStack_284;
  ulonglong uStack_280;
  ulonglong uStack_278;
  longlong lStack_270;
  longlong lStack_268;
  ulonglong uStack_260;
  longlong *plStack_258;
  undefined1 auStack_250 [24];
  ulonglong uStack_238;
  ulonglong uStack_230;
  undefined4 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  code *pcStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  longlong lStack_1e8;
  code *pcStack_1e0;
  code *pcStack_1d8;
  code *pcStack_1d0;
  code *pcStack_1c8;
  longlong lStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  longlong lStack_178;
  undefined4 uStack_170;
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [40];
  undefined1 auStack_128 [24];
  undefined1 auStack_110 [24];
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [40];
  
  uStack_170 = 0;
  cVar1 = FUN_00055ca0(param_1,0xffffffff);
  if (cVar1 == '\0') {
    FUN_00055e80(param_1,1);
    lStack_178 = 0;
  }
  else {
    puVar3 = (ulonglong *)FUN_00055920(param_1,0xffffffff);
    uStack_238 = *puVar3 & 0x7fffffffffff;
    FUN_00055e80(param_1,1);
    FUN_00029bd0(auStack_250);
    FUN_0001e8b0(auStack_250,&uStack_238);
    FUN_00078f70(auStack_168);
    uStack_220 = FUN_00029bd0(auStack_a0);
    uStack_218 = uStack_220;
    uStack_210 = uStack_220;
    uVar4 = FUN_00078f50(auStack_168,&uStack_238);
    FUN_00079380(uVar4,uStack_210);
    thunk_FUN_0002a450(auStack_a0);
    uStack_260 = 0;
    while ((lVar5 = FUN_00079490(auStack_250), lVar5 != 0 && (uStack_260 < param_4))) {
      uStack_260 = uStack_260 + 1;
      puVar6 = (undefined8 *)FUN_0000e880(auStack_250,auStack_d0);
      uStack_208 = *puVar6;
      uVar4 = FUN_00060fb0(auStack_250,auStack_e0,uStack_208);
      plVar7 = (longlong *)FUN_0000eab0(uVar4);
      lStack_290 = *plVar7;
      if (*(char *)(lStack_290 + 9) == '\v') {
        pcStack_200 = param_3;
        cVar1 = (*param_3)(param_1,lStack_290);
        if (cVar1 != '\0') {
          uStack_1f0 = FUN_00060c00(auStack_168,auStack_c8,&lStack_290);
          uStack_1f8 = FUN_0000e870(auStack_168,auStack_d8);
          cVar1 = FUN_0000e860(uStack_1f0,uStack_1f8);
          if (cVar1 == '\0') {
            uVar4 = FUN_00078f50(auStack_168,&lStack_290);
            FUN_00036aa0(param_2,uVar4);
          }
          lStack_1e8 = lStack_290;
          FUN_0000e9c0(auStack_150);
          FUN_00078ee0(auStack_160);
          FUN_0000e9c0(auStack_250);
          return lStack_1e8;
        }
        FUN_000558b0(param_1,lStack_290,0);
        pcStack_1e0 = _DAT_007ea338;
        iVar2 = (*_DAT_007ea338)(param_1,0xffffffff);
        if (iVar2 == 0) {
          FUN_00055e80(param_1,1);
        }
        else {
          pcStack_1d8 = _DAT_007ea138;
          (*_DAT_007ea138)(param_1,0xfffffffe);
          FUN_000559b0(param_1,0xffffffff,0x661d88);
          pcStack_1d0 = _DAT_007ea138;
          (*_DAT_007ea138)(param_1,0xfffffffe);
          cVar1 = FUN_00055ca0(param_1,0xffffffff);
          if ((cVar1 == '\0') && (cVar1 = FUN_00055d40(param_1,0xffffffff), cVar1 == '\0')) {
            FUN_00055e80(param_1,1);
          }
          else {
            puVar3 = (ulonglong *)FUN_00055920(param_1,0xffffffff);
            uStack_230 = *puVar3 & 0x7fffffffffff;
            FUN_0001e8b0(auStack_250,&uStack_230);
            uVar4 = FUN_00078f50(auStack_168,&lStack_290);
            FUN_000793d0(auStack_128,uVar4);
            FUN_0000ca20(auStack_c0,0x662d40);
            thunk_FUN_000384d0(auStack_128,auStack_c0);
            thunk_FUN_00010ce0(auStack_c0);
            uVar4 = FUN_00078f50(auStack_168,&uStack_230);
            FUN_00036aa0(uVar4,auStack_128);
            FUN_00055e80(param_1,1);
            thunk_FUN_0002a450(auStack_128);
          }
        }
      }
      else if ((*(char *)(lStack_290 + 9) == '\b') && (*(char *)(lStack_290 + 10) == '\0')) {
        FUN_000558b0(param_1,lStack_290,0);
        for (uStack_280 = 1; uStack_280 <= *(byte *)(lStack_290 + 0xb); uStack_280 = uStack_280 + 1)
        {
          pcStack_1c8 = _DAT_007ea500;
          lStack_1c0 = (*_DAT_007ea500)(param_1,0xffffffff,uStack_280 & 0xffffffff);
          if (lStack_1c0 == 0) break;
          puVar3 = (ulonglong *)FUN_00055920(param_1,0xffffffff);
          uStack_278 = *puVar3 & 0x7fffffffffff;
          if (uStack_278 == 0) {
            FUN_00055e80(param_1,1);
            break;
          }
          if ((*(char *)(uStack_278 + 9) == '\v') ||
             ((*(char *)(uStack_278 + 9) == '\b' && (*(char *)(uStack_278 + 10) == '\0')))) {
            FUN_0001e8b0(auStack_250,&uStack_278);
            uVar4 = FUN_00078f50(auStack_168,&lStack_290);
            FUN_000793d0(auStack_110,uVar4);
            uStack_1b8 = FUN_00028fc0(auStack_68,uStack_280);
            uStack_1b0 = uStack_1b8;
            uStack_1a8 = FUN_0006abc0(auStack_88,0x662d18,uStack_1b8);
            uStack_1a0 = uStack_1a8;
            thunk_FUN_000384d0(auStack_110,uStack_1a8);
            thunk_FUN_00010ce0(auStack_88);
            thunk_FUN_00010ce0(auStack_68);
            uVar4 = FUN_00078f50(auStack_168,&uStack_278);
            FUN_00036aa0(uVar4,auStack_110);
            thunk_FUN_0002a450(auStack_110);
          }
          FUN_00055e80(param_1,1);
        }
        FUN_00055e80(param_1,1);
        lVar5 = *(longlong *)(lStack_290 + 0x20);
        lStack_268 = lVar5 + -0x68;
        uStack_228 = *(undefined4 *)(lVar5 + -0x34);
        uStack_284 = *(uint *)(lVar5 + -0x38);
        plStack_258 = (longlong *)(*(longlong *)(lVar5 + -0x48) + (ulonglong)uStack_284 * -8);
        for (uStack_288 = 0; uStack_288 < uStack_284; uStack_288 = uStack_288 + 1) {
          lStack_270 = *plStack_258;
          if ((lStack_270 != 0) &&
             ((*(char *)(lStack_270 + 9) == '\v' ||
              ((*(char *)(lStack_270 + 9) == '\b' && (*(char *)(lStack_270 + 10) == '\0')))))) {
            FUN_0001e8b0(auStack_250,&lStack_270);
            uVar4 = FUN_00078f50(auStack_168,&lStack_290);
            FUN_000793d0(auStack_f8,uVar4);
            uStack_198 = FUN_0006bc60(auStack_28,uStack_288 + 1);
            uStack_190 = uStack_198;
            uStack_188 = FUN_0006abc0(auStack_48,0x662d1c,uStack_198);
            uStack_180 = uStack_188;
            thunk_FUN_000384d0(auStack_f8,uStack_188);
            thunk_FUN_00010ce0(auStack_48);
            thunk_FUN_00010ce0(auStack_28);
            uVar4 = FUN_00078f50(auStack_168,&lStack_270);
            FUN_00036aa0(uVar4,auStack_f8);
            thunk_FUN_0002a450(auStack_f8);
          }
          plStack_258 = plStack_258 + 1;
        }
      }
    }
    lStack_178 = 0;
    FUN_0000e9c0(auStack_150);
    FUN_00078ee0(auStack_160);
    FUN_0000e9c0(auStack_250);
  }
  return lStack_178;
}

