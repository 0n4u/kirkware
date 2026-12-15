/* Ghidra decompilation of payload RVA 0x1B7560.
   Recorded boundary 1934 bytes; Ghidra body 1934 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_001b7560(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined8 *param_4,
            undefined8 *param_5,undefined1 param_6)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *****pppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  int iVar12;
  longlong *plVar13;
  longlong *plVar14;
  ulonglong uVar15;
  undefined8 ******ppppppuVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 in_stack_fffffffffffffd68;
  undefined4 uVar22;
  undefined8 *puStack_280;
  longlong *plStack_278;
  undefined1 auStack_270 [16];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined8 *****pppppuStack_238;
  undefined8 uStack_230;
  ulonglong uStack_228;
  ulonglong uStack_220;
  longlong lStack_218;
  longlong lStack_208;
  longlong lStack_200;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  longlong lStack_1c8;
  undefined4 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined2 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined2 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  float fStack_fc;
  longlong *plStack_d0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  longlong *plStack_60;
  
  puStack_280 = (undefined8 *)0x0;
  plStack_278 = (longlong *)0x0;
  auStack_270 = ZEXT816(0);
  puStack_280 = (undefined8 *)FUN_000108e0(0x20);
  uVar4 = uRam000000000066ddd8;
  auStack_270._8_8_ = uRam00000000006839b8;
  auStack_270._0_8_ = _DAT_006839b0;
  *puStack_280 = _DAT_0066ddd0;
  puStack_280[1] = uVar4;
  *(undefined2 *)(puStack_280 + 2) = _DAT_0066dde0;
  *(undefined1 *)((longlong)puStack_280 + 0x12) = 0;
  plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_258,&puStack_280);
  cVar9 = *(char *)(*plVar13 + 0x30);
  if (0xf < (ulonglong)auStack_270._8_8_) {
    if ((0xfff < auStack_270._8_8_ + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_280 + (-8 - puStack_280[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      goto LAB_001b7cdb;
    }
    FUN_0049c290();
  }
  if (cVar9 == '\0') {
    uVar10 = 1;
  }
  else {
    bVar3 = false;
    uVar10 = 0;
    uVar11 = 0;
    FUN_00057020(&lStack_208);
    lStack_218 = lStack_200;
    uVar19 = 0;
    lVar20 = -1;
    for (lVar21 = lStack_208; lVar21 != lStack_218; lVar21 = lVar21 + 0x28) {
      FUN_0000f400(&uStack_1e8,lVar21);
      lVar1 = *(longlong *)(lVar21 + 0x20);
      puStack_280 = (undefined8 *)0x0;
      plStack_278 = (longlong *)0x0;
      auStack_270 = ZEXT816(0);
      lStack_1c8 = lVar1;
      puStack_280 = (undefined8 *)FUN_000108e0(0x20);
      uVar4 = uRam0000000000643898;
      auStack_270._8_8_ = 0x1f;
      auStack_270._0_8_ = 0x11;
      *puStack_280 = _DAT_00643890;
      puStack_280[1] = uVar4;
      *(undefined1 *)(puStack_280 + 2) = DAT_006438a0;
      *(undefined1 *)((longlong)puStack_280 + 0x11) = 0;
      cVar9 = FUN_0014cb00(_DAT_00b6b160,lVar1,&puStack_280);
      pcVar2 = _DAT_007ea590;
      uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar9 != '\0') {
        plVar13 = *(longlong **)(lVar1 + 0x78);
        if ((param_3 == (longlong *)0x0) ||
           (plVar14 = (longlong *)(**(code **)(*param_3 + 0x20))(param_3),
           plVar14 == (longlong *)0x0)) {
          iVar12 = -1;
        }
        else {
          iVar12 = (**(code **)(*plVar14 + 0x48))(plVar14);
        }
        (*pcVar2)(lVar1,(double)iVar12);
        uStack_248 = *(undefined4 *)param_4;
        uStack_244 = *(undefined4 *)((longlong)param_4 + 4);
        uStack_240 = *(undefined4 *)(param_4 + 1);
        (**(code **)(*plVar13 + 0x188))(plVar13,&uStack_248);
        uStack_258 = *(undefined4 *)param_5;
        uStack_254 = *(undefined4 *)((longlong)param_5 + 4);
        uStack_250 = *(undefined4 *)(param_5 + 1);
        (**(code **)(*plVar13 + 0x188))(plVar13,&uStack_258);
        (*_DAT_007ea598)(lVar1,param_6);
        puStack_280 = (undefined8 *)0x0;
        plStack_278 = (longlong *)0x0;
        auStack_270 = ZEXT816(0);
        puStack_280 = (undefined8 *)FUN_000108e0(0x20);
        uVar4 = uRam0000000000643898;
        auStack_270._8_8_ = 0x1f;
        auStack_270._0_8_ = 0x11;
        *puStack_280 = _DAT_00643890;
        puStack_280[1] = uVar4;
        *(undefined1 *)(puStack_280 + 2) = DAT_006438a0;
        *(undefined1 *)((longlong)puStack_280 + 0x11) = 0;
        in_stack_fffffffffffffd68 = CONCAT44(uVar22,1);
        FUN_0014d410(_DAT_00b6b160,lVar1,&puStack_280,4,in_stack_fffffffffffffd68);
        cVar9 = FUN_00055c00(lVar1,0xffffffff);
        uVar10 = uVar11;
        if (cVar9 != '\0') {
          bVar3 = true;
          uVar10 = FUN_00052dc0(lVar1,0xffffffff);
        }
        FUN_00055e80(lVar1,1);
        uVar11 = uVar10;
      }
      FUN_00010ce0(&uStack_1e8);
    }
    if (bVar3) {
      FUN_0000eac0(&lStack_208);
    }
    else {
      uStack_128 = 0;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      uStack_108 = 0;
      uStack_148 = 0x643970;
      uStack_130 = 0;
      uStack_178 = 0;
      uStack_170 = 0;
      uStack_168 = 0;
      uStack_160 = 0;
      uStack_198 = *param_4;
      uStack_190 = *(undefined4 *)(param_4 + 1);
      fStack_188 = (float)*param_5 - (float)uStack_198;
      fStack_184 = *(float *)((longlong)param_5 + 4) - (float)((ulonglong)uStack_198 >> 0x20);
      fStack_180 = *(float *)(param_5 + 1) - *(float *)(param_4 + 1);
      uStack_150 = 0x101;
      uStack_140 = param_2;
      (**(code **)(*_DAT_007ea898 + 0x20))
                (_DAT_007ea898,&uStack_198,0x46004003,&uStack_148,&uStack_128);
      if (plStack_d0 != (longlong *)0x0) {
        lVar21 = FUN_0032de20(plStack_d0);
        pppppuStack_238 = (undefined8 ******)0x0;
        uStack_230 = 0;
        uStack_228 = 0;
        uStack_220 = 0;
        do {
          lVar20 = lVar20 + 1;
        } while (*(char *)(lVar21 + lVar20) != '\0');
        FUN_0000ca90(&pppppuStack_238,lVar21,lVar20);
        uVar8 = uStack_220;
        uVar7 = uStack_228;
        pppppuVar6 = pppppuStack_238;
        uVar5 = _DAT_00b6cb88;
        ppppppuVar16 = &pppppuStack_238;
        if (0xf < uStack_220) {
          ppppppuVar16 = (undefined8 ******)pppppuStack_238;
        }
        uVar15 = 0xcbf29ce484222325;
        uVar17 = uVar19;
        if (uStack_228 != 0) {
          do {
            uVar15 = (uVar15 ^ *(byte *)(uVar17 + (longlong)ppppppuVar16)) * 0x100000001b3;
            uVar17 = uVar17 + 1;
          } while (uVar17 < uStack_228);
        }
        uVar17 = *(ulonglong *)(_DAT_00b6cb98 + 8 + (uVar15 & _DAT_00b6cbb0) * 0x10);
        uVar18 = uVar19;
        if (uVar17 != _DAT_00b6cb88) {
          uVar15 = *(ulonglong *)(_DAT_00b6cb98 + (uVar15 & _DAT_00b6cbb0) * 0x10);
          while( true ) {
            plVar13 = (longlong *)(uVar17 + 0x10);
            if (0xf < *(ulonglong *)(uVar17 + 0x28)) {
              plVar13 = (longlong *)*plVar13;
            }
            ppppppuVar16 = &pppppuStack_238;
            if (0xf < uVar8) {
              ppppppuVar16 = (undefined8 ******)pppppuVar6;
            }
            if (((uVar7 == *(ulonglong *)(uVar17 + 0x20)) &&
                ((uVar18 = uVar17, uVar7 == 0 ||
                 (iVar12 = FUN_0056bbf0(ppppppuVar16,plVar13,uVar7), iVar12 == 0)))) ||
               (uVar18 = uVar19, uVar17 == uVar15)) break;
            uVar17 = *(ulonglong *)(uVar17 + 8);
          }
        }
        uVar19 = uVar5;
        if (uVar18 != 0) {
          uVar19 = uVar18;
        }
        if (0xf < uVar8) {
          ppppppuVar16 = (undefined8 ******)pppppuVar6;
          if ((0xfff < uVar8 + 1) &&
             (ppppppuVar16 = (undefined8 ******)pppppuVar6[-1],
             0x1f < (ulonglong)((longlong)pppppuVar6 + (-8 - (longlong)ppppppuVar16)))) {
LAB_001b7cdb:
            FUN_004c2024(0,0,0,0,0);
            pcVar2 = (code *)swi(3);
            uVar11 = (*pcVar2)();
            return uVar11;
          }
          FUN_0049c290(ppppppuVar16);
        }
        if (uVar19 != uVar5) {
          puStack_280 = (undefined8 *)0x643970;
          auStack_270._8_4_ = 0;
          plStack_278 = plStack_d0;
          lStack_1c8 = 0;
          uStack_1c0 = 0;
          uStack_1b8 = 0;
          uStack_1b0 = 0;
          uStack_b8 = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          uStack_1e8 = *param_4;
          uStack_1e0 = *(undefined4 *)(param_4 + 1);
          fStack_1d8 = (float)*param_5 - (float)uStack_1e8;
          fStack_1d4 = *(float *)((longlong)param_5 + 4) - (float)((ulonglong)uStack_1e8 >> 0x20);
          fStack_1d0 = *(float *)(param_5 + 1) - *(float *)(param_4 + 1);
          uStack_1a0 = 0x101;
          (**(code **)(*_DAT_007ea898 + 0x20))
                    (_DAT_007ea898,&uStack_1e8,0x46004003,&puStack_280,&uStack_b8);
          if ((plStack_60 == (longlong *)0x0) ||
             ((param_3 != (longlong *)0x0 && (plStack_60 != param_3)))) {
            uVar11 = 0;
          }
          else {
            uVar11 = 1;
          }
          FUN_0000eac0(&lStack_208);
          return uVar11;
        }
      }
      if ((plStack_d0 == param_3) || (_DAT_006832a4 <= fStack_fc)) {
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
      FUN_0000eac0(&lStack_208);
    }
  }
  return uVar10;
}

