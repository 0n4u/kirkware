/* Ghidra decompilation of payload RVA 0x8F20.
   Recorded boundary 1945 bytes; Ghidra body 1945 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_00008f20(undefined8 param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *****pppppuVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 ******ppppppuVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined1 uStack0000000000000028;
  undefined8 in_stack_fffffffffffffd68;
  undefined4 uVar20;
  undefined8 *puStack_280;
  longlong *plStack_278;
  undefined1 auStack_270 [16];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  ulonglong uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined8 *****pppppuStack_230;
  undefined8 uStack_228;
  ulonglong uStack_220;
  ulonglong uStack_218;
  ulonglong uStack_208;
  ulonglong uStack_200;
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
  uVar3 = uRam0000000000643600;
  auStack_270._8_8_ = uRam00000000006839c8;
  auStack_270._0_8_ = _DAT_006839c0;
  *puStack_280 = _DAT_006435f8;
  puStack_280[1] = uVar3;
  *(undefined2 *)(puStack_280 + 2) = _DAT_00643608;
  *(undefined1 *)((longlong)puStack_280 + 0x12) = DAT_0064360a;
  *(undefined1 *)((longlong)puStack_280 + 0x13) = 0;
  plVar10 = (longlong *)FUN_00010600(0xb6e200,&uStack_258,&puStack_280);
  cVar7 = *(char *)(*plVar10 + 0x30);
  if (0xf < (ulonglong)auStack_270._8_8_) {
    if ((0xfff < auStack_270._8_8_ + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_280 + (-8 - puStack_280[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      goto LAB_000096a6;
    }
    FUN_0049c290();
  }
  if (cVar7 == '\0') {
    uVar8 = 1;
  }
  else {
    bVar2 = false;
    uVar8 = 0;
    uStack0000000000000028 = 0;
    FUN_00057020(&uStack_208);
    uStack_248 = uStack_200;
    uVar17 = 0;
    lVar18 = -1;
    for (uVar19 = uStack_208; uVar19 != uStack_248; uVar19 = uVar19 + 0x28) {
      FUN_0000f400(&uStack_1e8,uVar19);
      lVar12 = *(longlong *)(uVar19 + 0x20);
      puStack_280 = (undefined8 *)0x0;
      plStack_278 = (longlong *)0x0;
      auStack_270 = ZEXT816(0);
      lStack_1c8 = lVar12;
      puStack_280 = (undefined8 *)FUN_000108e0(0x20);
      uVar3 = uRam0000000000643898;
      auStack_270._8_8_ = 0x1f;
      auStack_270._0_8_ = 0x11;
      *puStack_280 = _DAT_00643890;
      puStack_280[1] = uVar3;
      *(undefined1 *)(puStack_280 + 2) = DAT_006438a0;
      *(undefined1 *)((longlong)puStack_280 + 0x11) = 0;
      cVar7 = FUN_0014cb00(_DAT_00b6b160,lVar12,&puStack_280);
      pcVar1 = _DAT_007ea590;
      uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar7 != '\0') {
        plVar10 = *(longlong **)(lVar12 + 0x78);
        if ((param_2 == (longlong *)0x0) ||
           (plVar11 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2),
           plVar11 == (longlong *)0x0)) {
          iVar9 = -1;
        }
        else {
          iVar9 = (**(code **)(*plVar11 + 0x48))(plVar11);
        }
        (*pcVar1)(lVar12,(double)iVar9);
        uStack_240 = *(undefined4 *)param_3;
        uStack_23c = *(undefined4 *)((longlong)param_3 + 4);
        uStack_238 = *(undefined4 *)(param_3 + 1);
        (**(code **)(*plVar10 + 0x188))(plVar10,&uStack_240);
        uStack_258 = *(undefined4 *)param_4;
        uStack_254 = *(undefined4 *)((longlong)param_4 + 4);
        uStack_250 = *(undefined4 *)(param_4 + 1);
        (**(code **)(*plVar10 + 0x188))(plVar10,&uStack_258);
        (*_DAT_007ea598)(lVar12,0);
        puStack_280 = (undefined8 *)0x0;
        plStack_278 = (longlong *)0x0;
        auStack_270 = ZEXT816(0);
        puStack_280 = (undefined8 *)FUN_000108e0(0x20);
        uVar3 = uRam0000000000643898;
        auStack_270._8_8_ = 0x1f;
        auStack_270._0_8_ = 0x11;
        *puStack_280 = _DAT_00643890;
        puStack_280[1] = uVar3;
        *(undefined1 *)(puStack_280 + 2) = DAT_006438a0;
        *(undefined1 *)((longlong)puStack_280 + 0x11) = 0;
        in_stack_fffffffffffffd68 = CONCAT44(uVar20,1);
        FUN_0014d410(_DAT_00b6b160,lVar12,&puStack_280,4,in_stack_fffffffffffffd68);
        cVar7 = FUN_00055c00(lVar12,0xffffffff);
        if (cVar7 != '\0') {
          bVar2 = true;
          uStack0000000000000028 = FUN_00052dc0(lVar12,0xffffffff);
        }
        FUN_00055e80(lVar12,1);
        uVar8 = uStack0000000000000028;
      }
      FUN_00010ce0(&uStack_1e8);
    }
    if (bVar2) {
      FUN_0000eac0(&uStack_208);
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
      uStack_198 = *param_3;
      uStack_190 = *(undefined4 *)(param_3 + 1);
      fStack_188 = (float)*param_4 - (float)uStack_198;
      fStack_184 = *(float *)((longlong)param_4 + 4) - (float)((ulonglong)uStack_198 >> 0x20);
      fStack_180 = *(float *)(param_4 + 1) - *(float *)(param_3 + 1);
      uStack_150 = 0x101;
      uStack_140 = param_1;
      (**(code **)(*_DAT_007ea898 + 0x20))
                (_DAT_007ea898,&uStack_198,0x46004003,&uStack_148,&uStack_128);
      if (plStack_d0 != (longlong *)0x0) {
        lVar12 = FUN_0032de20(plStack_d0);
        pppppuStack_230 = (undefined8 ******)0x0;
        uStack_228 = 0;
        uStack_220 = 0;
        uStack_218 = 0;
        do {
          lVar18 = lVar18 + 1;
        } while (*(char *)(lVar12 + lVar18) != '\0');
        FUN_0000ca90(&pppppuStack_230,lVar12,lVar18);
        uVar6 = uStack_218;
        uVar5 = uStack_220;
        pppppuVar4 = pppppuStack_230;
        uVar19 = _DAT_00b6cb88;
        ppppppuVar14 = &pppppuStack_230;
        if (0xf < uStack_218) {
          ppppppuVar14 = (undefined8 ******)pppppuStack_230;
        }
        uVar13 = 0xcbf29ce484222325;
        uVar15 = uVar17;
        if (uStack_220 != 0) {
          do {
            uVar13 = (uVar13 ^ *(byte *)(uVar15 + (longlong)ppppppuVar14)) * 0x100000001b3;
            uVar15 = uVar15 + 1;
          } while (uVar15 < uStack_220);
        }
        uVar15 = *(ulonglong *)(_DAT_00b6cb98 + 8 + (uVar13 & _DAT_00b6cbb0) * 0x10);
        uVar16 = uVar17;
        if (uVar15 != _DAT_00b6cb88) {
          uVar13 = *(ulonglong *)(_DAT_00b6cb98 + (uVar13 & _DAT_00b6cbb0) * 0x10);
          uStack_248 = uVar13;
          while( true ) {
            plVar10 = (longlong *)(uVar15 + 0x10);
            if (0xf < *(ulonglong *)(uVar15 + 0x28)) {
              plVar10 = (longlong *)*plVar10;
            }
            ppppppuVar14 = &pppppuStack_230;
            if (0xf < uVar6) {
              ppppppuVar14 = (undefined8 ******)pppppuVar4;
            }
            if (((uVar5 == *(ulonglong *)(uVar15 + 0x20)) &&
                ((uVar16 = uVar15, uVar5 == 0 ||
                 (iVar9 = FUN_0056bbf0(ppppppuVar14,plVar10,uVar5), uVar13 = uStack_248, iVar9 == 0)
                 ))) || (uVar16 = uVar17, uVar15 == uVar13)) break;
            uVar15 = *(ulonglong *)(uVar15 + 8);
          }
        }
        uVar17 = uVar19;
        if (uVar16 != 0) {
          uVar17 = uVar16;
        }
        if (0xf < uVar6) {
          ppppppuVar14 = (undefined8 ******)pppppuVar4;
          if ((0xfff < uVar6 + 1) &&
             (ppppppuVar14 = (undefined8 ******)pppppuVar4[-1],
             0x1f < (ulonglong)((longlong)pppppuVar4 + (-8 - (longlong)ppppppuVar14)))) {
LAB_000096a6:
            FUN_004c2024(0,0,0,0,0);
            pcVar1 = (code *)swi(3);
            uVar8 = (*pcVar1)();
            return uVar8;
          }
          FUN_0049c290(ppppppuVar14);
        }
        if (uVar17 != uVar19) {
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
          uStack_1e8 = *param_3;
          uStack_1e0 = *(undefined4 *)(param_3 + 1);
          fStack_1d8 = (float)*param_4 - (float)uStack_1e8;
          fStack_1d4 = *(float *)((longlong)param_4 + 4) - (float)((ulonglong)uStack_1e8 >> 0x20);
          fStack_1d0 = *(float *)(param_4 + 1) - *(float *)(param_3 + 1);
          uStack_1a0 = 0x101;
          (**(code **)(*_DAT_007ea898 + 0x20))
                    (_DAT_007ea898,&uStack_1e8,0x46004003,&puStack_280,&uStack_b8);
          if ((plStack_60 == (longlong *)0x0) ||
             ((param_2 != (longlong *)0x0 && (plStack_60 != param_2)))) {
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
          }
          FUN_0000eac0(&uStack_208);
          return uVar8;
        }
      }
      if ((plStack_d0 == param_2) || (_DAT_006832a4 <= fStack_fc)) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      FUN_0000eac0(&uStack_208);
    }
  }
  return uVar8;
}

