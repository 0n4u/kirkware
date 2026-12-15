/* Ghidra decompilation of payload RVA 0x1944E0.
   Recorded boundary 10778 bytes; Ghidra body 10778 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001944e0(longlong param_1)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  undefined8 ******ppppppuVar4;
  undefined1 *puVar5;
  short sVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong *plVar13;
  undefined8 uVar14;
  float *pfVar15;
  ulonglong uVar16;
  longlong *plVar17;
  float *pfVar18;
  float *pfVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined1 *puVar22;
  float *pfVar23;
  longlong *plVar24;
  longlong lVar25;
  longlong lVar26;
  undefined *puVar27;
  float *pfVar28;
  undefined8 *******pppppppuVar29;
  longlong lVar30;
  longlong lVar31;
  float *pfVar32;
  float *pfVar33;
  uint uVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float afStackX_8 [2];
  undefined8 uStackX_10;
  float afStackX_18 [2];
  ulonglong in_stack_fffffffffffffcf8;
  undefined8 uStack_2f8;
  float fStack_2f0;
  undefined8 uStack_2e8;
  float fStack_2e0;
  undefined8 uStack_2d8;
  undefined4 uStack_2d0;
  undefined8 ******ppppppuStack_2c8;
  undefined8 uStack_2c0;
  ulonglong uStack_2b8;
  ulonglong uStack_2b0;
  undefined8 ******ppppppuStack_2a8;
  undefined8 uStack_2a0;
  ulonglong uStack_298;
  ulonglong uStack_290;
  undefined8 uStack_288;
  undefined2 uStack_280;
  undefined6 uStack_27e;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 ******ppppppuStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 auStack_238 [16];
  longlong lStack_228;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [28];
  int iStack_1dc;
  longlong alStack_1d8 [2];
  byte abStack_1c8 [56];
  longlong alStack_190 [43];
  
  if (param_1 == 0) {
    return;
  }
  afStackX_8[0] = 0.0;
  if (_DAT_007ea8b8 == (float *)0x0) {
    return;
  }
  ppppppuStack_2c8 = (undefined8 ******)0x0;
  uStack_2c0 = 0;
  uStack_2b8 = 0;
  uStack_2b0 = 0;
  ppppppuStack_2c8 = (undefined8 ******)FUN_000108e0(0x20);
  ppppppuVar4 = ppppppuRam000000000066c8b0;
  uStack_2b8 = _DAT_006839f0;
  uStack_2b0 = uRam00000000006839f8;
  *ppppppuStack_2c8 = _DAT_0066c8a8;
  ((undefined8 *******)ppppppuStack_2c8)[1] = ppppppuVar4;
  *(undefined4 *)((undefined8 *******)ppppppuStack_2c8 + 2) = _DAT_0066c8b8;
  *(undefined2 *)((longlong)ppppppuStack_2c8 + 0x14) = _DAT_0066c8bc;
  *(undefined1 *)((longlong)ppppppuStack_2c8 + 0x16) = 0;
  plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_248,&ppppppuStack_2c8);
  cVar7 = *(char *)(*plVar13 + 0x30);
  if (0xf < uStack_2b0) {
    if ((0xfff < uStack_2b0 + 1) &&
       (0x1f < (ulonglong)((longlong)ppppppuStack_2c8 + (-8 - (longlong)ppppppuStack_2c8[-1])))) {
      FUN_004c2024(0,0,0,0,0);
code_r0x00196ef6:
      FUN_00020e30();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0049c290();
  }
  uStack_2b8 = _DAT_00683890;
  uStack_2b0 = uRam0000000000683898;
  ppppppuStack_2c8 = (undefined8 ******)((ulonglong)ppppppuStack_2c8 & 0xffffffffffffff00);
  if (cVar7 == '\0') {
    return;
  }
  if (DAT_00b6967b == '\0') {
    if (DAT_00b693ee == '\0') {
      return;
    }
    if (DAT_00b69708 != '\0') {
      return;
    }
    _DAT_007ce98c = CONCAT44(_DAT_00b6b6ac,_DAT_00b6b6a8);
    if (DAT_00b6967e == '\0') {
      *(undefined8 *)(param_1 + 8) = _DAT_007ce98c;
      *(float *)(param_1 + 0x10) = _DAT_00b6b6b0;
      _DAT_007ce98c = CONCAT44(_DAT_00b6b6ac,_DAT_00b6b6a8);
      _DAT_007d4a7c = _DAT_00b6b6b0;
      _DAT_007d4a74 = _DAT_007ce98c;
    }
    else {
      _DAT_007d4a70 = _DAT_00b6b6b0;
      _DAT_007d4a68 = _DAT_007ce98c;
    }
    _DAT_007ce994 = _DAT_00b6b6b0;
    _DAT_00b6b688 = _DAT_007ce98c;
    _DAT_00b6b690 = _DAT_00b6b6b0;
    return;
  }
  fVar40 = (float)*(double *)(_DAT_007ea8b8 + 4);
  if (((DAT_00b6970a != '\0') && (-1 < _DAT_006fa908)) &&
     (_DAT_006fa908 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
    lVar30 = (longlong)_DAT_006fa908 * 0x1a0 + _DAT_00b6b590;
    if ((_DAT_007ea8a8 == (longlong *)0x0) || (_DAT_007ea8a0 == (longlong *)0x0)) {
      iVar8 = -1;
LAB_00194768:
      plVar13 = (longlong *)0x0;
    }
    else {
      iVar8 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
      if ((iVar8 < 0) || (_DAT_007ea8a0 == (longlong *)0x0)) goto LAB_00194768;
      plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar8);
    }
    uStack_2f8 = 0;
    fStack_2f0 = 0.0;
    in_stack_fffffffffffffcf8 =
         CONCAT71((int7)(in_stack_fffffffffffffcf8 >> 8),*(undefined1 *)(lVar30 + 0x148));
    cVar7 = FUN_00192730(*(undefined4 *)(lVar30 + 400),lVar30 + 0x170,&uStack_2f8,iVar8,
                         in_stack_fffffffffffffcf8);
    fVar37 = fStack_2f0;
    uVar35 = uStack_2f8;
    if ((cVar7 != '\0') && (*(char *)(lVar30 + 0x140) != '\0')) {
      fVar42 = *(float *)(lVar30 + 0x13c);
      if (*(float *)(lVar30 + 0x13c) <= 0.0) {
        fVar42 = _DAT_00683598;
      }
      if (DAT_00b6942d == '\0') {
        fVar39 = _DAT_00683728;
        if (plVar13 != (longlong *)0x0) {
          pfVar15 = (float *)(**(code **)(*plVar13 + 0x48))(plVar13);
          fVar39 = (*pfVar15 - _DAT_00b69ba0) * (*pfVar15 - _DAT_00b69ba0) +
                   (pfVar15[1] - _DAT_00b69ba4) * (pfVar15[1] - _DAT_00b69ba4);
          if (fVar39 < 0.0) {
            fVar39 = (float)FUN_005695e0();
          }
          else {
            fVar39 = SQRT(fVar39);
          }
        }
        fVar36 = uStack_2f8._4_4_;
        fVar43 = (float)uStack_2f8;
        fVar38 = ((float)uStack_2f8 - _DAT_00b6b6b8) * ((float)uStack_2f8 - _DAT_00b6b6b8) +
                 (uStack_2f8._4_4_ - _DAT_00b6b6bc) * (uStack_2f8._4_4_ - _DAT_00b6b6bc);
        if (fVar38 < 0.0) {
          fVar38 = (float)FUN_005695e0();
        }
        else {
          fVar38 = SQRT(fVar38);
        }
        puVar20 = _DAT_00b69bb0;
        if ((_DAT_00b69c94 < fVar39) || (fVar42 < fVar38)) {
          _DAT_00b69ba0 = fVar43;
          _DAT_00b69ba4 = fVar36;
          _DAT_00b69ba8 = fVar37;
          if (_DAT_00b69bb0 == _DAT_00b69bb8) {
            FUN_0014a740(&DAT_00b69bb0,&uStack_2f8);
          }
          else {
            *_DAT_00b69bb0 = uVar35;
            *(float *)(puVar20 + 1) = fVar37;
          }
          if (fVar42 < fVar38) {
            _DAT_00b6b6b8 = fVar43;
            _DAT_00b6b6bc = fVar36;
            _DAT_00b6b6c0 = fVar37;
            goto LAB_001949ca;
          }
        }
      }
      else {
        fVar43 = uStack_2f8._4_4_;
        fVar39 = (float)uStack_2f8;
        fVar36 = ((float)uStack_2f8 - _DAT_00b6b5e0) * ((float)uStack_2f8 - _DAT_00b6b5e0) +
                 (uStack_2f8._4_4_ - _DAT_00b6b5e4) * (uStack_2f8._4_4_ - _DAT_00b6b5e4);
        if (fVar36 < 0.0) {
          fVar36 = (float)FUN_005695e0();
        }
        else {
          fVar36 = SQRT(fVar36);
        }
        puVar20 = _DAT_00b69bb0;
        if (fVar42 < fVar36) {
          DAT_00b6942d = '\0';
          _DAT_00b6b6b8 = fVar39;
          _DAT_00b6b6bc = fVar43;
          _DAT_00b6b6c0 = fVar37;
          _DAT_00b69ba0 = fVar39;
          _DAT_00b69ba4 = fVar43;
          _DAT_00b69ba8 = fVar37;
          if (_DAT_00b69bb0 == _DAT_00b69bb8) {
            FUN_0014a740(&DAT_00b69bb0,&uStack_2f8);
          }
          else {
            *_DAT_00b69bb0 = uVar35;
            *(float *)(puVar20 + 1) = fVar37;
          }
LAB_001949ca:
          DAT_00b69b5c = 0;
          if (_DAT_00b69bc8 != _DAT_00b69bd0) {
            _DAT_00b69bd0 = _DAT_00b69bc8;
          }
          uVar14 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar8);
          FUN_001a4d20(uVar14);
        }
      }
      _DAT_00b6b720 = uVar35;
      _DAT_00b6b728 = fVar37;
    }
  }
  if ((((0.0 < _DAT_00b6b5cc) && (_DAT_00b6b5cc <= fVar40)) &&
      (_DAT_00b6b5cc = 0.0, -1 < _DAT_006fa7f4)) &&
     (_DAT_006fa7f4 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
    DAT_00b6942b = 1;
    _DAT_00b6a2f8 = _DAT_006fa7f4;
    FUN_00192c60();
  }
  if (((DAT_00b6942e != '\0') && (0.0 < _DAT_00b6b178)) && (_DAT_00b6b178 <= fVar40)) {
    _DAT_00b6b178 = 0.0;
    DAT_00b6942e = '\0';
    FUN_00192ab0();
    FUN_00192c60();
  }
  if (((DAT_00b69709 != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    if ((plVar13 != (longlong *)0x0) &&
       (cVar7 = (**(code **)(*plVar13 + 0x418))(plVar13), cVar7 != '\0')) {
      pfVar15 = (float *)(**(code **)(*plVar13 + 0x48))(plVar13);
      fVar37 = (*pfVar15 - _DAT_00b6b6d8) * (*pfVar15 - _DAT_00b6b6d8) +
               (pfVar15[1] - _DAT_00b6b6dc) * (pfVar15[1] - _DAT_00b6b6dc) +
               (pfVar15[2] - _DAT_00b6b6e0) * (pfVar15[2] - _DAT_00b6b6e0);
      if (fVar37 < 0.0) {
        fVar37 = (float)FUN_005695e0();
      }
      else {
        fVar37 = SQRT(fVar37);
      }
      if (fVar37 <= _DAT_00b6b648) {
        _DAT_006faba0 = -1.0;
        DAT_00b69709 = '\0';
        if ((-1 < _DAT_006fa778) &&
           (_DAT_006fa778 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          DAT_00b6942b = 1;
          _DAT_00b6a2f8 = _DAT_006fa778;
          FUN_00192c60();
        }
      }
      else if ((-1 < _DAT_006fa774) &&
              (_DAT_006fa774 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
          return;
        }
        DAT_00b69709 = '\0';
        _DAT_006faba0 = fVar40;
        iVar8 = _DAT_006fa774;
        goto LAB_00194cd6;
      }
    }
  }
  fVar37 = _DAT_00683610;
  iVar8 = 100;
  if (((DAT_0083c64e != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    if ((plVar13 != (longlong *)0x0) &&
       (cVar7 = (**(code **)(*plVar13 + 0x418))(plVar13), cVar7 != '\0')) {
      iVar10 = FUN_000073d0(plVar13);
      iVar12 = 100;
      iVar11 = (**(code **)(*plVar13 + 0x370))(plVar13);
      if ((iVar11 < 1) || (iVar12 = (**(code **)(*plVar13 + 0x370))(plVar13), 0 < iVar12)) {
        fVar42 = ((float)iVar10 * fVar37) / (float)iVar12;
      }
      else {
        fVar42 = 0.0;
      }
      if (_DAT_00b6b6d4 <= fVar42) {
        if ((-1 < _DAT_006fa780) &&
           (_DAT_006fa780 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
            return;
          }
          DAT_0083c64e = '\0';
          _DAT_006faba0 = fVar40;
          iVar8 = _DAT_006fa780;
          goto LAB_00194cd6;
        }
      }
      else {
        _DAT_006faba0 = -1.0;
        DAT_0083c64e = '\0';
        if ((-1 < _DAT_006fa7f8) &&
           (_DAT_006fa7f8 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          DAT_00b6942b = 1;
          _DAT_00b6a2f8 = _DAT_006fa7f8;
          FUN_00192c60();
        }
      }
    }
  }
  if (DAT_00b69428 != '\0') {
    uVar34 = FUN_00005c10(_DAT_007d4a78 - _DAT_00b6b5f4);
    if (_DAT_006fa7c8 <
        (float)(uVar34 & _DAT_00684050) +
        (float)((uint)(_DAT_007d4a74 - _DAT_00b6b5f0) & _DAT_00684050)) {
      if ((-1 < _DAT_006fa9a0) &&
         (_DAT_006fa9a0 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
          return;
        }
        DAT_00b69428 = '\0';
        _DAT_006faba0 = fVar40;
        iVar8 = _DAT_006fa9a0;
        goto LAB_00194cd6;
      }
    }
    else {
      _DAT_006faba0 = -1.0;
      DAT_00b69428 = '\0';
      if ((-1 < _DAT_006fa960) &&
         (_DAT_006fa960 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
        DAT_00b6942b = 1;
        _DAT_00b6a2f8 = _DAT_006fa960;
        FUN_00192c60();
      }
    }
  }
  if (DAT_00b6967a != '\0') {
    if ((_DAT_00b6b644 & *(uint *)(param_1 + 0x20)) == 0) {
      if ((-1 < _DAT_006fa988) &&
         (_DAT_006fa988 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
          return;
        }
        DAT_00b6967a = '\0';
        _DAT_006faba0 = fVar40;
        iVar8 = _DAT_006fa988;
        goto LAB_00194cd6;
      }
    }
    else {
      _DAT_006faba0 = -1.0;
      DAT_00b6967a = '\0';
      if ((-1 < _DAT_006fa994) &&
         (_DAT_006fa994 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
        DAT_00b6942b = 1;
        _DAT_00b6a2f8 = _DAT_006fa994;
        FUN_00192c60();
      }
    }
  }
  if (((DAT_00b6967d != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    if ((plVar13 != (longlong *)0x0) &&
       (cVar7 = (**(code **)(*plVar13 + 0x418))(plVar13), cVar7 != '\0')) {
      iVar10 = FUN_000073d0(plVar13);
      iVar11 = (**(code **)(*plVar13 + 0x370))(plVar13);
      if ((iVar11 < 1) || (iVar8 = (**(code **)(*plVar13 + 0x370))(plVar13), 0 < iVar8)) {
        fVar37 = ((float)iVar10 * fVar37) / (float)iVar8;
      }
      else {
        fVar37 = 0.0;
      }
      if (fVar37 < _DAT_006fa790) {
        if ((-1 < _DAT_006fa99c) &&
           (_DAT_006fa99c < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
            return;
          }
          DAT_00b6967d = '\0';
          _DAT_006faba0 = fVar40;
          iVar8 = _DAT_006fa99c;
          goto LAB_00194cd6;
        }
      }
      else {
        _DAT_006faba0 = -1.0;
        DAT_00b6967d = '\0';
        if ((-1 < _DAT_006fa784) &&
           (_DAT_006fa784 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          DAT_00b6942b = 1;
          _DAT_00b6a2f8 = _DAT_006fa784;
          FUN_00192c60();
        }
      }
    }
  }
  if (((DAT_00b693ef != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    lVar30 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    if (lVar30 != 0) {
      uVar16 = FUN_00007430(lVar30);
      if ((uVar16 & 1) == 0) {
        if ((-1 < _DAT_006fa8fc) &&
           (_DAT_006fa8fc < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
            return;
          }
          DAT_00b693ef = '\0';
          _DAT_006faba0 = fVar40;
          iVar8 = _DAT_006fa8fc;
          goto LAB_00194cd6;
        }
      }
      else {
        _DAT_006faba0 = -1.0;
        DAT_00b693ef = '\0';
        if ((-1 < _DAT_006fa90c) &&
           (_DAT_006fa90c < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          DAT_00b6942b = 1;
          _DAT_00b6a2f8 = _DAT_006fa90c;
          FUN_00192c60();
        }
      }
    }
  }
  if (((DAT_00b69429 != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    lVar30 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    if (lVar30 != 0) {
      uVar16 = FUN_00007430(lVar30);
      if ((uVar16 & 1) == 0) {
        _DAT_006faba0 = -1.0;
        DAT_00b69429 = '\0';
        if ((-1 < _DAT_006fa9ac) &&
           (_DAT_006fa9ac < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          DAT_00b6942b = 1;
          _DAT_00b6a2f8 = _DAT_006fa9ac;
          FUN_00192c60();
        }
      }
      else if ((-1 < _DAT_006fa7fc) &&
              (_DAT_006fa7fc < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
          return;
        }
        DAT_00b69429 = '\0';
        _DAT_006faba0 = fVar40;
        iVar8 = _DAT_006fa7fc;
        goto LAB_00194cd6;
      }
    }
  }
  if (((DAT_0083c64f != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    lVar30 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    if (lVar30 != 0) {
      pfVar15 = (float *)FUN_0002f990(lVar30,auStack_218);
      fVar37 = pfVar15[1] * pfVar15[1] + *pfVar15 * *pfVar15;
      if (fVar37 < 0.0) {
        fVar37 = (float)FUN_005695e0();
      }
      else {
        fVar37 = SQRT(fVar37);
      }
      if (_DAT_006fa794 <= fVar37) {
        if ((-1 < _DAT_006fa798) &&
           (_DAT_006fa798 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
            return;
          }
          DAT_0083c64f = '\0';
          _DAT_006faba0 = fVar40;
          iVar8 = _DAT_006fa798;
          goto LAB_00194cd6;
        }
      }
      else {
        _DAT_006faba0 = -1.0;
        DAT_0083c64f = '\0';
        if ((-1 < _DAT_006fa904) &&
           (_DAT_006fa904 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          DAT_00b6942b = 1;
          _DAT_00b6a2f8 = _DAT_006fa904;
          FUN_00192c60();
        }
      }
    }
  }
  uVar16 = _DAT_006fa980;
  puVar5 = _DAT_006fa968;
  if (DAT_00b69678 != '\0') {
    if (DAT_00b693ea == '\0') {
      return;
    }
    if (_DAT_006fa978 == 0) {
LAB_00195515:
      bVar2 = true;
    }
    else {
      puVar27 = &DAT_006fa8d8;
      if (0xf < _DAT_006fa8f0) {
        puVar27 = _DAT_006fa8d8;
      }
      puVar22 = &DAT_006fa968;
      if (0xf < _DAT_006fa980) {
        puVar22 = _DAT_006fa968;
      }
      if ((_DAT_006fa978 == _DAT_006fa8e8) && (iVar8 = FUN_0056bbf0(puVar22,puVar27), iVar8 == 0))
      goto LAB_00195515;
      bVar2 = false;
    }
    DAT_00b693ea = '\0';
    _DAT_006fa978 = 0;
    puVar22 = &DAT_006fa968;
    if (0xf < uVar16) {
      puVar22 = puVar5;
    }
    *puVar22 = 0;
    DAT_00b69678 = '\0';
    if (bVar2) {
      if ((_DAT_006fa964 < 0) ||
         ((int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b <= _DAT_006fa964)) {
        if ((_DAT_006fa788 < 0) ||
           ((int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b <= _DAT_006fa788)) {
          FUN_00192ab0();
        }
        else {
          _DAT_00b6a2f8 = _DAT_006fa788;
        }
      }
      else {
        DAT_00b6942b = 1;
        _DAT_00b6a2f8 = _DAT_006fa964;
      }
      FUN_00192c60();
    }
  }
  if (DAT_00b693eb != '\0') {
    if (_DAT_006fa7cc < 0) {
      if (_DAT_007ea8a0 != (longlong *)0x0) {
        iVar8 = (**(code **)(*_DAT_007ea8a0 + 0x30))();
        pfVar18 = (float *)&DAT_00b6b5b0;
        pfVar15 = (float *)&DAT_00b6b5b0;
        if (_DAT_00b6b698 < _DAT_00b6b5b0) {
          pfVar15 = (float *)&DAT_00b6b698;
        }
        fVar37 = *pfVar15;
        if (_DAT_00b6b5b0 < _DAT_00b6b698) {
          pfVar18 = (float *)&DAT_00b6b698;
        }
        fVar42 = *pfVar18;
        pfVar18 = (float *)&DAT_00b6b5b4;
        pfVar15 = (float *)&DAT_00b6b5b4;
        if (_DAT_00b6b69c < _DAT_00b6b5b4) {
          pfVar15 = (float *)&DAT_00b6b69c;
        }
        fVar39 = *pfVar15;
        if (_DAT_00b6b5b4 < _DAT_00b6b69c) {
          pfVar18 = (float *)&DAT_00b6b69c;
        }
        fVar43 = *pfVar18;
        pfVar18 = (float *)&DAT_00b6b5b8;
        pfVar15 = (float *)&DAT_00b6b5b8;
        if (_DAT_00b6b6a0 < _DAT_00b6b5b8) {
          pfVar15 = (float *)&DAT_00b6b6a0;
        }
        fVar36 = *pfVar15;
        if (_DAT_00b6b5b8 < _DAT_00b6b6a0) {
          pfVar18 = (float *)&DAT_00b6b6a0;
        }
        fVar38 = *pfVar18;
        iVar10 = 0;
        if (-1 < iVar8 + 1) {
          do {
            plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar10);
            uVar35 = uStack_2d8;
            if (plVar13 != (longlong *)0x0) {
              plVar17 = (longlong *)(**(code **)(*plVar13 + 0x20))(plVar13);
              cVar7 = (**(code **)(*plVar17 + 0x40))(plVar17);
              uVar35 = uStack_2d8;
              if (cVar7 == '\0') {
                puVar20 = (undefined8 *)(**(code **)(*plVar13 + 0x48))(plVar13);
                uVar35 = *puVar20;
                if (((((fVar37 <= (float)uVar35) && ((float)uVar35 <= fVar42)) &&
                     (uStack_2d8._4_4_ = (float)((ulonglong)uVar35 >> 0x20),
                     fVar39 <= uStack_2d8._4_4_)) &&
                    ((uStack_2d8._4_4_ <= fVar43 && (fVar36 <= *(float *)(puVar20 + 1))))) &&
                   ((*(float *)(puVar20 + 1) <= fVar38 &&
                    (uStack_2d8 = uVar35, cVar7 = FUN_001925b0(plVar13,0x6fa7d0),
                    uVar35 = uStack_2d8, cVar7 != '\0')))) goto LAB_001956fa;
              }
            }
            uStack_2d8 = uVar35;
            iVar10 = iVar10 + 1;
          } while (iVar10 <= iVar8 + 1);
        }
      }
LAB_0019587c:
      bVar2 = false;
    }
    else {
      if ((_DAT_007ea8a0 == (longlong *)0x0) ||
         (plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(), plVar13 == (longlong *)0x0))
      goto LAB_0019587c;
      plVar17 = (longlong *)(**(code **)(*plVar13 + 0x20))(plVar13);
      cVar7 = (**(code **)(*plVar17 + 0x40))(plVar17);
      if (cVar7 != '\0') goto LAB_0019587c;
      pfVar15 = (float *)(**(code **)(*plVar13 + 0x48))(plVar13);
      uStack_2d8 = *(undefined8 *)pfVar15;
      pfVar32 = (float *)&DAT_00b6b5b4;
      pfVar18 = (float *)&DAT_00b6b5b4;
      if (_DAT_00b6b5b4 < _DAT_00b6b69c) {
        pfVar18 = (float *)&DAT_00b6b69c;
      }
      pfVar28 = (float *)&DAT_00b6b5b8;
      pfVar19 = (float *)&DAT_00b6b5b8;
      if (_DAT_00b6b6a0 < _DAT_00b6b5b8) {
        pfVar19 = (float *)&DAT_00b6b6a0;
      }
      pfVar33 = (float *)&DAT_00b6b5b0;
      pfVar23 = (float *)&DAT_00b6b5b0;
      if (_DAT_00b6b698 < _DAT_00b6b5b0) {
        pfVar23 = (float *)&DAT_00b6b698;
      }
      if (*pfVar15 < *pfVar23) goto LAB_0019587c;
      if (_DAT_00b6b5b0 < _DAT_00b6b698) {
        pfVar33 = (float *)&DAT_00b6b698;
      }
      if (*pfVar33 < *pfVar15) goto LAB_0019587c;
      if (_DAT_00b6b69c < _DAT_00b6b5b4) {
        pfVar32 = (float *)&DAT_00b6b69c;
      }
      if (((pfVar15[1] < *pfVar32) || (*pfVar18 < pfVar15[1])) || (pfVar15[2] < *pfVar19))
      goto LAB_0019587c;
      if (_DAT_00b6b5b8 < _DAT_00b6b6a0) {
        pfVar28 = (float *)&DAT_00b6b6a0;
      }
      if (*pfVar28 < pfVar15[2]) goto LAB_0019587c;
LAB_001956fa:
      bVar2 = true;
    }
    if (bVar2) {
      if ((_DAT_006fa7f0 < 0) ||
         ((int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b <= _DAT_006fa7f0)) {
        DAT_00b693eb = '\0';
        FUN_00192ab0();
      }
      else {
        DAT_00b6942b = 1;
        iVar8 = _DAT_006fa7f0;
LAB_001958e1:
        DAT_00b693eb = '\0';
        _DAT_00b6a2f8 = iVar8;
      }
      FUN_00192c60();
    }
    else if ((-1 < _DAT_006fa7a4) &&
            (iVar8 = _DAT_006fa7a4,
            _DAT_006fa7a4 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b))
    goto LAB_001958e1;
  }
  if (((DAT_00b693e9 != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    if ((plVar13 != (longlong *)0x0) &&
       (cVar7 = (**(code **)(*plVar13 + 0x418))(plVar13), cVar7 != '\0')) {
      puVar20 = (undefined8 *)(**(code **)(*plVar13 + 0x48))(plVar13);
      fVar42 = _DAT_006fa7a0;
      uStack_2f8 = *puVar20;
      fVar37 = *(float *)(puVar20 + 1);
      fStack_2f0 = fVar37;
      if (_DAT_006fa78c < 0) {
        if (_DAT_007ea8a0 != (longlong *)0x0) {
          iVar8 = (**(code **)(*_DAT_007ea8a0 + 0x30))();
          fVar37 = fStack_2f0;
          iVar10 = 0;
          if (-1 < iVar8 + 1) {
            fVar43 = uStack_2f8._4_4_;
            fVar39 = (float)uStack_2f8;
            do {
              plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar10);
              if (plVar13 != (longlong *)0x0) {
                plVar17 = (longlong *)(**(code **)(*plVar13 + 0x20))(plVar13);
                cVar7 = (**(code **)(*plVar17 + 0x40))(plVar17);
                if (cVar7 == '\0') {
                  pfVar15 = (float *)(**(code **)(*plVar13 + 0x48))(plVar13);
                  fVar36 = (pfVar15[1] - fVar43) * (pfVar15[1] - fVar43) +
                           (*pfVar15 - fVar39) * (*pfVar15 - fVar39) +
                           (pfVar15[2] - fVar37) * (pfVar15[2] - fVar37);
                  if (fVar36 < 0.0) {
                    fVar36 = (float)FUN_005695e0();
                  }
                  else {
                    fVar36 = SQRT(fVar36);
                  }
                  if ((fVar36 <= fVar42) && (cVar7 = FUN_001925b0(plVar13,0x6fa7a8), cVar7 != '\0'))
                  {
                    bVar2 = true;
                    goto LAB_00195b69;
                  }
                }
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 <= iVar8 + 1);
          }
        }
        bVar2 = false;
      }
      else {
        uStack_2e8 = 0;
        fStack_2e0 = 0.0;
        uStack_2a0 = 0;
        uStack_298 = _DAT_00683890;
        uStack_290 = uRam0000000000683898;
        ppppppuStack_2a8 = (undefined8 *******)0x0;
        afStackX_8[0] = 1.4013e-45;
        in_stack_fffffffffffffcf8 = in_stack_fffffffffffffcf8 & 0xffffffffffffff00;
        cVar7 = FUN_00192730(_DAT_006fa78c,&ppppppuStack_2a8,&uStack_2e8,0xffffffff,
                             in_stack_fffffffffffffcf8);
        if (cVar7 == '\0') {
LAB_00195a38:
          bVar2 = false;
        }
        else {
          fVar37 = ((float)uStack_2f8 - (float)uStack_2e8) * ((float)uStack_2f8 - (float)uStack_2e8)
                   + (uStack_2f8._4_4_ - uStack_2e8._4_4_) * (uStack_2f8._4_4_ - uStack_2e8._4_4_) +
                   (fVar37 - fStack_2e0) * (fVar37 - fStack_2e0);
          if (fVar37 < 0.0) {
            fVar37 = (float)FUN_005695e0();
          }
          else {
            fVar37 = SQRT(fVar37);
          }
          if (_DAT_006fa7a0 < fVar37) goto LAB_00195a38;
          bVar2 = true;
        }
        if (0xf < uStack_290) {
          FUN_00011830(&ppppppuStack_2a8,ppppppuStack_2a8);
        }
      }
LAB_00195b69:
      if (bVar2) {
        _DAT_006faba0 = -1.0;
        DAT_00b693e9 = '\0';
        if ((-1 < _DAT_006fa900) &&
           (_DAT_006fa900 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
          DAT_00b6942b = 1;
          _DAT_00b6a2f8 = _DAT_006fa900;
          FUN_00192c60();
        }
      }
      else if ((-1 < _DAT_006fa9a4) &&
              (_DAT_006fa9a4 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
        if ((0.0 <= _DAT_006faba0) && (fVar40 - _DAT_006faba0 < _DAT_00683194)) {
          return;
        }
        DAT_00b693e9 = '\0';
        _DAT_006faba0 = fVar40;
        iVar8 = _DAT_006fa9a4;
        goto LAB_00194cd6;
      }
    }
  }
  bVar2 = false;
  if (((DAT_00b693ed != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    if (plVar13 != (longlong *)0x0) {
      puVar20 = (undefined8 *)(**(code **)(*plVar13 + 0x48))(plVar13);
      uStack_2d8 = *puVar20;
      fVar37 = _DAT_00b6b6c8;
      if (_DAT_00b6b6c8 <= _DAT_00b6b730) {
        fVar37 = _DAT_00b6b730;
      }
      fVar42 = _DAT_00b6b6cc;
      if (_DAT_00b6b734 <= _DAT_00b6b6cc) {
        fVar42 = _DAT_00b6b734;
      }
      fVar39 = _DAT_00b6b6cc;
      if (_DAT_00b6b6cc <= _DAT_00b6b734) {
        fVar39 = _DAT_00b6b734;
      }
      fVar43 = _DAT_00b6b6d0;
      if (_DAT_00b6b738 <= _DAT_00b6b6d0) {
        fVar43 = _DAT_00b6b738;
      }
      fVar36 = _DAT_00b6b6d0;
      if (_DAT_00b6b6d0 <= _DAT_00b6b738) {
        fVar36 = _DAT_00b6b738;
      }
      fVar38 = _DAT_00b6b6c8;
      if (_DAT_00b6b730 <= _DAT_00b6b6c8) {
        fVar38 = _DAT_00b6b730;
      }
      if ((((fVar38 <= (float)uStack_2d8) && ((float)uStack_2d8 <= fVar37)) &&
          ((uStack_2d8._4_4_ = (float)((ulonglong)uStack_2d8 >> 0x20), fVar42 <= uStack_2d8._4_4_ &&
           ((uStack_2d8._4_4_ <= fVar39 && (fVar43 <= *(float *)(puVar20 + 1))))))) &&
         (*(float *)(puVar20 + 1) <= fVar36)) {
        _DAT_006faba0 = -1.0;
        DAT_00b6942b = 1;
        DAT_00b693ed = '\0';
        if (_DAT_00b6b5a8 < 0) {
          _DAT_006faba0 = -1.0;
          DAT_00b693ed = 0;
          DAT_00b6942b = 1;
          return;
        }
        iVar8 = _DAT_00b6b5a8;
        if ((int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b <= _DAT_00b6b5a8) {
          _DAT_006faba0 = -1.0;
          DAT_00b693ed = 0;
          DAT_00b6942b = 1;
          return;
        }
LAB_00194cd6:
        _DAT_00b6a2f8 = iVar8;
        FUN_00192c60();
        return;
      }
      if ((-1 < _DAT_006fa998) &&
         (_DAT_006fa998 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
        DAT_00b693ed = '\0';
        iVar8 = _DAT_006fa998;
        goto LAB_00194cd6;
      }
    }
  }
  uVar35 = uStack_2d8;
  if (((DAT_00b6967f != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
     (_DAT_007ea8a8 != (longlong *)0x0)) {
    uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
    uVar35 = uStack_2d8;
    if (plVar13 != (longlong *)0x0) {
      puVar20 = (undefined8 *)(**(code **)(*plVar13 + 0x48))(plVar13);
      uVar35 = *puVar20;
      fVar37 = _DAT_00b6b6e8;
      if (_DAT_00b6b6e8 <= _DAT_00b6b638) {
        fVar37 = _DAT_00b6b638;
      }
      fVar42 = _DAT_00b6b6ec;
      if (_DAT_00b6b63c <= _DAT_00b6b6ec) {
        fVar42 = _DAT_00b6b63c;
      }
      fVar39 = _DAT_00b6b6ec;
      if (_DAT_00b6b6ec <= _DAT_00b6b63c) {
        fVar39 = _DAT_00b6b63c;
      }
      fVar43 = _DAT_00b6b6f0;
      if (_DAT_00b6b640 <= _DAT_00b6b6f0) {
        fVar43 = _DAT_00b6b640;
      }
      fVar36 = _DAT_00b6b6f0;
      if (_DAT_00b6b6f0 <= _DAT_00b6b640) {
        fVar36 = _DAT_00b6b640;
      }
      fVar38 = _DAT_00b6b6e8;
      if (_DAT_00b6b638 <= _DAT_00b6b6e8) {
        fVar38 = _DAT_00b6b638;
      }
      if ((((fVar38 <= (float)uVar35) && ((float)uVar35 <= fVar37)) &&
          ((uStack_2d8._4_4_ = (float)((ulonglong)uVar35 >> 0x20), fVar42 <= uStack_2d8._4_4_ &&
           ((uStack_2d8._4_4_ <= fVar39 && (fVar43 <= *(float *)(puVar20 + 1))))))) &&
         (*(float *)(puVar20 + 1) <= fVar36)) {
        DAT_00b6967f = '\0';
        uStack_2d8 = uVar35;
        cVar7 = FUN_00192ab0();
        if (cVar7 == '\0') {
          return;
        }
        FUN_00192c60();
        uVar35 = uStack_2d8;
      }
    }
  }
  uStack_2d8 = uVar35;
  if (DAT_00b6942c == '\0') {
LAB_00196029:
    fVar37 = _DAT_00b69de8;
    if (((DAT_00b6967b != '\0') && (_DAT_007ea8a0 != (longlong *)0x0)) &&
       (_DAT_007ea8a8 != (longlong *)0x0)) {
      uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
      plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
      fVar37 = fVar40;
      if (plVar13 != (longlong *)0x0) {
        puVar20 = (undefined8 *)(**(code **)(*plVar13 + 0x48))(plVar13);
        _DAT_00b6b628 = *puVar20;
        _DAT_00b6b630 = *(float *)(puVar20 + 1);
      }
    }
  }
  else {
    fVar42 = _DAT_00b69de8;
    uVar35 = _DAT_00b6b628;
    fVar37 = _DAT_00b6b630;
    if ((_DAT_007ea8a0 != (longlong *)0x0) && (_DAT_007ea8a8 != (longlong *)0x0)) {
      uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
      plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
      fVar42 = _DAT_00b69de8;
      uVar35 = _DAT_00b6b628;
      fVar37 = _DAT_00b6b630;
      if (plVar13 != (longlong *)0x0) {
        puVar20 = (undefined8 *)(**(code **)(*plVar13 + 0x48))(plVar13);
        uVar35 = *puVar20;
        fVar37 = *(float *)(puVar20 + 1);
        fVar38 = (float)((ulonglong)uVar35 >> 0x20);
        uStack_2d8._0_4_ = (float)uVar35;
        fVar42 = fVar38;
        fVar39 = (float)uStack_2d8;
        fVar43 = fVar40;
        uVar14 = uVar35;
        fVar36 = fVar37;
        if (_DAT_00b69de8 != 0.0) {
          fVar42 = _DAT_00b6b62c;
          fVar39 = _DAT_00b6b628;
          fVar43 = _DAT_00b69de8;
          uVar14 = _DAT_00b6b628;
          fVar36 = _DAT_00b6b630;
        }
        _DAT_00b6b630 = fVar36;
        _DAT_00b6b628 = uVar14;
        _DAT_00b69de8 = fVar43;
        fVar43 = _DAT_00b69de8;
        fVar38 = fVar38 - fVar42;
        fVar39 = fVar38 * fVar38 + ((float)uStack_2d8 - fVar39) * ((float)uStack_2d8 - fVar39) +
                 (fVar37 - _DAT_00b6b630) * (fVar37 - _DAT_00b6b630);
        uStack_2d8 = uVar35;
        if (fVar39 < 0.0) {
          fVar39 = (float)FUN_005695e0();
        }
        else {
          fVar39 = SQRT(fVar39);
        }
        fVar42 = fVar40;
        if ((fVar39 <= _DAT_00683538) &&
           (fVar42 = _DAT_00b69de8, uVar35 = _DAT_00b6b628, fVar37 = _DAT_00b6b630,
           _DAT_006fa8f8 / _DAT_006836e4 <= fVar40 - fVar43)) {
          DAT_00b6942c = '\0';
          _DAT_00b69de8 = 0.0;
          cVar7 = FUN_00192ab0();
          if (cVar7 == '\0') {
            return;
          }
          FUN_00192c60();
          fVar42 = _DAT_00b69de8;
          uVar35 = _DAT_00b6b628;
          fVar37 = _DAT_00b6b630;
        }
      }
    }
    _DAT_00b6b630 = fVar37;
    _DAT_00b6b628 = uVar35;
    _DAT_00b69de8 = fVar42;
    fVar37 = _DAT_00b69de8;
    if (DAT_00b6942c == '\0') goto LAB_00196029;
  }
  _DAT_00b69de8 = fVar37;
  if (0.0 < _DAT_00b6b5ac) {
    if (fVar40 < _DAT_00b6b5ac) {
      return;
    }
    _DAT_00b6b5ac = 0.0;
    FUN_00192c60();
  }
  cVar7 = DAT_00b69708;
  fVar37 = _DAT_006832b0;
  if (DAT_00b69708 != '\0') {
    fVar42 = *_DAT_007ea8b8;
    if (*_DAT_007ea8b8 <= 0.0) {
      fVar42 = fVar40;
    }
    if (DAT_00b6942f == '\0') {
      _DAT_00b6b760 = *(undefined8 *)(param_1 + 8);
      _DAT_00b6b768 = *(float *)(param_1 + 0x10);
      DAT_00b6942f = '\x01';
      _DAT_00b69a78 = fVar42;
    }
    fVar42 = (fVar42 - _DAT_00b69a78) / _DAT_006fa990;
    if (fVar42 < _DAT_006832b0) {
      uStack_2f8 = CONCAT44(uStack_2f8._4_4_,
                            (_DAT_00b6b5c0 - _DAT_00b6b760) * fVar42 + _DAT_00b6b760);
      fVar39 = (float)FUN_00005c10(_DAT_00b6b5c4 - _DAT_00b6b764);
      uStack_2f8 = CONCAT44(fVar39 * fVar42 + _DAT_00b6b764,(float)uStack_2f8);
      fStack_2f0 = (_DAT_00b6b5c8 - _DAT_00b6b768) * fVar42 + _DAT_00b6b768;
      FUN_00005c50(&uStack_2f8);
      if (DAT_00b6967e == '\0') {
        *(undefined8 *)(param_1 + 8) = uStack_2f8;
        *(float *)(param_1 + 0x10) = fStack_2f0;
        _DAT_007d4a74 = uStack_2f8;
        _DAT_007d4a7c = fStack_2f0;
      }
      else {
        _DAT_007d4a68 = uStack_2f8;
        _DAT_007d4a70 = fStack_2f0;
      }
      _DAT_007ce994 = fStack_2f0;
      _DAT_007ce98c = uStack_2f8;
      _DAT_00b6b688 = uStack_2f8;
      _DAT_00b6b690 = fStack_2f0;
    }
    else {
      if (DAT_00b6967e == '\0') {
        *(ulonglong *)(param_1 + 8) = CONCAT44(_DAT_00b6b5c4,_DAT_00b6b5c0);
        *(float *)(param_1 + 0x10) = _DAT_00b6b5c8;
        _DAT_007ce98c = CONCAT44(_DAT_00b6b5c4,_DAT_00b6b5c0);
        _DAT_007d4a74 = CONCAT44(_DAT_00b6b5c4,_DAT_00b6b5c0);
        _DAT_007d4a7c = _DAT_00b6b5c8;
      }
      else {
        _DAT_007ce98c = CONCAT44(_DAT_00b6b5c4,_DAT_00b6b5c0);
        _DAT_007d4a70 = _DAT_00b6b5c8;
        _DAT_007d4a68 = _DAT_007ce98c;
      }
      _DAT_007ce994 = _DAT_00b6b5c8;
      _DAT_00b6b690 = _DAT_00b6b5c8;
      DAT_00b69708 = '\0';
      DAT_00b6942f = '\0';
      _DAT_00b6b688 = _DAT_007ce98c;
      cVar7 = FUN_00192ab0();
      if (cVar7 == '\0') {
        return;
      }
      FUN_00192c60();
      cVar7 = DAT_00b69708;
    }
  }
  if ((DAT_00b693ee != '\0') && (cVar7 == '\0')) {
    if (DAT_00b6967e == '\0') {
      *(ulonglong *)(param_1 + 8) = CONCAT44(_DAT_00b6b6ac,_DAT_00b6b6a8);
      *(float *)(param_1 + 0x10) = _DAT_00b6b6b0;
      _DAT_007ce98c = CONCAT44(_DAT_00b6b6ac,_DAT_00b6b6a8);
      _DAT_007d4a74 = CONCAT44(_DAT_00b6b6ac,_DAT_00b6b6a8);
      _DAT_007d4a7c = _DAT_00b6b6b0;
    }
    else {
      _DAT_007ce98c = CONCAT44(_DAT_00b6b6ac,_DAT_00b6b6a8);
      _DAT_007d4a70 = _DAT_00b6b6b0;
      _DAT_007d4a68 = _DAT_007ce98c;
    }
    _DAT_007ce994 = _DAT_00b6b6b0;
    _DAT_00b6b690 = _DAT_00b6b6b0;
    _DAT_00b6b688 = _DAT_007ce98c;
    if (DAT_00b6967c != '\0') {
      DAT_00b6967c = '\0';
      DAT_00b693ee = '\0';
      cVar7 = FUN_00192ab0();
      if (cVar7 != '\0') {
        FUN_00192c60();
      }
    }
  }
  if (DAT_00b693ec == '\0') {
    if ((0.0 < _DAT_00b6b5d8) && (fVar40 < _DAT_00b6b5d8)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | _DAT_00b6b6f4;
      goto LAB_001963fa;
    }
    _DAT_00b6b5d8 = 0.0;
  }
  else {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | _DAT_00b6b6f4;
    DAT_00b693ec = '\0';
  }
  _DAT_00b6b6f4 = 0;
LAB_001963fa:
  fVar40 = _DAT_00b6b5bc;
  if ((_DAT_00b6b6b4 != 0.0) || (_DAT_00b6b5bc != 0.0)) {
    *(float *)(param_1 + 0x14) = _DAT_00b6b6b4;
    *(float *)(param_1 + 0x18) = fVar40;
  }
  FUN_001a55b0(param_1);
  sVar6 = _DAT_00b69788;
  if ((_DAT_00b69818 != 0) || (_DAT_00b69788 != 0)) {
    *(short *)(param_1 + 0x30) = _DAT_00b69818;
    *(short *)(param_1 + 0x32) = sVar6;
  }
  FUN_00194350(param_1);
  while (DAT_00b69679 != '\0') {
    DAT_00b69679 = '\0';
    DAT_00b6942e = '\0';
    _DAT_00b6b178 = 0.0;
    cVar7 = FUN_00192ab0();
    if (cVar7 == '\0') {
      DAT_00b6967b = '\0';
      break;
    }
    FUN_00192c60();
    FUN_00194350(param_1);
  }
  if ((-1 < _DAT_00b6a2f8) &&
     (_DAT_00b6a2f8 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b)) {
    if (_DAT_006fa9a8 != _DAT_00b6a2f8) {
      _DAT_006fa9a8 = _DAT_00b6a2f8;
      FUN_001ad980();
    }
    fVar39 = _DAT_006837c8;
    fVar42 = _DAT_006837b8;
    fVar40 = _DAT_006835c4;
    afStackX_8[0] = 0.0;
    if (0 < (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b) {
      do {
        fVar43 = afStackX_8[0];
        lVar30 = _DAT_00b6b590;
        uVar9 = (undefined4)(in_stack_fffffffffffffcf8 >> 0x20);
        lVar31 = (longlong)(int)afStackX_8[0] * 0x1a0;
        if (*(int *)(lVar31 + 0x14c + _DAT_00b6b590) == _DAT_00b6a2f8) {
          switch(*(undefined4 *)(lVar31 + _DAT_00b6b590)) {
          case 1:
            *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar31 + 0x10 + _DAT_00b6b590);
            *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar31 + 0x18 + lVar30);
            _DAT_007ce98c = *(undefined8 *)(lVar31 + 0x10 + lVar30);
            _DAT_007ce994 = *(float *)(lVar31 + 0x18 + lVar30);
            _DAT_007d4a74 = *(undefined8 *)(lVar31 + 0x10 + lVar30);
            _DAT_007d4a7c = *(float *)(lVar31 + 0x18 + lVar30);
            _DAT_00b6b688 = *(undefined8 *)(lVar31 + 0x10 + lVar30);
            _DAT_00b6b690 = *(float *)(lVar31 + 0x18 + lVar30);
            break;
          case 2:
            *(uint *)(param_1 + 0x20) =
                 *(uint *)(param_1 + 0x20) | *(uint *)(lVar31 + 0x1c + _DAT_00b6b590);
            break;
          case 3:
            plVar13 = (longlong *)_DAT_00b69a68[1];
            cVar7 = *(char *)((longlong)plVar13 + 0x19);
            plVar17 = _DAT_00b69a68;
            while (cVar7 == '\0') {
              plVar24 = plVar13;
              if (*(int *)((longlong)plVar13 + 0x1c) < (int)afStackX_8[0]) {
                plVar13 = plVar13 + 2;
                plVar24 = plVar17;
              }
              plVar13 = (longlong *)*plVar13;
              plVar17 = plVar24;
              cVar7 = *(char *)((longlong)plVar13 + 0x19);
            }
            if ((*(char *)((longlong)plVar17 + 0x19) != '\0') ||
               ((int)afStackX_8[0] < *(int *)((longlong)plVar17 + 0x1c))) {
              plVar17 = _DAT_00b69a68;
            }
            if (((plVar17 == _DAT_00b69a68) && (_DAT_007ea8a8 != (longlong *)0x0)) &&
               (*(longlong *)(lVar31 + 0x40 + _DAT_00b6b590) != 0)) {
              puVar20 = (undefined8 *)(_DAT_00b6b590 + 0x30 + lVar31);
              if (0xf < *(ulonglong *)(lVar31 + 0x48 + _DAT_00b6b590)) {
                puVar20 = (undefined8 *)*puVar20;
              }
              puVar21 = (undefined8 *)FUN_0000ca20(auStack_238,puVar20);
              puVar20 = puVar21;
              if (0xf < (ulonglong)puVar21[3]) {
                puVar20 = (undefined8 *)*puVar21;
              }
              uStackX_10 = puVar21;
              (**(code **)(*_DAT_007ea8a8 + 0x38))(_DAT_007ea8a8,puVar20);
              uVar35 = FUN_00010ce0(puVar21);
              FUN_001acb90(uVar35,auStack_1f8,afStackX_8);
              fVar43 = afStackX_8[0];
            }
            break;
          case 5:
            plVar13 = (longlong *)_DAT_00b69a68[1];
            cVar7 = *(char *)((longlong)plVar13 + 0x19);
            plVar17 = _DAT_00b69a68;
            while (cVar7 == '\0') {
              plVar24 = plVar13;
              if (*(int *)((longlong)plVar13 + 0x1c) < (int)afStackX_8[0]) {
                plVar13 = plVar13 + 2;
                plVar24 = plVar17;
              }
              plVar13 = (longlong *)*plVar13;
              plVar17 = plVar24;
              cVar7 = *(char *)((longlong)plVar13 + 0x19);
            }
            if ((*(char *)((longlong)plVar17 + 0x19) != '\0') ||
               ((int)afStackX_8[0] < *(int *)((longlong)plVar17 + 0x1c))) {
              plVar17 = _DAT_00b69a68;
            }
            if (plVar17 == _DAT_00b69a68) {
              lVar25 = lVar31 + _DAT_00b6b590;
              if (*(longlong *)(lVar25 + 0x80) == 0) {
                lVar30 = _DAT_00b6b590 + 0x50 + lVar31;
                if (*(longlong *)(lVar30 + 0x10) != 0) {
                  FUN_00197c30(lVar30,*(undefined1 *)(lVar31 + 0x90 + _DAT_00b6b590));
                }
              }
              else {
                ppppppuStack_2a8 = (undefined8 ******)0x0;
                uStack_2a0 = 0;
                uStack_298 = 0;
                uStack_290 = 0;
                ppppppuStack_2a8 = (undefined8 ******)FUN_000108e0(0x20);
                ppppppuVar4 = ppppppuRam000000000066c9a0;
                uStack_298 = _DAT_006839f0;
                uStack_290 = uRam00000000006839f8;
                *ppppppuStack_2a8 = _DAT_0066c998;
                ((undefined8 *******)ppppppuStack_2a8)[1] = ppppppuVar4;
                *(undefined4 *)((undefined8 *******)ppppppuStack_2a8 + 2) = _DAT_0066c9a8;
                *(undefined2 *)((longlong)ppppppuStack_2a8 + 0x14) = _DAT_0066c9ac;
                *(undefined1 *)((longlong)ppppppuStack_2a8 + 0x16) = 0;
                FUN_0000f400(&ppppppuStack_2c8,lVar25 + 0x70);
                if (uStack_2b8 < 4) {
code_r0x00196a06:
                  bVar3 = true;
                }
                else {
                  ppppppuStack_268 = (undefined8 *******)0x0;
                  uStack_260 = 0;
                  uStack_258 = 0;
                  uStack_254 = 0;
                  uStack_250 = 0;
                  uStack_24c = 0;
                  if (uStack_2b8 < uStack_2b8 - 4) goto code_r0x00196ef6;
                  pppppppuVar29 = &ppppppuStack_2c8;
                  if (0xf < uStack_2b0) {
                    pppppppuVar29 = (undefined8 *******)ppppppuStack_2c8;
                  }
                  FUN_0000ca90(&ppppppuStack_268,(longlong)pppppppuVar29 + (uStack_2b8 - 4),4);
                  bVar2 = true;
                  pppppppuVar29 = &ppppppuStack_268;
                  if (0xf < CONCAT44(uStack_24c,uStack_250)) {
                    pppppppuVar29 = (undefined8 *******)ppppppuStack_268;
                  }
                  if (CONCAT44(uStack_254,uStack_258) != 4) goto code_r0x00196a06;
                  lVar25 = 0;
                  do {
                    lVar26 = lVar25 + 1;
                    if (*(byte *)((longlong)pppppppuVar29 + lVar25) != *(byte *)(lVar25 + 0x6699f8))
                    {
                      uVar34 = -(uint)(*(byte *)((longlong)pppppppuVar29 + lVar25) <
                                      *(byte *)(lVar25 + 0x6699f8)) | 1;
                      goto code_r0x001969fd;
                    }
                    lVar25 = lVar26;
                  } while (lVar26 != 4);
                  uVar34 = 0;
code_r0x001969fd:
                  if (uVar34 != 0) goto code_r0x00196a06;
                  bVar3 = false;
                }
                if (bVar2) {
                  bVar2 = false;
                  FUN_00010ce0(&ppppppuStack_268);
                }
                if (bVar3) {
                  FUN_0002a7f0(&ppppppuStack_2c8,0x6699f8,4);
                }
                pppppppuVar29 = &ppppppuStack_2c8;
                if (0xf < uStack_2b0) {
                  pppppppuVar29 = (undefined8 *******)ppppppuStack_2c8;
                }
                FUN_0002a7f0(&ppppppuStack_2a8,pppppppuVar29,uStack_2b8);
                pppppppuVar29 = &ppppppuStack_2a8;
                if (0xf < uStack_290) {
                  pppppppuVar29 = (undefined8 *******)ppppppuStack_2a8;
                }
                in_stack_fffffffffffffcf8 = CONCAT44(uVar9,1);
                FUN_00087bd0(alStack_1d8,pppppppuVar29,1,0x40,in_stack_fffffffffffffcf8);
                *(undefined8 *)((longlong)alStack_1d8 + (longlong)*(int *)(alStack_1d8[0] + 4)) =
                     0x5f4098;
                *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(alStack_1d8[0] + 4)) =
                     *(int *)(alStack_1d8[0] + 4) + -0xb0;
                if ((abStack_1c8[*(int *)(alStack_1d8[0] + 4)] & 6) == 0) {
                  uStack_288 = 0;
                  uStack_280 = 1;
                  lVar25 = *(longlong *)
                            ((longlong)alStack_190 + (longlong)*(int *)(alStack_1d8[0] + 4));
                  uStack_270._0_2_ = (ushort)(lVar25 == 0);
                  uStack_200 = CONCAT62(uStack_27e,1);
                  uStack_208 = 0;
                  uStack_278._0_4_ = (undefined4)lVar25;
                  uStack_278._4_4_ = (undefined4)((ulonglong)lVar25 >> 0x20);
                  uStack_248 = (undefined4)uStack_278;
                  uStack_244 = uStack_278._4_4_;
                  uStack_240 = uStack_270;
                  uStack_23c = uStack_26c;
                  uStack_278 = lVar25;
                  FUN_00084d60(auStack_238,&uStack_248,&uStack_208);
                  FUN_000cf900(alStack_1d8);
                  if (lStack_228 != 0) {
                    FUN_00197c30(auStack_238,*(undefined1 *)(lVar31 + 0x90 + lVar30));
                  }
                  FUN_00010ce0(auStack_238);
                }
                FUN_00080da0(alStack_1d8);
                FUN_00010ce0(&ppppppuStack_2c8);
                FUN_00010ce0(&ppppppuStack_2a8);
              }
              FUN_001acb90();
              fVar43 = afStackX_8[0];
            }
            break;
          case 8:
            *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(lVar31 + 0xb0 + _DAT_00b6b590);
            *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(lVar31 + 0xb4 + lVar30);
            FUN_001a55b0(param_1);
            break;
          case 9:
            *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(lVar31 + 0xb8 + _DAT_00b6b590);
            *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(lVar31 + 0xba + lVar30);
            break;
          case 10:
            if (*(char *)(lVar31 + 0xbc + _DAT_00b6b590) != '\0') {
              *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar31 + 0xc0 + _DAT_00b6b590);
              *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar31 + 200 + lVar30);
              _DAT_007ce98c = *(undefined8 *)(lVar31 + 0xc0 + lVar30);
              _DAT_007ce994 = *(float *)(lVar31 + 200 + lVar30);
              _DAT_007d4a74 = *(undefined8 *)(lVar31 + 0xc0 + lVar30);
              _DAT_007d4a7c = *(float *)(lVar31 + 200 + lVar30);
              _DAT_00b6b688 = *(undefined8 *)(lVar31 + 0xc0 + lVar30);
              _DAT_00b6b690 = *(float *)(lVar31 + 200 + lVar30);
            }
            if (*(char *)(lVar31 + 0xcc + lVar30) != '\0') {
              *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(lVar31 + 0xd0 + lVar30);
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar31 + 0xd8 + lVar30);
            }
            FUN_001a55b0(param_1);
            if (*(char *)(lVar31 + 0xdc + lVar30) != '\0') {
              *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar31 + 0xe0 + lVar30);
            }
            if (*(char *)(lVar31 + 0xe4 + lVar30) != '\0') {
              *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(lVar31 + 0xe5 + lVar30);
            }
            if (*(char *)(lVar31 + 0xe6 + lVar30) != '\0') {
              *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lVar31 + 0xe8 + lVar30);
            }
            if (*(char *)(lVar31 + 0xec + lVar30) != '\0') {
              *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(lVar31 + 0xf0 + lVar30);
            }
            if (*(char *)(lVar31 + 0xf4 + lVar30) != '\0') {
              *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(lVar31 + 0xf6 + lVar30);
              *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(lVar31 + 0xf8 + lVar30);
            }
            if (*(char *)(lVar31 + 0xfa + lVar30) != '\0') {
              *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(lVar31 + 0xfb + lVar30);
            }
            if (*(char *)(lVar31 + 0xfc + lVar30) != '\0') {
              *(undefined1 *)(param_1 + 0x3e) = *(undefined1 *)(lVar31 + 0xfd + lVar30);
              *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar31 + 0x100 + lVar30);
              *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar31 + 0x108 + lVar30);
              _DAT_006fa9b0 = *(undefined8 *)(lVar31 + 0x100 + lVar30);
              _DAT_006fa9b8 = *(undefined4 *)(lVar31 + 0x108 + lVar30);
            }
            if (*(char *)(lVar31 + 0x10c + lVar30) != '\0') {
              *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(lVar31 + 0x10d + lVar30);
            }
            if (*(char *)(lVar31 + 0x10e + lVar30) != '\0') {
              *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(lVar31 + 0x10f + lVar30);
            }
            break;
          case 0x1e:
            if ((((_DAT_007ea8a8 == (longlong *)0x0) || (_DAT_007ea8a0 == (longlong *)0x0)) ||
                (iVar8 = (**(code **)(*_DAT_007ea8a8 + 0x60))(), iVar8 < 0)) ||
               (_DAT_007ea8a0 == (longlong *)0x0)) {
              uStack_2e8 = 0;
              fStack_2e0 = 0.0;
            }
            else {
              plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar8);
              uStack_2e8 = 0;
              fStack_2e0 = 0.0;
              if ((plVar13 != (longlong *)0x0) &&
                 (cVar7 = (**(code **)(*plVar13 + 0x418))(plVar13), cVar7 != '\0')) {
                in_stack_fffffffffffffcf8 =
                     CONCAT71((int7)(in_stack_fffffffffffffcf8 >> 8),
                              *(undefined1 *)(lVar31 + 0x148 + lVar30));
                cVar7 = FUN_00192730(*(undefined4 *)(lVar31 + 400 + lVar30),lVar30 + 0x170 + lVar31,
                                     &uStack_2e8,iVar8,in_stack_fffffffffffffcf8);
                if (cVar7 != '\0') {
                  uStack_2d0 = 0;
                  pfVar15 = (float *)FUN_00007470(plVar13,auStack_218);
                  if ((uStack_2e8._4_4_ - pfVar15[1]) * (uStack_2e8._4_4_ - pfVar15[1]) +
                      ((float)uStack_2e8 - *pfVar15) * ((float)uStack_2e8 - *pfVar15) < 0.0) {
                    FUN_005695e0();
                  }
                  fVar36 = (float)FUN_00566610();
                  fVar36 = fVar36 * fVar40;
                  uStack_2d8 = CONCAT44(uStack_2d8._4_4_,fVar36);
                  fVar38 = (float)FUN_00566610();
                  uStack_2d8 = CONCAT44(fVar38 * fVar40,(float)uStack_2d8);
                  uStackX_10._0_4_ = 89.0;
                  afStackX_8[0] = -89.0;
                  pfVar15 = afStackX_8;
                  if (fVar42 <= fVar36) {
                    pfVar15 = (float *)&uStack_2d8;
                  }
                  pfVar18 = (float *)&uStackX_10;
                  if (fVar36 <= _DAT_00683608) {
                    pfVar18 = pfVar15;
                  }
                  fVar36 = *pfVar18;
                  afStackX_18[0] = 180.0;
                  afStackX_8[0] = -180.0;
                  fVar38 = (float)FUN_004c2070();
                  uStackX_10 = (undefined8 *)CONCAT44(uStackX_10._4_4_,fVar38);
                  pfVar15 = afStackX_8;
                  if (fVar39 <= fVar38) {
                    pfVar15 = (float *)&uStackX_10;
                  }
                  pfVar18 = afStackX_18;
                  if (fVar38 <= _DAT_00683650) {
                    pfVar18 = pfVar15;
                  }
                  fVar38 = *pfVar18;
                  uStack_2f8 = CONCAT44(fVar38,fVar36);
                  fStack_2f0 = 0.0;
                  if (((*(char *)(lVar31 + 0x124 + lVar30) != '\0') &&
                      (fVar41 = *(float *)(lVar31 + 0x128 + lVar30), 0.0 < fVar41)) &&
                     ((_DAT_007ea8b8 != (float *)0x0 && (0.0 < _DAT_007ea8b8[6])))) {
                    fVar41 = _DAT_007ea8b8[6] / (fVar41 / _DAT_006836e4);
                    if (fVar37 < fVar41) {
                      fVar41 = fVar37;
                    }
                    uStack_2f8 = CONCAT44(fVar38,(fVar36 - *(float *)(param_1 + 8)) * fVar41 +
                                                 *(float *)(param_1 + 8));
                    fVar36 = (float)FUN_00005c10();
                    uStack_2f8 = CONCAT44(fVar36 * fVar41 + *(float *)(param_1 + 0xc),
                                          (float)uStack_2f8);
                    FUN_00005c50(&uStack_2f8);
                    fVar36 = (float)uStack_2f8;
                    fVar38 = uStack_2f8._4_4_;
                  }
                  if (*(char *)(lVar31 + 300 + lVar30) == '\0') {
                    uStack_2f8 = CONCAT44(fVar38,fVar36);
                    *(undefined8 *)(param_1 + 8) = uStack_2f8;
                    *(float *)(param_1 + 0x10) = fStack_2f0;
                    _DAT_007d4a74 = CONCAT44(fVar38,fVar36);
                    _DAT_007d4a7c = fStack_2f0;
                  }
                  else {
                    _DAT_007d4a68 = uStack_2f8;
                    _DAT_007d4a70 = fStack_2f0;
                    fVar36 = (float)uStack_2f8;
                    fVar38 = uStack_2f8._4_4_;
                  }
                  _DAT_00b6b688 = CONCAT44(fVar38,fVar36);
                  _DAT_007ce98c = uStack_2f8;
                  _DAT_007ce994 = fStack_2f0;
                  _DAT_00b6b690 = fStack_2f0;
                }
              }
            }
          }
        }
        afStackX_8[0] = (float)((int)fVar43 + 1);
        iVar8 = (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5);
      } while (SBORROW4((int)afStackX_8[0],iVar8 * -0x3b13b13b) !=
               (int)afStackX_8[0] + iVar8 * 0x3b13b13b < 0);
    }
  }
  return;
}

