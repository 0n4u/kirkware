/* Ghidra decompilation of payload RVA 0x194210.
   Recorded boundary 308 bytes; Ghidra body 308 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00194210(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  longlong *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  char cVar20;
  int iVar21;
  undefined8 *******pppppppuVar22;
  longlong *plVar23;
  longlong *plVar24;
  float *pfVar25;
  float *pfVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong *plVar29;
  undefined8 *puVar30;
  longlong *plVar31;
  longlong lVar32;
  int iVar33;
  longlong lVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  float fVar37;
  float fVar38;
  uint uVar39;
  float fVar40;
  float fVar41;
  undefined8 uStackX_8;
  float afStackX_10 [2];
  float afStackX_18 [2];
  undefined4 uVar42;
  undefined8 in_stack_fffffffffffffd48;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined8 uStack_298;
  float fStack_290;
  undefined8 *******pppppppuStack_288;
  undefined8 uStack_280;
  ulonglong uStack_278;
  ulonglong uStack_270;
  longlong *plStack_268;
  uint uStack_260;
  undefined4 uStack_25c;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 *******pppppppuStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  ulonglong uStack_220;
  longlong *plStack_218;
  uint uStack_210;
  undefined4 uStack_20c;
  ulonglong uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  ulonglong uStack_1f0;
  undefined *puStack_1e8;
  undefined8 uStack_1e0;
  longlong alStack_1d8 [2];
  longlong lStack_1c8;
  ulonglong uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  longlong alStack_1a8 [2];
  byte abStack_198 [56];
  longlong alStack_160 [13];
  undefined8 auStack_f8 [24];
  
  if ((DAT_00b6967b == '\0') || (_DAT_00b6b590 == _DAT_00b6b598)) {
    return;
  }
  if (((_DAT_00b6a2f8 < 0) ||
      ((int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b <= _DAT_00b6a2f8)) ||
     (*(int *)((longlong)_DAT_00b6a2f8 * 0x1a0 + _DAT_00b6b590) != 0x1d)) {
    iVar33 = _DAT_006fa79c;
    iVar21 = (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5);
    if ((_DAT_006fa79c < 0) || (iVar21 * -0x3b13b13b <= _DAT_006fa79c)) {
      if ((_DAT_006fa770 < 0) || (iVar21 * -0x3b13b13b <= _DAT_006fa770)) {
        FUN_00192ab0();
        _DAT_006fa79c = -1;
      }
      else {
        _DAT_00b6a2f8 = _DAT_006fa770;
        _DAT_006fa770 = -1;
        _DAT_006fa79c = -1;
      }
    }
    else {
      DAT_00b6942b = 1;
      _DAT_006fa770 = -1;
      _DAT_006fa79c = -1;
      _DAT_00b6a2f8 = iVar33;
    }
  }
  else {
    DAT_00b6970a = 0;
    _DAT_006fa908 = 0xffffffff;
    DAT_00b6942d = 0;
    _DAT_00b6b6b8 = 0;
    _DAT_00b6b6c0 = 0;
    FUN_00192ab0();
  }
  uVar18 = uRam00000000006839f8;
  uVar17 = _DAT_006839f0;
  uVar16 = uRam00000000006838d8;
  uVar15 = _DAT_006838d0;
  fVar14 = _DAT_006836e4;
  uVar35 = 0;
  uVar36 = (ulonglong)uStackX_8._4_4_;
joined_r0x00192cb6:
  if (DAT_00b6967b == '\0') {
    return;
  }
  uStackX_8 = (undefined8 *******)(uVar36 << 0x20);
  if (_DAT_00b6b590 == _DAT_00b6b598) {
    return;
  }
  if (_DAT_007ea8a8 == (longlong *)0x0) {
    return;
  }
  if (_DAT_007ea8b8 == 0) {
    return;
  }
  fVar38 = (float)*(double *)(_DAT_007ea8b8 + 0x10);
  uVar36 = uVar35;
  iVar21 = _DAT_00b6a2f8;
LAB_00192d4d:
  _DAT_00b6a2f8 = iVar21;
  lVar34 = _DAT_00b6b590;
  plVar24 = _DAT_00b69a00;
  uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
  iVar33 = (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b;
  if (iVar33 <= _DAT_00b6a2f8) {
    DAT_00b6967b = 0;
    return;
  }
  lVar32 = (longlong)_DAT_00b6a2f8 * 0x1a0;
  if (-1 < *(int *)(lVar32 + 0x14c + _DAT_00b6b590)) {
    iVar21 = _DAT_00b6a2f8 + 1;
    if (iVar21 < iVar33) {
      iVar9 = _DAT_00b6a2f8 + 2;
      do {
        iVar8 = iVar9;
        if (*(int *)((longlong)iVar21 * 0x1a0 + 0x14c + _DAT_00b6b590) < 0) break;
        iVar21 = iVar8;
        iVar9 = iVar8 + 1;
      } while (iVar8 < iVar33);
    }
    goto LAB_00192d4d;
  }
  iVar21 = *(int *)(lVar32 + _DAT_00b6b590);
  if (iVar21 == 0) {
    DAT_00b6967f = 0;
    DAT_00b6942c = 0;
    FUN_001a21b0();
    lVar1 = lVar32 + lVar34;
    FUN_0014a740(&DAT_00b69bb0,lVar1 + 4);
    _DAT_00b69c94 = *(float *)(lVar32 + 0x138 + lVar34);
    if (_DAT_00b69c94 <= 0.0) {
      _DAT_00b69c94 = 40.0;
    }
    if (_DAT_00b69bc8 != _DAT_00b69bd0) {
      _DAT_00b69bd0 = _DAT_00b69bc8;
    }
    DAT_00b69ac0 = 1;
    DAT_00b69ad0 = 1;
    _DAT_00b69b58 = 0;
    _DAT_00b69b5c = 0x100;
    _DAT_00b69ba0 = *(undefined8 *)(lVar1 + 4);
    _DAT_00b69ba8 = *(undefined4 *)(lVar1 + 0xc);
    _DAT_00b69bf8 = 0xfffffffe;
    _DAT_00b69c50 = 0;
    DAT_00b69c88 = *(undefined1 *)(lVar32 + 0x12d + lVar34);
    _DAT_00b69c8c = *(undefined4 *)(lVar32 + 0x130 + lVar34);
    DAT_00b69c90 = *(undefined1 *)(lVar32 + 0x134 + lVar34);
    _DAT_00b6b688 = _DAT_007d4a74;
    _DAT_00b6b690 = _DAT_007d4a7c;
    return;
  }
  if (iVar21 == 1) {
    if ((*(char *)(lVar32 + 0x124 + _DAT_00b6b590) != '\0') &&
       (0.0 < *(float *)(lVar32 + 0x128 + _DAT_00b6b590))) {
      _DAT_006fa990 = *(float *)(lVar32 + 0x128 + _DAT_00b6b590) / fVar14;
      DAT_00b6942f = 0;
      DAT_00b6967e = *(undefined1 *)(lVar32 + 300 + _DAT_00b6b590);
      DAT_00b69708 = 1;
      _DAT_00b6b5c0 = *(undefined8 *)(lVar32 + 0x10 + _DAT_00b6b590);
      _DAT_00b6b5c8 = *(undefined4 *)(lVar32 + 0x18 + _DAT_00b6b590);
      return;
    }
    _DAT_00b6b6a8 = *(undefined8 *)(lVar32 + 0x10 + _DAT_00b6b590);
    _DAT_00b6b6b0 = *(undefined4 *)(lVar32 + 0x18 + _DAT_00b6b590);
LAB_00193fdb:
    DAT_00b693ee = 1;
    DAT_00b6967c = 1;
    DAT_00b6967e = *(undefined1 *)(lVar32 + 300 + lVar34);
    return;
  }
  if (iVar21 == 2) {
    _DAT_00b6b6f4 = *(int *)(lVar32 + 0x1c + _DAT_00b6b590);
    fVar40 = *(float *)(lVar32 + 0x20 + _DAT_00b6b590);
    if (fVar40 <= 0.0) {
      _DAT_00b6b5d8 = 0.0;
    }
    else {
      _DAT_00b6b5d8 = fVar40 / fVar14 + fVar38;
    }
    DAT_00b693ec = fVar40 <= 0.0 && _DAT_00b6b6f4 != 0;
LAB_00192e28:
    cVar20 = FUN_00192ab0();
    iVar21 = _DAT_00b6a2f8;
    if (cVar20 == '\0') {
      DAT_00b6967b = 0;
      return;
    }
    goto LAB_00192d4d;
  }
  if (iVar21 == 3) {
    if (*(longlong *)(lVar32 + 0x40 + _DAT_00b6b590) != 0) {
      puVar30 = (undefined8 *)(_DAT_00b6b590 + 0x30 + lVar32);
      if (0xf < *(ulonglong *)(lVar32 + 0x48 + _DAT_00b6b590)) {
        puVar30 = (undefined8 *)*puVar30;
      }
      pppppppuStack_288 = (undefined8 *******)0x0;
      uStack_280 = 0;
      uStack_278 = 0;
      uStack_270 = 0;
      lVar34 = -1;
      do {
        lVar34 = lVar34 + 1;
      } while (*(char *)((longlong)puVar30 + lVar34) != '\0');
      FUN_0000ca90(&pppppppuStack_288);
      uStackX_8 = &pppppppuStack_288;
      pppppppuVar22 = &pppppppuStack_288;
      if (0xf < uStack_270) {
        pppppppuVar22 = pppppppuStack_288;
      }
      (**(code **)(*_DAT_007ea8a8 + 0x38))(_DAT_007ea8a8,pppppppuVar22);
      FUN_00010ce0(&pppppppuStack_288);
    }
    goto LAB_00192e28;
  }
  if (iVar21 == 5) {
    lVar1 = lVar32 + _DAT_00b6b590;
    if (*(longlong *)(lVar1 + 0x80) == 0) {
      lVar34 = _DAT_00b6b590 + 0x50 + lVar32;
      if (*(longlong *)(lVar34 + 0x10) != 0) {
        FUN_00197c30(lVar34,*(undefined1 *)(lVar32 + 0x90 + _DAT_00b6b590));
      }
      goto LAB_00192e28;
    }
    pppppppuStack_238 = (undefined8 *******)0x0;
    uStack_230 = 0;
    uStack_228 = 0;
    uStack_220 = 0;
    pppppppuStack_238 = (undefined8 *******)FUN_000108e0(0x20);
    uVar13 = uRam000000000066c9a4;
    uVar12 = uRam000000000066c9a0;
    uVar11 = uRam000000000066c99c;
    uStack_228 = uVar17;
    uStack_220 = uVar18;
    *(undefined4 *)pppppppuStack_238 = _DAT_0066c998;
    *(undefined4 *)((longlong)pppppppuStack_238 + 4) = uVar11;
    *(undefined4 *)(pppppppuStack_238 + 1) = uVar12;
    *(undefined4 *)((longlong)pppppppuStack_238 + 0xc) = uVar13;
    *(undefined4 *)(pppppppuStack_238 + 2) = _DAT_0066c9a8;
    *(undefined2 *)((longlong)pppppppuStack_238 + 0x14) = _DAT_0066c9ac;
    *(undefined1 *)((longlong)pppppppuStack_238 + 0x16) = 0;
    FUN_0000f400(&pppppppuStack_288,lVar1 + 0x70);
    if (uStack_278 < 4) {
LAB_00192fe6:
      bVar6 = true;
    }
    else {
      uStack_208 = 0;
      uStack_200 = 0;
      if (uStack_278 < uStack_278 - 4) {
LAB_001940f6:
        FUN_00020e30();
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      pppppppuVar22 = &pppppppuStack_288;
      if (0xf < uStack_270) {
        pppppppuVar22 = pppppppuStack_288;
      }
      uStack_1f8 = uVar15;
      uStack_1f0 = uVar16;
      uStack_208 = (ulonglong)*(uint *)((longlong)pppppppuVar22 + (uStack_278 - 4));
      uVar36 = 3;
      uVar27 = uVar35;
      do {
        uVar28 = uVar27 + 1;
        if (*(byte *)((longlong)&uStack_208 + uVar27) != *(byte *)(uVar27 + 0x6699f8)) {
          uVar39 = -(uint)(*(byte *)((longlong)&uStack_208 + uVar27) < *(byte *)(uVar27 + 0x6699f8))
                   | 1;
          break;
        }
        uVar27 = uVar28;
        uVar39 = 0;
      } while (uVar28 != 4);
      if (uVar39 != 0) goto LAB_00192fe6;
      bVar6 = false;
    }
    if (((uVar36 & 1) != 0) && (uVar36 = 0, 0xf < uStack_1f0)) {
      if ((uStack_1f0 + 1 < 0x1000) || ((uStack_208 - *(longlong *)(uStack_208 - 8)) - 8 < 0x20)) {
        FUN_0049c290();
        goto LAB_00193032;
      }
      FUN_004c2024(0,0,0,0,0);
LAB_00194111:
      FUN_004c2024(0,0,0,0,0);
LAB_00194126:
      FUN_004c2024(0,0,0,0,0);
LAB_0019413b:
      FUN_004c2024(0,0,0,0,0);
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
LAB_00193032:
    if (bVar6) {
      FUN_0002a7f0(&pppppppuStack_288,0x6699f8,4);
    }
    pppppppuVar22 = &pppppppuStack_288;
    if (0xf < uStack_270) {
      pppppppuVar22 = pppppppuStack_288;
    }
    FUN_0002a7f0(&pppppppuStack_238,pppppppuVar22,uStack_278);
    pppppppuVar22 = &pppppppuStack_238;
    if (0xf < uStack_220) {
      pppppppuVar22 = pppppppuStack_238;
    }
    in_stack_fffffffffffffd48 = CONCAT44(uVar42,1);
    FUN_00087bd0(alStack_1a8,pppppppuVar22,1,0x40,in_stack_fffffffffffffd48);
    *(undefined8 *)((longlong)alStack_1a8 + (longlong)*(int *)(alStack_1a8[0] + 4)) = 0x5f4098;
    *(int *)((longlong)alStack_1a8 + (longlong)*(int *)(alStack_1a8[0] + 4) + -4) =
         *(int *)(alStack_1a8[0] + 4) + -0xb0;
    if ((abStack_198[*(int *)(alStack_1a8[0] + 4)] & 6) == 0) {
      uStack_248 = 0;
      uStack_240 = CONCAT22(uStack_240._2_2_,1);
      plStack_268 = *(longlong **)((longlong)alStack_160 + (longlong)*(int *)(alStack_1a8[0] + 4));
      uStack_210._0_2_ = (ushort)(plStack_268 == (longlong *)0x0);
      uStack_1b8 = 0;
      uStack_1b4 = 0;
      uStack_1b0 = uStack_240;
      iStack_1ac = uStack_23c;
      uStack_260 = uStack_210;
      uStack_25c = uStack_20c;
      plStack_218 = plStack_268;
      FUN_00084d60(alStack_1d8,&plStack_268,&uStack_1b8);
      FUN_000cf900(alStack_1a8);
      if (lStack_1c8 != 0) {
        FUN_00197c30(alStack_1d8,*(undefined1 *)(lVar32 + 0x90 + lVar34));
      }
      if (0xf < uStack_1c0) {
        if ((0xfff < uStack_1c0 + 1) &&
           (0x1f < (alStack_1d8[0] - *(longlong *)(alStack_1d8[0] + -8)) - 8U)) goto LAB_00194111;
        FUN_0049c290();
      }
    }
    *(undefined8 *)((longlong)alStack_1a8 + (longlong)*(int *)(alStack_1a8[0] + 4)) = 0x5f4098;
    *(int *)((longlong)alStack_1a8 + (longlong)*(int *)(alStack_1a8[0] + 4) + -4) =
         *(int *)(alStack_1a8[0] + 4) + -0xb0;
    FUN_00086680(abStack_198);
    *(undefined8 *)((longlong)alStack_1a8 + (longlong)*(int *)(alStack_1a8[0] + 4)) = 0x5911e8;
    *(int *)((longlong)alStack_1a8 + (longlong)*(int *)(alStack_1a8[0] + 4) + -4) =
         *(int *)(alStack_1a8[0] + 4) + -0x18;
    auStack_f8[0] = 0x5911c8;
    FUN_004a07c4(auStack_f8);
    if (0xf < uStack_270) {
      if ((0xfff < uStack_270 + 1) &&
         (0x1f < (ulonglong)((longlong)pppppppuStack_288 + (-8 - (longlong)pppppppuStack_288[-1]))))
      goto LAB_00194126;
      FUN_0049c290();
    }
    uStack_278 = 0;
    uStack_270 = 0xf;
    pppppppuStack_288 = (undefined8 *******)((ulonglong)pppppppuStack_288 & 0xffffffffffffff00);
    if (0xf < uStack_220) {
      if ((0xfff < uStack_220 + 1) &&
         (0x1f < (ulonglong)((longlong)pppppppuStack_238 + (-8 - (longlong)pppppppuStack_238[-1]))))
      goto LAB_0019413b;
      FUN_0049c290();
    }
    goto LAB_00192e28;
  }
  if (iVar21 == 4) {
    _DAT_00b6b5ac = *(float *)(lVar32 + 0x24 + _DAT_00b6b590) / fVar14 + fVar38;
    cVar20 = FUN_00192ab0();
    if (cVar20 == '\0') {
      return;
    }
    if (0.0 < *(float *)(lVar32 + 0x24 + lVar34)) {
      return;
    }
    _DAT_00b6b5ac = 0.0;
    goto LAB_001937fe;
  }
  if (iVar21 == 6) {
    DAT_00b6967f = 1;
    _DAT_00b6b638 = *(undefined8 *)(lVar32 + 0x94 + _DAT_00b6b590);
    _DAT_00b6b640 = *(undefined4 *)(lVar32 + 0x9c + _DAT_00b6b590);
    _DAT_00b6b6e8 = *(undefined8 *)(lVar32 + 0xa0 + _DAT_00b6b590);
    _DAT_00b6b6f0 = *(undefined4 *)(lVar32 + 0xa8 + _DAT_00b6b590);
    return;
  }
  if (iVar21 == 7) {
    _DAT_006fa8f8 = *(undefined4 *)(lVar32 + 0xac + _DAT_00b6b590);
    DAT_00b6942c = 1;
    return;
  }
  if (iVar21 == 8) {
    _DAT_00b6b6b4 = *(undefined4 *)(lVar32 + 0xb0 + _DAT_00b6b590);
    _DAT_00b6b5bc = *(undefined4 *)(lVar32 + 0xb4 + _DAT_00b6b590);
    goto LAB_00192e28;
  }
  if (iVar21 == 9) {
    _DAT_00b69818 = *(undefined2 *)(lVar32 + 0xb8 + _DAT_00b6b590);
    _DAT_00b69788 = *(undefined2 *)(lVar32 + 0xba + _DAT_00b6b590);
    goto LAB_00192e28;
  }
  if (iVar21 == 10) {
    puVar30 = (undefined8 *)(lVar32 + 0xbc + _DAT_00b6b590);
    puVar2 = (undefined8 *)(lVar32 + 0xcc + _DAT_00b6b590);
    puVar3 = (undefined8 *)(lVar32 + 0xdc + _DAT_00b6b590);
    puVar4 = (undefined8 *)(lVar32 + 0xec + _DAT_00b6b590);
    puVar5 = (undefined8 *)(lVar32 + 0xfc + _DAT_00b6b590);
    fVar40 = *(float *)(lVar32 + 0x20 + _DAT_00b6b590);
    if (fVar40 <= 0.0) {
      _DAT_00b6b178 = 0.0;
    }
    else {
      _DAT_00b6b178 = fVar40 / fVar14 + fVar38;
    }
    DAT_00b6942e = 1;
    DAT_00b69679 = fVar40 <= 0.0;
    _DAT_00b69a10 = *puVar30;
    uRam0000000000b69a18 = puVar30[1];
    _DAT_00b69a20 = *puVar2;
    uRam0000000000b69a28 = puVar2[1];
    _DAT_00b69a30 = *puVar3;
    _DAT_00b69a38 = puVar3[1];
    _DAT_00b69a40 = *puVar4;
    _DAT_00b69a48 = puVar4[1];
    _DAT_00b69a50 = *puVar5;
    uRam0000000000b69a58 = puVar5[1];
    _DAT_00b69a60 = *(undefined4 *)(lVar32 + 0x10c + _DAT_00b6b590);
    return;
  }
  if (iVar21 == 0xb) {
    _DAT_006fa77c = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
LAB_00193316:
    iVar21 = *(int *)(lVar32 + 0x114 + _DAT_00b6b590);
LAB_0019331d:
    if ((-1 < iVar21) && (iVar21 < iVar33)) goto LAB_00192d4d;
  }
  else {
    if (iVar21 != 0xc) {
      if (iVar21 == 0xd) {
        _DAT_006fa998 = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        DAT_00b693ed = 1;
        _DAT_00b6b5a8 = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        _DAT_00b6b6c8 = *(undefined8 *)(lVar32 + 0xa0 + _DAT_00b6b590);
        _DAT_00b6b6d0 = *(undefined4 *)(lVar32 + 0xa8 + _DAT_00b6b590);
        _DAT_00b6b730 = *(undefined8 *)(lVar32 + 0x94 + _DAT_00b6b590);
        _DAT_00b6b738 = *(undefined4 *)(lVar32 + 0x9c + _DAT_00b6b590);
        return;
      }
      if (iVar21 == 0xe) {
        _DAT_006fa98c = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        goto LAB_00193316;
      }
      if (iVar21 == 0xf) {
        _DAT_006fa79c = *(int *)(lVar32 + 0x110 + _DAT_00b6b590);
        iVar21 = *(int *)(lVar32 + 0x114 + _DAT_00b6b590);
        _DAT_006fa770 = iVar21;
        goto LAB_0019331d;
      }
      if (iVar21 == 0x10) {
        fVar40 = *(float *)(lVar32 + 0x24 + _DAT_00b6b590);
        iVar21 = *(int *)(lVar32 + 0x110 + _DAT_00b6b590);
        if (0.0 < fVar40) {
          _DAT_006fa7f4 = iVar21;
          _DAT_00b6b5cc = fVar40 / fVar14 + fVar38;
          return;
        }
        _DAT_00b6b5cc = 0.0;
        _DAT_006fa7f4 = 0xffffffff;
        if (iVar21 < 0) {
          _DAT_006fa7f4 = 0xffffffff;
          _DAT_00b6b5cc = 0.0;
          return;
        }
        if (iVar33 <= iVar21) {
          _DAT_006fa7f4 = 0xffffffff;
          _DAT_00b6b5cc = 0.0;
          return;
        }
        DAT_00b6942b = 1;
        _DAT_00b6a2f8 = iVar21;
        goto LAB_001937fe;
      }
      if (iVar21 == 0x11) {
        _DAT_006fa774 = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        _DAT_006fa778 = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        DAT_00b69709 = 1;
        _DAT_00b6b648 = *(undefined4 *)(lVar32 + 0x11c + _DAT_00b6b590);
        _DAT_00b6b6d8 = *(undefined8 *)(lVar32 + 4 + _DAT_00b6b590);
        _DAT_00b6b6e0 = *(undefined4 *)(lVar32 + 0xc + _DAT_00b6b590);
        return;
      }
      if (iVar21 == 0x12) {
        _DAT_006fa780 = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        _DAT_006fa7f8 = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        DAT_0083c64e = 1;
        _DAT_00b6b6d4 = *(undefined4 *)(lVar32 + 0x120 + _DAT_00b6b590);
        return;
      }
      if (iVar21 == 0x13) {
        _DAT_006fa7c8 = *(float *)(lVar32 + 0x120 + _DAT_00b6b590);
        if (_DAT_006fa7c8 <= 0.0) {
          _DAT_006fa7c8 = _DAT_006834e0;
        }
        _DAT_006fa960 = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        _DAT_006fa9a0 = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        DAT_00b69428 = 1;
        _DAT_00b6b5f0 = *(undefined8 *)(lVar32 + 0x10 + _DAT_00b6b590);
        _DAT_00b6b5f8 = *(undefined4 *)(lVar32 + 0x18 + _DAT_00b6b590);
        return;
      }
      if (iVar21 == 0x14) {
        _DAT_006fa988 = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        _DAT_006fa994 = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        DAT_00b6967a = 1;
        _DAT_00b6b644 = *(undefined4 *)(lVar32 + 0x1c + _DAT_00b6b590);
        return;
      }
      if (iVar21 == 0x15) {
        _DAT_006fa784 = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        _DAT_006fa790 = *(undefined4 *)(lVar32 + 0x120 + _DAT_00b6b590);
        _DAT_006fa99c = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        DAT_00b6967d = 1;
        return;
      }
      if (iVar21 == 0x16) {
        _DAT_006fa8fc = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        _DAT_006fa90c = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        DAT_00b693ef = 1;
        return;
      }
      if (iVar21 == 0x17) {
        _DAT_006fa7fc = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        _DAT_006fa9ac = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        DAT_00b69429 = 1;
        return;
      }
      if (iVar21 == 0x18) {
        _DAT_006fa794 = *(float *)(lVar32 + 0x120 + _DAT_00b6b590);
        if (_DAT_006fa794 < 0.0) {
          _DAT_006fa794 = _DAT_00683520;
        }
        _DAT_006fa798 = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        _DAT_006fa904 = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        DAT_0083c64f = 1;
        return;
      }
      if (iVar21 == 0x19) {
        DAT_00b69678 = 1;
        puVar30 = (undefined8 *)(_DAT_00b6b590 + 0x150 + lVar32);
        if (puVar30 != (undefined8 *)&DAT_006fa8d8) {
          puVar2 = puVar30 + 2;
          if (0xf < (ulonglong)puVar30[3]) {
            puVar30 = (undefined8 *)*puVar30;
          }
          FUN_0002a700(&DAT_006fa8d8,puVar30,*puVar2);
        }
        _DAT_006fa788 = *(undefined4 *)(lVar32 + 0x114 + lVar34);
        _DAT_006fa964 = *(undefined4 *)(lVar32 + 0x110 + lVar34);
        return;
      }
      if (iVar21 == 0x1a) {
        DAT_00b6967b = 0;
        return;
      }
      if (iVar21 == 0x1b) {
        DAT_00b693eb = 1;
        _DAT_00b6b5b0 = *(undefined8 *)(lVar32 + 0x94 + _DAT_00b6b590);
        _DAT_00b6b5b8 = *(undefined4 *)(lVar32 + 0x9c + _DAT_00b6b590);
        _DAT_00b6b698 = *(undefined8 *)(lVar32 + 0xa0 + _DAT_00b6b590);
        _DAT_00b6b6a0 = *(undefined4 *)(lVar32 + 0xa8 + _DAT_00b6b590);
        puVar30 = (undefined8 *)(_DAT_00b6b590 + 0x170 + lVar32);
        if (puVar30 != (undefined8 *)0x6fa7d0) {
          puVar2 = puVar30 + 2;
          if (0xf < (ulonglong)puVar30[3]) {
            puVar30 = (undefined8 *)*puVar30;
          }
          FUN_0002a700(0x6fa7d0,puVar30,*puVar2);
        }
        _DAT_006fa7a4 = *(undefined4 *)(lVar32 + 0x114 + lVar34);
        _DAT_006fa7cc = *(undefined4 *)(lVar32 + 400 + lVar34);
        _DAT_006fa7f0 = *(undefined4 *)(lVar32 + 0x110 + lVar34);
        return;
      }
      if (iVar21 == 0x1c) {
        DAT_00b693e9 = 1;
        _DAT_006fa7a0 = *(float *)(lVar32 + 0x11c + _DAT_00b6b590);
        if (_DAT_006fa7a0 <= 0.0) {
          _DAT_006fa7a0 = _DAT_00683610;
        }
        _DAT_006fa900 = *(undefined4 *)(lVar32 + 0x110 + _DAT_00b6b590);
        _DAT_006fa9a4 = *(undefined4 *)(lVar32 + 0x114 + _DAT_00b6b590);
        puVar30 = (undefined8 *)(_DAT_00b6b590 + 0x170 + lVar32);
        if (puVar30 != (undefined8 *)0x6fa7a8) {
          puVar2 = puVar30 + 2;
          if (0xf < (ulonglong)puVar30[3]) {
            puVar30 = (undefined8 *)*puVar30;
          }
          FUN_0002a700(0x6fa7a8,puVar30,*puVar2);
        }
        _DAT_006fa78c = *(undefined4 *)(lVar32 + 400 + lVar34);
        return;
      }
      if (iVar21 == 0x1d) goto LAB_001936c9;
      if (iVar21 != 0x1e) goto LAB_00192e28;
      if ((((_DAT_007ea8a8 == (longlong *)0x0) || (_DAT_007ea8a0 == (longlong *)0x0)) ||
          (iVar21 = (**(code **)(*_DAT_007ea8a8 + 0x60))(), iVar21 < 0)) ||
         (_DAT_007ea8a0 == (longlong *)0x0)) {
        uStack_298 = 0;
        fStack_290 = 0.0;
      }
      else {
        plVar24 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar21);
        uStack_298 = 0;
        fStack_290 = 0.0;
        if ((plVar24 != (longlong *)0x0) &&
           (cVar20 = (**(code **)(*plVar24 + 0x418))(plVar24), cVar20 != '\0')) {
          in_stack_fffffffffffffd48 =
               CONCAT71((int7)((ulonglong)in_stack_fffffffffffffd48 >> 8),
                        *(undefined1 *)(lVar32 + 0x148 + lVar34));
          cVar20 = FUN_00192730(*(undefined4 *)(lVar32 + 400 + lVar34),lVar34 + 0x170 + lVar32,
                                &uStack_298,iVar21,in_stack_fffffffffffffd48);
          if (cVar20 != '\0') {
            uStack_2a0 = 0;
            pfVar25 = (float *)FUN_00007470(plVar24,&uStack_248);
            fVar40 = (float)uStack_298 - *pfVar25;
            fVar41 = uStack_298._4_4_ - pfVar25[1];
            uVar39 = (uint)(fStack_290 - pfVar25[2]) ^ _DAT_00684080;
            fVar38 = fVar41 * fVar41 + fVar40 * fVar40;
            if (fVar38 < 0.0) {
              fVar38 = (float)FUN_005695e0(fVar38);
            }
            else {
              fVar38 = SQRT(fVar38);
            }
            fVar37 = (float)FUN_00566610(uVar39,fVar38);
            fVar37 = fVar37 * _DAT_006835c4;
            uStack_2a8 = CONCAT44(uStack_2a8._4_4_,fVar37);
            fVar40 = (float)FUN_00566610(fVar41,fVar40);
            fVar38 = _DAT_006837c8;
            uStack_2a8 = CONCAT44(fVar40 * _DAT_006835c4,(float)uStack_2a8);
            afStackX_10[0] = 89.0;
            uStackX_8 = (undefined8 *******)CONCAT44(uStackX_8._4_4_,0xc2b20000);
            pfVar25 = (float *)&uStackX_8;
            if (_DAT_006837b8 <= fVar37) {
              pfVar25 = (float *)&uStack_2a8;
            }
            pfVar26 = afStackX_10;
            if (fVar37 <= _DAT_00683608) {
              pfVar26 = pfVar25;
            }
            fVar41 = *pfVar26;
            afStackX_18[0] = 180.0;
            uStackX_8 = (undefined8 *******)CONCAT44(uStackX_8._4_4_,0xc3340000);
            afStackX_10[0] = (float)FUN_004c2070(fVar40 * _DAT_006835c4,_DAT_006836a0);
            pfVar25 = (float *)&uStackX_8;
            if (fVar38 <= afStackX_10[0]) {
              pfVar25 = afStackX_10;
            }
            pfVar26 = afStackX_18;
            if (afStackX_10[0] <= _DAT_00683650) {
              pfVar26 = pfVar25;
            }
            if ((*(char *)(lVar32 + 0x124 + lVar34) != '\0') &&
               (0.0 < *(float *)(lVar32 + 0x128 + lVar34))) {
              _DAT_00b6b5c0 = CONCAT44(*pfVar26,fVar41);
              _DAT_006fa990 = *(float *)(lVar32 + 0x128 + lVar34) / fVar14;
              DAT_00b6942f = 0;
              DAT_00b6967e = *(undefined1 *)(lVar32 + 300 + lVar34);
              DAT_00b69708 = 1;
              _DAT_00b6b5c8 = 0;
              return;
            }
            _DAT_00b6b6a8 = CONCAT44(*pfVar26,fVar41);
            _DAT_00b6b6b0 = 0;
            goto LAB_00193fdb;
          }
        }
      }
      cVar20 = FUN_00192ab0();
      goto joined_r0x001934f0;
    }
    if (*(int *)(lVar32 + 0x118 + _DAT_00b6b590) != 0) {
      plVar29 = (longlong *)_DAT_00b69a00[1];
      uStack_260 = 0;
      cVar20 = *(char *)((longlong)plVar29 + 0x19);
      plStack_268 = plVar29;
      plVar23 = _DAT_00b69a00;
      while (plVar10 = plVar29, cVar20 == '\0') {
        bVar6 = _DAT_00b6a2f8 <= *(int *)((longlong)plVar10 + 0x1c);
        plVar29 = plVar10;
        plVar31 = plVar10;
        if (!bVar6) {
          plVar29 = plVar10 + 2;
          plVar31 = plVar23;
        }
        uStack_260 = (uint)bVar6;
        cVar20 = *(char *)(*plVar29 + 0x19);
        plVar29 = (longlong *)*plVar29;
        plStack_268 = plVar10;
        plVar23 = plVar31;
      }
      if ((*(char *)((longlong)plVar23 + 0x19) != '\0') ||
         (_DAT_00b6a2f8 < *(int *)((longlong)plVar23 + 0x1c))) {
        if (_DAT_00b69a08 == 0x666666666666666) {
          FUN_0002d740();
          goto LAB_001940f6;
        }
        puStack_1e8 = &DAT_00b69a00;
        uStack_1e0 = 0;
        puVar30 = (undefined8 *)FUN_0049bee4(0x28);
        *(int *)((longlong)puVar30 + 0x1c) = _DAT_00b6a2f8;
        *(undefined4 *)(puVar30 + 4) = 0;
        *puVar30 = plVar24;
        puVar30[1] = plVar24;
        puVar30[2] = plVar24;
        *(undefined2 *)(puVar30 + 3) = 0;
        uStack_1e0 = 0;
        plVar23 = (longlong *)FUN_0002e560(&DAT_00b69a00,&plStack_268,puVar30);
      }
      iVar21 = (int)plVar23[4];
      if (iVar21 < 1) {
        iVar21 = *(int *)(lVar32 + 0x118 + lVar34);
      }
      *(int *)(plVar23 + 4) = iVar21 + -1;
      if (iVar21 + -1 < 1) goto LAB_001934e9;
    }
    iVar21 = *(int *)(lVar32 + 0x110 + lVar34);
    if (iVar21 < 0) goto LAB_001934e9;
    iVar33 = (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5);
    if (SBORROW4(iVar21,iVar33 * -0x3b13b13b) != iVar21 + iVar33 * 0x3b13b13b < 0) {
      do {
        iVar9 = iVar21 + 1;
        if (*(int *)((longlong)iVar21 * 0x1a0 + 0x14c + _DAT_00b6b590) < 0) break;
        iVar21 = iVar9;
      } while (SBORROW4(iVar9,iVar33 * -0x3b13b13b) != iVar9 + iVar33 * 0x3b13b13b < 0);
      goto LAB_00192d4d;
    }
  }
LAB_001934e9:
  cVar20 = FUN_00192ab0();
joined_r0x001934f0:
  iVar21 = _DAT_00b6a2f8;
  if (cVar20 == '\0') {
    return;
  }
  goto LAB_00192d4d;
LAB_001936c9:
  uVar36 = uVar35;
  if ((_DAT_007ea8a8 == (longlong *)0x0) || (_DAT_007ea8a0 == (longlong *)0x0)) {
    iVar21 = -1;
  }
  else {
    iVar21 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    if ((-1 < iVar21) && (_DAT_007ea8a0 != (longlong *)0x0)) {
      uVar36 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar21);
    }
  }
  uStack_2a8 = 0;
  uStack_2a0 = 0;
  in_stack_fffffffffffffd48 =
       CONCAT71((int7)((ulonglong)in_stack_fffffffffffffd48 >> 8),
                *(undefined1 *)(lVar32 + 0x148 + lVar34));
  cVar20 = FUN_00192730(*(undefined4 *)(lVar32 + 400 + lVar34),lVar34 + 0x170 + lVar32,&uStack_2a8,
                        iVar21,in_stack_fffffffffffffd48);
  uVar42 = uStack_2a0;
  uVar19 = uStack_2a8;
  if (cVar20 != '\0') {
    DAT_00b6970a = 1;
    _DAT_006fa908 = _DAT_00b6a2f8;
    DAT_00b6942d = 0;
    _DAT_00b6b720 = uStack_2a8;
    _DAT_00b6b728 = uStack_2a0;
    _DAT_00b6b6b8 = uStack_2a8;
    _DAT_00b6b6c0 = uStack_2a0;
    FUN_001a21b0();
    FUN_0014a740(&DAT_00b69bb0,&uStack_2a8);
    _DAT_00b69ba0 = uVar19;
    _DAT_00b69ba8 = uVar42;
    DAT_00b69c88 = *(undefined1 *)(lVar32 + 0x12d + lVar34);
    _DAT_00b69c8c = *(undefined4 *)(lVar32 + 0x130 + lVar34);
    DAT_00b69c90 = *(undefined1 *)(lVar32 + 0x134 + lVar34);
    _DAT_00b69c94 = *(float *)(lVar32 + 0x138 + lVar34);
    if (_DAT_00b69c94 <= 0.0) {
      _DAT_00b69c94 = 40.0;
    }
    DAT_00b69ac0 = 1;
    DAT_00b69ad0 = 1;
    _DAT_00b69b5c = 0x100;
    _DAT_00b69c50 = 0;
    if (_DAT_00b69bc8 != _DAT_00b69bd0) {
      _DAT_00b69bd0 = _DAT_00b69bc8;
    }
    _DAT_00b69b58 = 0;
    _DAT_00b69bf8 = 0xfffffffe;
    _DAT_00b6b688 = _DAT_007d4a74;
    _DAT_00b6b690 = _DAT_007d4a7c;
    FUN_001a4d20(uVar36);
    return;
  }
  cVar20 = FUN_00192ab0();
  if (cVar20 == '\0') {
    return;
  }
LAB_001937fe:
  uVar36 = (ulonglong)uStackX_8 >> 0x20;
  goto joined_r0x00192cb6;
}

