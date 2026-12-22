/* Ghidra decompilation of payload RVA 0x31FC20.
   Recorded boundary 8006 bytes; Ghidra body 8006 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031fc20(undefined8 param_1,undefined8 param_2,float *param_3,longlong param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  longlong *plVar12;
  longlong *plVar13;
  float *pfVar14;
  longlong *plVar15;
  char *pcVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  float *pfVar21;
  longlong lVar22;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar23;
  undefined8 extraout_XMM0_Qa_00;
  float fVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  uint auStack_228 [2];
  undefined8 *puStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  ulonglong uStack_208;
  char cStack_200;
  char cStack_1ff;
  char cStack_1fe;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  ulonglong uStack_1e0;
  uint uStack_1d8;
  longlong *plStack_1d0;
  undefined8 *puStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  ulonglong uStack_1b0;
  undefined8 *puStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  ulonglong uStack_190;
  ulonglong uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  ulonglong uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 *puStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  ulonglong uStack_130;
  longlong *plStack_120;
  ulonglong uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  ulonglong uStack_100;
  undefined8 *puStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulonglong uStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulonglong uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  
  uStack_1d8 = 0;
  auStack_228[0] = 0;
  if ((DAT_007ce9bc != '\0') ||
     ((cVar8 = FUN_0001d4b0(), uVar29 = _DAT_006832b0, cVar8 != '\0' && (DAT_00b6bc70 == '\0'))))
  goto LAB_00321a60;
  uStack_168 = 0x3f800000;
  uStack_164 = 0x3f800000;
  uStack_160 = 0x3f800000;
  if (param_3[0x11] == 0.0) goto LAB_00321a60;
  plVar12 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))();
  uVar9 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
  plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar9);
  if ((plVar12 == (longlong *)0x0) || (plVar13 == (longlong *)0x0)) goto LAB_00321a60;
  if (plVar12 == plVar13) {
    if ((((DAT_00b6bc70 != '\0') && (cVar8 = FUN_0001d4b0(), cVar8 != '\0')) &&
        (DAT_007ce9c1 != '\0')) && (DAT_007d4a1c != '\0')) {
      pfVar21 = (float *)0x7ce9f4;
      pfVar14 = (float *)0x7ce9f4;
      lVar22 = 0x100;
      lVar19 = 0x100;
      do {
        pfVar14[-4] = pfVar14[-4] + *param_3;
        *pfVar14 = *pfVar14 + param_3[1];
        pfVar14[4] = pfVar14[4] + param_3[2];
        pfVar14 = pfVar14 + 0xc;
        lVar19 = lVar19 + -1;
      } while (lVar19 != 0);
      (*_DAT_00823850)(param_1,param_2,param_3,0x7ce9d8);
      do {
        pfVar21[-4] = pfVar21[-4] - *param_3;
        *pfVar21 = *pfVar21 - param_3[1];
        pfVar21[4] = pfVar21[4] - param_3[2];
        pfVar21 = pfVar21 + 0xc;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
      return;
    }
    goto LAB_00321a60;
  }
  cVar8 = (**(code **)(*plVar12 + 0x420))(plVar12);
  if ((cVar8 == '\0') || (cVar8 = (**(code **)(*plVar12 + 0x418))(plVar12), cVar8 == '\0')) {
    plVar13 = (longlong *)(**(code **)(*plVar12 + 0x20))(plVar12);
    lVar19 = (**(code **)(*plVar13 + 0x10))(plVar13);
    if (*(int *)(lVar19 + 0x28) != 0x75) {
      plVar13 = (longlong *)(**(code **)(*plVar12 + 0x20))(plVar12);
      lVar19 = (**(code **)(*plVar13 + 0x10))(plVar13);
      if ((((*(int *)(lVar19 + 0x28) == 0x8a) && (*(longlong *)(param_3 + 8) != 0)) &&
          (lVar19 = *(longlong *)(*(longlong *)(param_3 + 8) + 8), lVar19 != 0)) &&
         (lVar19 = FUN_004bde40(lVar19,0x681d88), lVar19 != 0)) {
        _DAT_006f9e50 = FUN_00007330(plVar12);
        if (DAT_007e8fab == '\0') {
          if (DAT_007e8fa8 == '\0') goto LAB_00321a60;
          pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x30);
          puStack_220 = (undefined8 *)0x0;
          uStack_218 = 0;
          uStack_210 = 0;
          uStack_208 = 0;
          puStack_220 = (undefined8 *)FUN_000108e0(0x20);
          uVar6 = uRam0000000000679b40;
          uStack_210 = _DAT_00683a20;
          uStack_208 = uRam0000000000683a28;
          *puStack_220 = _DAT_00679b38;
          puStack_220[1] = uVar6;
          puStack_220[2] = _DAT_00679b48;
          uVar1 = DAT_00679b50;
          *(undefined1 *)(puStack_220 + 3) = DAT_00679b50;
          *(undefined1 *)((longlong)puStack_220 + 0x19) = 0;
          plVar12 = (longlong *)FUN_000200c0(uVar1,&puStack_1a8,&puStack_220);
          (*pcVar4)(_DAT_007ea7f0,*plVar12 + 0x30);
          if (0xf < uStack_208) {
            FUN_00011830(&puStack_220,puStack_220);
          }
          uVar20 = uRam0000000000683898;
          uVar23 = _DAT_00683890;
          pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x20);
          puStack_220 = (undefined8 *)0x0;
          uStack_218 = 0;
          uStack_210 = 0;
          uStack_208 = 0;
          puStack_220 = (undefined8 *)FUN_000108e0(0x20);
          uVar6 = uRam0000000000679b40;
          uStack_210 = _DAT_00683a20;
          uStack_208 = uRam0000000000683a28;
          *puStack_220 = _DAT_00679b38;
          puStack_220[1] = uVar6;
          puStack_220[2] = _DAT_00679b48;
          uVar1 = DAT_00679b50;
          *(undefined1 *)(puStack_220 + 3) = DAT_00679b50;
          *(undefined1 *)((longlong)puStack_220 + 0x19) = 0;
          FUN_000200c0(uVar1,&puStack_1a8,&puStack_220);
          (*pcVar4)(_DAT_007ea7f0);
        }
        else {
          pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x30);
          puStack_220 = (undefined8 *)0x0;
          uStack_218 = 0;
          uStack_210 = 0;
          uStack_208 = 0;
          puStack_220 = (undefined8 *)FUN_000108e0(0x20);
          uVar26 = uRam0000000000683a38;
          uVar25 = _DAT_00683a30;
          uVar6 = uRam0000000000679bd8;
          uStack_210 = _DAT_00683a30;
          uStack_208 = uRam0000000000683a38;
          *puStack_220 = _DAT_00679bd0;
          puStack_220[1] = uVar6;
          puStack_220[2] = _DAT_00679be0;
          uVar7 = _DAT_00679be8;
          *(undefined2 *)(puStack_220 + 3) = _DAT_00679be8;
          *(undefined1 *)((longlong)puStack_220 + 0x1a) = 0;
          plVar12 = (longlong *)FUN_000200c0(uVar7,&puStack_1a8,&puStack_220);
          (*pcVar4)(_DAT_007ea7f0,*plVar12 + 0x30);
          if (0xf < uStack_208) {
            if ((0xfff < uStack_208 + 1) &&
               (0x1f < (ulonglong)((longlong)puStack_220 + (-8 - puStack_220[-1])))) {
              FUN_004c2024(0,0,0,0,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            FUN_0049c290();
          }
          uVar20 = uRam0000000000683898;
          uVar23 = _DAT_00683890;
          pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x20);
          puStack_220 = (undefined8 *)0x0;
          uStack_218 = 0;
          uStack_210 = 0;
          uStack_208 = 0;
          puStack_220 = (undefined8 *)FUN_000108e0(0x20);
          uVar6 = uRam0000000000679bd8;
          uStack_210 = uVar25;
          uStack_208 = uVar26;
          *puStack_220 = _DAT_00679bd0;
          puStack_220[1] = uVar6;
          puStack_220[2] = _DAT_00679be0;
          uVar7 = _DAT_00679be8;
          *(undefined2 *)(puStack_220 + 3) = _DAT_00679be8;
          *(undefined1 *)((longlong)puStack_220 + 0x1a) = 0;
          FUN_000200c0(uVar7,&puStack_1a8,&puStack_220);
          (*pcVar4)(_DAT_007ea7f0);
        }
        if (0xf < uStack_208) {
          FUN_00011830(&puStack_220,puStack_220);
        }
        puStack_220 = (undefined8 *)((ulonglong)puStack_220 & 0xffffffffffffff00);
        uStack_210 = uVar23;
        uStack_208 = uVar20;
        (*_DAT_00823850)(param_1,param_2,param_3,param_4);
        (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_168);
        (**(code **)(*_DAT_007ea7f0 + 0x20))();
        return;
      }
      goto LAB_00321a60;
    }
    _DAT_006f9e54 = FUN_00007330();
    if (DAT_007e8fa7 == '\0') {
      if (DAT_007e8fa9 == '\0') goto LAB_00321a60;
      pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x30);
      puStack_220 = (undefined8 *)0x0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      puStack_220 = (undefined8 *)FUN_000108e0(0x20);
      uVar20 = uRam0000000000683a38;
      uVar23 = _DAT_00683a30;
      uVar6 = uRam0000000000679bf8;
      uStack_210 = _DAT_00683a30;
      uStack_208 = uRam0000000000683a38;
      *puStack_220 = _DAT_00679bf0;
      puStack_220[1] = uVar6;
      puStack_220[2] = _DAT_00679c00;
      uVar7 = _DAT_00679c08;
      *(undefined2 *)(puStack_220 + 3) = _DAT_00679c08;
      *(undefined1 *)((longlong)puStack_220 + 0x1a) = 0;
      plVar12 = (longlong *)FUN_000200c0(uVar7,&puStack_1a8,&puStack_220);
      (*pcVar4)(_DAT_007ea7f0,*plVar12 + 0x30);
      if (0xf < uStack_208) {
        if ((0xfff < uStack_208 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_220 + (-8 - puStack_220[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        FUN_0049c290();
      }
      uVar26 = uRam0000000000683898;
      uVar25 = _DAT_00683890;
      pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x20);
      puStack_220 = (undefined8 *)0x0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      puStack_220 = (undefined8 *)FUN_000108e0(0x20);
      uVar6 = uRam0000000000679bf8;
      uStack_210 = uVar23;
      uStack_208 = uVar20;
      *puStack_220 = _DAT_00679bf0;
      puStack_220[1] = uVar6;
      puStack_220[2] = _DAT_00679c00;
      uVar7 = _DAT_00679c08;
      *(undefined2 *)(puStack_220 + 3) = _DAT_00679c08;
      *(undefined1 *)((longlong)puStack_220 + 0x1a) = 0;
      FUN_000200c0(uVar7,&puStack_1a8,&puStack_220);
      (*pcVar4)(_DAT_007ea7f0);
      if (uStack_208 < 0x10) goto LAB_0032151a;
      if ((0xfff < uStack_208 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_220 + (-8 - puStack_220[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    else {
      pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x30);
      puStack_220 = (undefined8 *)0x0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      puStack_220 = (undefined8 *)FUN_000108e0(0x20);
      uVar6 = uRam0000000000679b98;
      uStack_210 = _DAT_00683a40;
      uStack_208 = uRam0000000000683a48;
      *puStack_220 = _DAT_00679b90;
      puStack_220[1] = uVar6;
      puStack_220[2] = _DAT_00679ba0;
      uVar7 = _DAT_00679ba8;
      *(undefined2 *)(puStack_220 + 3) = _DAT_00679ba8;
      *(undefined1 *)((longlong)puStack_220 + 0x1a) = DAT_00679baa;
      *(undefined1 *)((longlong)puStack_220 + 0x1b) = 0;
      plVar12 = (longlong *)FUN_000200c0(uVar7,&puStack_1a8,&puStack_220);
      (*pcVar4)(_DAT_007ea7f0,*plVar12 + 0x30);
      if (0xf < uStack_208) {
        if ((0xfff < uStack_208 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_220 + (-8 - puStack_220[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        FUN_0049c290();
      }
      uVar26 = uRam0000000000683898;
      uVar25 = _DAT_00683890;
      pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x20);
      puStack_220 = (undefined8 *)0x0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      puStack_220 = (undefined8 *)FUN_000108e0(0x20);
      uVar6 = uRam0000000000679b98;
      uStack_210 = _DAT_00683a40;
      uStack_208 = uRam0000000000683a48;
      *puStack_220 = _DAT_00679b90;
      puStack_220[1] = uVar6;
      puStack_220[2] = _DAT_00679ba0;
      uVar7 = _DAT_00679ba8;
      *(undefined2 *)(puStack_220 + 3) = _DAT_00679ba8;
      *(undefined1 *)((longlong)puStack_220 + 0x1a) = DAT_00679baa;
      *(undefined1 *)((longlong)puStack_220 + 0x1b) = 0;
      FUN_000200c0(uVar7,&puStack_1a8,&puStack_220);
      (*pcVar4)(_DAT_007ea7f0);
      if (uStack_208 < 0x10) goto LAB_0032151a;
      if ((0xfff < uStack_208 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_220 + (-8 - puStack_220[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    FUN_0049c290();
LAB_0032151a:
    puStack_220 = (undefined8 *)((ulonglong)puStack_220 & 0xffffffffffffff00);
    uStack_210 = uVar25;
    uStack_208 = uVar26;
    (*_DAT_00823850)(param_1,param_2,param_3,param_4);
    (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_168);
    (**(code **)(*_DAT_007ea7f0 + 0x20))();
    return;
  }
  DAT_007ea664 = 1;
  if ((((DAT_00b6bc70 != '\0') && (cVar8 = FUN_0001d4b0(), cVar8 != '\0')) &&
      ((DAT_007ea106 != '\0' &&
       (((DAT_007ea105 == '\0' && (0 < _DAT_006fa184)) &&
        (_DAT_006fa184 <= *(int *)(_DAT_007ea8b8 + 0x1c))))))) &&
     (iVar10 = FUN_00007330(plVar12), iVar10 == _DAT_006fa184)) {
    return;
  }
  puStack_220 = (undefined8 *)0x0;
  uStack_218 = 0;
  uStack_210 = 0;
  uStack_208 = 0;
  puStack_220 = (undefined8 *)FUN_000108e0(0x20);
  uVar20 = uRam0000000000683a38;
  uVar23 = _DAT_00683a30;
  uVar6 = uRam0000000000643c68;
  uStack_210 = _DAT_00683a30;
  uStack_208 = uRam0000000000683a38;
  *puStack_220 = _DAT_00643c60;
  puStack_220[1] = uVar6;
  puStack_220[2] = _DAT_00643c70;
  *(undefined2 *)(puStack_220 + 3) = _DAT_00643c78;
  *(undefined1 *)((longlong)puStack_220 + 0x1a) = 0;
  plVar15 = (longlong *)FUN_00010150(0xb6ca70,&uStack_158,&puStack_220);
  auStack_228[0] = *(uint *)(*plVar15 + 0x30);
  if (0xf < uStack_208) {
    if ((0xfff < uStack_208 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_220 + (-8 - puStack_220[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_0049c290();
  }
  uVar26 = uRam0000000000683898;
  uVar6 = _DAT_00683890;
  if (auStack_228[0] != 0) {
    pfVar14 = (float *)(**(code **)(*plVar13 + 0x48))(plVar13);
    pfVar21 = (float *)(**(code **)(*plVar12 + 0x48))(plVar12);
    fVar24 = (*pfVar14 - *pfVar21) * (*pfVar14 - *pfVar21) +
             (pfVar14[1] - pfVar21[1]) * (pfVar14[1] - pfVar21[1]) +
             (pfVar14[2] - pfVar21[2]) * (pfVar14[2] - pfVar21[2]);
    if (fVar24 < 0.0) {
      fVar24 = (float)FUN_005695e0();
    }
    else {
      fVar24 = SQRT(fVar24);
    }
    puStack_220 = (undefined8 *)0x0;
    uStack_218 = 0;
    uStack_210 = 0;
    uStack_208 = 0;
    puStack_220 = (undefined8 *)FUN_000108e0(0x20);
    uVar25 = uRam0000000000643c68;
    uStack_210 = uVar23;
    uStack_208 = uVar20;
    *puStack_220 = _DAT_00643c60;
    puStack_220[1] = uVar25;
    puStack_220[2] = _DAT_00643c70;
    *(undefined2 *)(puStack_220 + 3) = _DAT_00643c78;
    *(undefined1 *)((longlong)puStack_220 + 0x1a) = 0;
    plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_158,&puStack_220);
    auStack_228[0] = *(uint *)(*plVar13 + 0x30);
    if (0xf < uStack_208) {
      if ((0xfff < uStack_208 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_220 + (-8 - puStack_220[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      FUN_0049c290();
    }
    uStack_210 = uVar6;
    uStack_208 = uVar26;
    puStack_220 = (undefined8 *)((ulonglong)puStack_220 & 0xffffffffffffff00);
    if ((int)auStack_228[0] <= (int)fVar24) goto LAB_00321a60;
  }
  auStack_228[0] = FUN_00007330(plVar12);
  if ((-1 < (int)auStack_228[0]) && ((int)auStack_228[0] <= *(int *)(_DAT_007ea8b8 + 0x1c))) {
    puStack_220 = (undefined8 *)0x0;
    uStack_218 = 0;
    uStack_210 = 0;
    uStack_208 = 0;
    puStack_220 = (undefined8 *)FUN_000108e0(0x20);
    uVar23 = uRam00000000006445e0;
    uStack_210 = _DAT_006839a0;
    uStack_208 = uRam00000000006839a8;
    *puStack_220 = _DAT_006445d8;
    puStack_220[1] = uVar23;
    uVar1 = DAT_006445e8;
    *(undefined1 *)(puStack_220 + 2) = DAT_006445e8;
    *(undefined1 *)((longlong)puStack_220 + 0x11) = 0;
    plVar13 = (longlong *)FUN_0000f9e0(uVar1,&uStack_158,&puStack_220);
    lVar19 = *plVar13 + 0x30;
    if (0xf < uStack_208) {
      if ((0xfff < uStack_208 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_220 + (-8 - puStack_220[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      FUN_0049c290();
    }
    uStack_210 = uVar6;
    uStack_208 = uVar26;
    puStack_220 = (undefined8 *)((ulonglong)puStack_220 & 0xffffffffffffff00);
    lVar22 = (longlong)(int)auStack_228[0] * 0x100;
    cStack_1ff = *(char *)(lVar22 + 0x8593d8);
    cStack_1fe = *(char *)(lVar22 + 0x8593d9);
    cStack_200 = *(char *)(lVar22 + 0x8593da);
    auStack_228[0] = 0;
    lVar22 = FUN_0000ecd0(lVar19,auStack_228);
    if (lVar22 != 0) {
      auStack_228[0] = 0;
      pcVar16 = (char *)FUN_0000ef20(lVar19,auStack_228);
      if ((*pcVar16 != '\0') && (cStack_1ff != '\0')) goto LAB_00321a60;
    }
    auStack_228[0] = 1;
    lVar22 = FUN_0000ecd0(lVar19,auStack_228);
    if (lVar22 != 0) {
      auStack_228[0] = 1;
      pcVar16 = (char *)FUN_0000ef20(lVar19,auStack_228);
      if ((*pcVar16 != '\0') && (cStack_1fe != '\0')) goto LAB_00321a60;
    }
    auStack_228[0] = 2;
    lVar22 = FUN_0000ecd0(lVar19,auStack_228);
    if (lVar22 != 0) {
      auStack_228[0] = 2;
      pcVar16 = (char *)FUN_0000ef20(lVar19,auStack_228);
      if ((*pcVar16 != '\0') && (uVar11 = FUN_00007430(plVar12), (uVar11 >> 0xf & 1) != 0))
      goto LAB_00321a60;
    }
    auStack_228[0] = 3;
    lVar22 = FUN_0000ecd0(lVar19,auStack_228);
    if (lVar22 != 0) {
      auStack_228[0] = 3;
      pcVar16 = (char *)FUN_0000ef20(lVar19,auStack_228);
      if ((*pcVar16 != '\0') && (*(char *)((longlong)plVar12 + 0x1fc) == '\b')) goto LAB_00321a60;
    }
    auStack_228[0] = 4;
    lVar22 = FUN_0000ecd0(lVar19,auStack_228);
    if (lVar22 != 0) {
      auStack_228[0] = 4;
      pcVar16 = (char *)FUN_0000ef20(lVar19,auStack_228);
      if ((*pcVar16 != '\0') && (cStack_200 != '\0')) goto LAB_00321a60;
    }
    auStack_228[0] = 5;
    lVar22 = FUN_0000ecd0(lVar19,auStack_228);
    if (lVar22 != 0) {
      auStack_228[0] = 5;
      pcVar16 = (char *)FUN_0000ef20(lVar19,auStack_228);
      if ((*pcVar16 != '\0') && (pbVar17 = (byte *)FUN_00007100(plVar12), (*pbVar17 & 0x20) != 0))
      goto LAB_00321a60;
    }
  }
  if ((DAT_007e8faa != '\0') && (DAT_007ea0bb != '\0')) {
    iVar10 = FUN_00007330(plVar12);
    uVar20 = (ulonglong)iVar10;
    if (0x80 < uVar20) {
      FUN_00015010();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    lVar19 = *(longlong *)(uVar20 * 0x28 + 0x7d4b10);
    if (lVar19 != 0) {
      param_4 = *(longlong *)
                 (*(longlong *)(uVar20 * 0x28 + 0x7d4af8) +
                 (*(longlong *)(uVar20 * 0x28 + 0x7d4b08) + lVar19 + -1 &
                 *(longlong *)(uVar20 * 0x28 + 0x7d4b00) - 1U) * 8) + 0x24;
      goto LAB_00321a60;
    }
  }
  lVar19 = 0;
  if (DAT_00b6bc70 == '\0') {
LAB_003203d6:
    bVar5 = false;
  }
  else {
    uStack_178 = _DAT_00683950;
    uStack_170 = uRam0000000000683958;
    uStack_188 = _DAT_00643cb8;
    uStack_180 = (ulonglong)_DAT_00643cc0;
    lVar19 = 1;
    uStack_1d8 = 1;
    auStack_228[0] = 1;
    plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_158,&uStack_188);
    if ((*(char *)(*plVar13 + 0x30) == '\0') || (cVar8 = FUN_0001d4b0(), cVar8 == '\0'))
    goto LAB_003203d6;
    bVar5 = true;
  }
  if (lVar19 != 0) {
    uStack_1d8 = 0;
    if (0xf < uStack_170) {
      if ((0xfff < uStack_170 + 1) && (0x1f < (uStack_188 - *(longlong *)(uStack_188 - 8)) - 8)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      FUN_0049c290();
    }
    uStack_178 = uVar6;
    uStack_170 = uVar26;
    uStack_188 = uStack_188 & 0xffffffffffffff00;
  }
  if (bVar5) {
    lVar19 = (**(code **)(*_DAT_007ea8c0 + 0x30))(_DAT_007ea8c0,0);
    plVar13 = (longlong *)(**(code **)(*_DAT_007ea818 + 0x330))();
    plStack_120 = plVar13;
    cVar8 = FUN_000193e0(&DAT_007ea0c0);
    if (((cVar8 != '\0') && (lVar19 != 0)) && (plVar13 != (longlong *)0x0)) {
      uVar9 = FUN_00007400(plVar12);
      lVar19 = FUN_000190e0(0x83e2a0,uVar9);
      uVar11 = *(uint *)(lVar19 + 0x20);
      uStack_178 = _DAT_00683960;
      uStack_170 = uRam0000000000683968;
      uStack_188 = _DAT_00643cd8;
      uStack_180 = (ulonglong)CONCAT14(DAT_00643ce4,_DAT_00643ce0);
      auStack_228[0] = uVar11;
      plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_1f8,&uStack_188);
      iVar10 = *(int *)(*plVar13 + 0x30);
      if (0xf < uStack_170) {
        FUN_00011830(&uStack_188,uStack_188);
      }
      uStack_178 = uVar6;
      uStack_170 = uVar26;
      uStack_188 = uStack_188 & 0xffffffffffffff00;
      if (iVar10 == 0) {
        plStack_1d0 = (longlong *)0x0;
      }
      else if (iVar10 == 1) {
        plStack_1d0 = _DAT_007ea0e0;
      }
      else if (iVar10 == 2) {
        plStack_1d0 = _DAT_007ea0e8;
      }
      else if (iVar10 == 3) {
        plStack_1d0 = _DAT_007ea0c0;
      }
      else if (iVar10 == 4) {
        plStack_1d0 = _DAT_007ea0f0;
      }
      else {
        plStack_1d0 = plStack_120;
      }
      uStack_108 = _DAT_00683970;
      uStack_100 = uRam0000000000683978;
      uStack_118 = _DAT_00643cc8;
      uStack_110 = (ulonglong)CONCAT24(_DAT_00643cd4,_DAT_00643cd0);
      plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_1f8,&uStack_118);
      iVar10 = *(int *)(*plVar13 + 0x30);
      if (0xf < uStack_100) {
        FUN_00011830(&uStack_118,uStack_118);
      }
      uStack_108 = uVar6;
      uStack_100 = uVar26;
      uStack_118 = uStack_118 & 0xffffffffffffff00;
      lVar19 = _DAT_007ea0c8;
      if (((iVar10 != 0) && (lVar19 = _DAT_007ea0d0, iVar10 != 1)) && (lVar19 = 0, iVar10 == 2)) {
        lVar19 = _DAT_007ea0d8;
      }
      uStack_1f8 = 0;
      uStack_1f0 = 0;
      puStack_1a8 = (undefined8 *)0x0;
      uStack_1a0 = 0;
      uStack_198 = 0;
      uStack_190 = 0;
      puStack_1a8 = (undefined8 *)FUN_000108e0(0x20);
      uVar23 = uRam0000000000643db0;
      uStack_198 = _DAT_00683a50;
      uStack_190 = uRam0000000000683a58;
      *puStack_1a8 = _DAT_00643da8;
      puStack_1a8[1] = uVar23;
      puStack_1a8[2] = _DAT_00643db8;
      *(undefined4 *)(puStack_1a8 + 3) = _DAT_00643dc0;
      *(undefined1 *)((longlong)puStack_1a8 + 0x1c) = 0;
      plVar13 = (longlong *)FUN_00010150(0xb6ca70,&puStack_1c8,&puStack_1a8);
      iVar10 = *(int *)(*plVar13 + 0x30);
      uVar23 = extraout_XMM0_Qa;
      if (0xf < uStack_190) {
        uVar23 = FUN_00011830(&puStack_1a8,puStack_1a8);
      }
      fVar24 = _DAT_00683684;
      uStack_198 = uVar6;
      uStack_190 = uVar26;
      puStack_1a8 = (undefined8 *)((ulonglong)puStack_1a8 & 0xffffffffffffff00);
      if (iVar10 == 0) {
        puStack_220 = (undefined8 *)0x0;
        uStack_218 = 0;
        uStack_210 = 0;
        uStack_208 = 0;
        puStack_220 = (undefined8 *)FUN_000108e0(0x20);
        uVar23 = uRam0000000000643cf0;
        uStack_210 = _DAT_006839d0;
        uStack_208 = uRam00000000006839d8;
        *puStack_220 = _DAT_00643ce8;
        puStack_220[1] = uVar23;
        uVar9 = _DAT_00643cf8;
        *(undefined4 *)(puStack_220 + 2) = _DAT_00643cf8;
        *(undefined1 *)((longlong)puStack_220 + 0x14) = 0;
        FUN_000200c0(uVar9,&puStack_1c8,&puStack_220);
        puStack_d8 = (undefined8 *)0x0;
        uStack_d0 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        puStack_d8 = (undefined8 *)FUN_000108e0(0x20);
        uVar23 = uRam0000000000643cf0;
        uStack_c8 = _DAT_006839d0;
        uStack_c0 = uRam00000000006839d8;
        *puStack_d8 = _DAT_00643ce8;
        puStack_d8[1] = uVar23;
        uVar9 = _DAT_00643cf8;
        *(undefined4 *)(puStack_d8 + 2) = _DAT_00643cf8;
        *(undefined1 *)((longlong)puStack_d8 + 0x14) = 0;
        FUN_000200c0(uVar9,&puStack_1c8,&puStack_d8);
        uVar23 = FUN_0000ca20(&puStack_148,&DAT_00643ce8);
        FUN_000200c0(uVar23,&puStack_1c8,&puStack_148);
        puStack_f8 = (undefined8 *)0x0;
        uStack_f0 = 0;
        uStack_e8 = 0;
        uStack_e0 = 0;
        puStack_f8 = (undefined8 *)FUN_000108e0(0x20);
        uVar23 = uRam0000000000643cf0;
        uStack_e8 = _DAT_006839d0;
        uStack_e0 = uRam00000000006839d8;
        *puStack_f8 = _DAT_00643ce8;
        puStack_f8[1] = uVar23;
        uVar9 = _DAT_00643cf8;
        *(undefined4 *)(puStack_f8 + 2) = _DAT_00643cf8;
        *(undefined1 *)((longlong)puStack_f8 + 0x14) = 0;
        FUN_0001e9a0(uVar9,&puStack_f8);
        FUN_00019040(&uStack_1f8);
        uVar9 = (undefined4)uStack_1f8;
        uVar30 = uStack_1f8._4_4_;
        uVar28 = (undefined4)uStack_1f0;
        uVar27 = uStack_1f0._4_4_;
        FUN_00010ce0(&puStack_f8);
        FUN_00010ce0(&puStack_148);
        FUN_00010ce0(&puStack_d8);
        if (0xf < uStack_208) {
          FUN_00011830(&puStack_220,puStack_220);
        }
      }
      else if (iVar10 == 1) {
        puVar18 = (undefined4 *)FUN_0001d440(uVar23,&puStack_1c8);
        uVar9 = *puVar18;
        uVar30 = puVar18[1];
        uVar28 = puVar18[2];
        uVar27 = puVar18[3];
      }
      else if (iVar10 == 2) {
        FUN_00019040(&uStack_1f8,(float)(uVar11 & 0xff) / _DAT_00683684,
                     (float)(auStack_228[0] >> 8 & 0xff) / _DAT_00683684,
                     (float)(auStack_228[0] >> 0x10 & 0xff) / _DAT_00683684,uVar29);
        uVar28 = (undefined4)uStack_1f0;
        uVar30 = uStack_1f8._4_4_;
        uVar9 = (undefined4)uStack_1f8;
        uVar27 = uStack_1f0._4_4_;
      }
      else {
        uVar28 = (undefined4)uStack_1f0;
        uVar30 = uStack_1f8._4_4_;
        uVar9 = (undefined4)uStack_1f8;
        uVar27 = uStack_1f0._4_4_;
      }
      puStack_220 = (undefined8 *)0x0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      puStack_220 = (undefined8 *)FUN_000108e0(0x30);
      uVar23 = uRam0000000000643f80;
      uStack_210 = _DAT_00683af0;
      uStack_208 = uRam0000000000683af8;
      *puStack_220 = _DAT_00643f78;
      puStack_220[1] = uVar23;
      uVar23 = uRam0000000000643f90;
      puStack_220[2] = _DAT_00643f88;
      puStack_220[3] = uVar23;
      *(undefined4 *)(puStack_220 + 4) = _DAT_00643f98;
      *(undefined2 *)((longlong)puStack_220 + 0x24) = _DAT_00643f9c;
      *(undefined1 *)((longlong)puStack_220 + 0x26) = 0;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&puStack_1c8,&puStack_220);
      uVar1 = *(undefined1 *)(*plVar13 + 0x30);
      puStack_148 = (undefined8 *)0x0;
      uStack_140 = 0;
      uStack_138 = 0;
      uStack_130 = 0;
      puStack_148 = (undefined8 *)FUN_000108e0(0x30);
      uVar23 = uRam0000000000643f58;
      uStack_138 = _DAT_00683ad0;
      uStack_130 = uRam0000000000683ad8;
      *puStack_148 = _DAT_00643f50;
      puStack_148[1] = uVar23;
      uVar23 = uRam0000000000643f68;
      puStack_148[2] = _DAT_00643f60;
      puStack_148[3] = uVar23;
      *(undefined4 *)(puStack_148 + 4) = _DAT_00643f70;
      *(undefined1 *)((longlong)puStack_148 + 0x24) = 0;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&puStack_1c8,&puStack_148);
      uVar2 = *(undefined1 *)(*plVar13 + 0x30);
      iVar10 = FUN_00007330(plVar12);
      uVar3 = *(undefined1 *)((longlong)iVar10 * 0x100 + 0x8593d9);
      uStack_1f8 = CONCAT44(uVar30,uVar9);
      uStack_1f0 = CONCAT44(uVar27,uVar28);
      iVar10 = FUN_00007330(plVar12);
      puVar18 = (undefined4 *)
                FUN_00019de0(&puStack_1a8,&uStack_1f8,
                             *(undefined1 *)((longlong)iVar10 * 0x100 + 0x8593d8),uVar3,uVar2,uVar1)
      ;
      uVar9 = *puVar18;
      uVar30 = puVar18[1];
      uVar28 = puVar18[2];
      uVar27 = puVar18[3];
      FUN_00010ce0(&puStack_148);
      if (0xf < uStack_208) {
        FUN_00011830(&puStack_220,puStack_220);
      }
      uStack_b8 = uVar9;
      uStack_b4 = uVar30;
      uStack_b0 = uVar28;
      uStack_ac = uVar27;
      (**(code **)(*plStack_120 + 0x48))();
      (*_DAT_00823850)(param_1,param_2,param_3,param_4);
      if (lVar19 != 0) {
        (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_b8);
        pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x20);
        puStack_1c8 = (undefined8 *)0x0;
        uStack_1c0 = 0;
        uStack_1b8 = 0;
        uStack_1b0 = 0;
        puStack_1c8 = (undefined8 *)FUN_000108e0(0x20);
        uVar23 = uRam0000000000643cf0;
        uStack_1b8 = _DAT_006839d0;
        uStack_1b0 = uRam00000000006839d8;
        *puStack_1c8 = _DAT_00643ce8;
        puStack_1c8[1] = uVar23;
        uVar9 = _DAT_00643cf8;
        *(undefined4 *)(puStack_1c8 + 2) = _DAT_00643cf8;
        *(undefined1 *)((longlong)puStack_1c8 + 0x14) = 0;
        FUN_000200c0(uVar9,&puStack_1a8,&puStack_1c8);
        (*pcVar4)(_DAT_007ea7f0);
        if (0xf < uStack_1b0) {
          FUN_00011830(&puStack_1c8,puStack_1c8);
        }
        uStack_1b8 = uVar6;
        uStack_1b0 = uVar26;
        puStack_1c8 = (undefined8 *)((ulonglong)puStack_1c8 & 0xffffffffffffff00);
        (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,lVar19,0);
        (*_DAT_00823850)(param_1,param_2,param_3,param_4);
      }
      (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,1);
      iVar10 = (**(code **)(*_DAT_007ea7f8 + 0x90))();
      uStack_1f8 = _DAT_00683fa0;
      uStack_1f0 = uRam0000000000683fa8;
      FUN_0001e820(&uStack_118,(longlong)iVar10,&uStack_1f8);
      (**(code **)(*_DAT_007ea7f8 + 0xa0))(_DAT_007ea7f8,uStack_118);
      (**(code **)(*_DAT_007ea7f8 + 0xb0))(_DAT_007ea7f8,0,0);
      uStack_1f8 = 0;
      uStack_1f0 = 0;
      puStack_1c8 = (undefined8 *)0x0;
      uStack_1c0 = 0;
      uStack_1b8 = 0;
      uStack_1b0 = 0;
      puStack_1c8 = (undefined8 *)FUN_000108e0(0x20);
      uVar23 = uRam0000000000643dd0;
      uStack_1b8 = _DAT_00683a40;
      uStack_1b0 = uRam0000000000683a48;
      *puStack_1c8 = _DAT_00643dc8;
      puStack_1c8[1] = uVar23;
      puStack_1c8[2] = _DAT_00643dd8;
      *(undefined2 *)(puStack_1c8 + 3) = _DAT_00643de0;
      *(undefined1 *)((longlong)puStack_1c8 + 0x1a) = DAT_00643de2;
      *(undefined1 *)((longlong)puStack_1c8 + 0x1b) = 0;
      plVar13 = (longlong *)FUN_00010150(0xb6ca70,&puStack_1a8,&puStack_1c8);
      iVar10 = *(int *)(*plVar13 + 0x30);
      uVar23 = extraout_XMM0_Qa_00;
      if (0xf < uStack_1b0) {
        uVar23 = FUN_00011830(&puStack_1c8,puStack_1c8);
      }
      uStack_1b8 = uVar6;
      uStack_1b0 = uVar26;
      puStack_1c8 = (undefined8 *)((ulonglong)puStack_1c8 & 0xffffffffffffff00);
      if (iVar10 == 0) {
        FUN_0000ca60(&uStack_1f8,cStack_200);
        uVar23 = FUN_0000ca90(&uStack_1f8,&DAT_00643d00,0x13);
        plVar13 = (longlong *)FUN_000200c0(uVar23,&puStack_1a8,&uStack_1f8);
        uVar29 = *(undefined4 *)(*plVar13 + 0x30);
        puStack_220 = (undefined8 *)0x0;
        uStack_218 = 0;
        uStack_210 = 0;
        uStack_208 = 0;
        puStack_220 = (undefined8 *)FUN_000108e0(0x20);
        uVar23 = uRam0000000000643d08;
        uStack_210 = _DAT_006839c0;
        uStack_208 = uRam00000000006839c8;
        *puStack_220 = _DAT_00643d00;
        puStack_220[1] = uVar23;
        *(undefined2 *)(puStack_220 + 2) = _DAT_00643d10;
        uVar1 = DAT_00643d12;
        *(undefined1 *)((longlong)puStack_220 + 0x12) = DAT_00643d12;
        *(undefined1 *)((longlong)puStack_220 + 0x13) = 0;
        plVar13 = (longlong *)FUN_000200c0(uVar1,&puStack_1a8,&puStack_220);
        uVar9 = *(undefined4 *)(*plVar13 + 0x34);
        puStack_f8 = (undefined8 *)0x0;
        uStack_f0 = 0;
        uStack_e8 = 0;
        uStack_e0 = 0;
        puStack_f8 = (undefined8 *)FUN_000108e0(0x20);
        uVar23 = uRam0000000000643d08;
        uStack_e8 = _DAT_006839c0;
        uStack_e0 = uRam00000000006839c8;
        *puStack_f8 = _DAT_00643d00;
        puStack_f8[1] = uVar23;
        *(undefined2 *)(puStack_f8 + 2) = _DAT_00643d10;
        uVar1 = DAT_00643d12;
        *(undefined1 *)((longlong)puStack_f8 + 0x12) = DAT_00643d12;
        *(undefined1 *)((longlong)puStack_f8 + 0x13) = 0;
        plVar13 = (longlong *)FUN_000200c0(uVar1,&puStack_1a8,&puStack_f8);
        uVar30 = *(undefined4 *)(*plVar13 + 0x38);
        puStack_d8 = (undefined8 *)0x0;
        uStack_d0 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        puStack_d8 = (undefined8 *)FUN_000108e0(0x20);
        uVar23 = uRam0000000000643d08;
        uStack_c8 = _DAT_006839c0;
        uStack_c0 = uRam00000000006839c8;
        *puStack_d8 = _DAT_00643d00;
        puStack_d8[1] = uVar23;
        *(undefined2 *)(puStack_d8 + 2) = _DAT_00643d10;
        uVar1 = DAT_00643d12;
        *(undefined1 *)((longlong)puStack_d8 + 0x12) = DAT_00643d12;
        *(undefined1 *)((longlong)puStack_d8 + 0x13) = 0;
        plVar13 = (longlong *)FUN_000200c0(uVar1,&puStack_1a8,&puStack_d8);
        uVar28 = *(undefined4 *)(*plVar13 + 0x3c);
        FUN_00010ce0(&puStack_d8);
        FUN_00010ce0(&puStack_f8);
        FUN_00010ce0(&puStack_220);
        FUN_00010ce0(&uStack_1f8);
      }
      else if (iVar10 == 1) {
        puVar18 = (undefined4 *)FUN_0001d440(uVar23,&puStack_1a8);
        uVar29 = *puVar18;
        uVar9 = puVar18[1];
        uVar30 = puVar18[2];
        uVar28 = puVar18[3];
      }
      else if (iVar10 == 2) {
        FUN_00019040(&uStack_1f8,(float)(uVar11 & 0xff) / fVar24,
                     (float)(auStack_228[0] >> 8 & 0xff) / fVar24,
                     (float)(auStack_228[0] >> 0x10 & 0xff) / fVar24,uVar29);
        uVar29 = (undefined4)uStack_1f8;
        uVar9 = uStack_1f8._4_4_;
        uVar30 = (undefined4)uStack_1f0;
        uVar28 = uStack_1f0._4_4_;
      }
      else {
        uVar29 = (undefined4)uStack_1f8;
        uVar9 = uStack_1f8._4_4_;
        uVar30 = (undefined4)uStack_1f0;
        uVar28 = uStack_1f0._4_4_;
      }
      puStack_220 = (undefined8 *)0x0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      puStack_220 = (undefined8 *)FUN_000108e0(0x30);
      uVar23 = uRam0000000000643f30;
      uStack_210 = _DAT_00683ae0;
      uStack_208 = uRam0000000000683ae8;
      *puStack_220 = _DAT_00643f28;
      puStack_220[1] = uVar23;
      uVar23 = uRam0000000000643f40;
      puStack_220[2] = _DAT_00643f38;
      puStack_220[3] = uVar23;
      *(undefined4 *)(puStack_220 + 4) = _DAT_00643f48;
      *(undefined1 *)((longlong)puStack_220 + 0x24) = DAT_00643f4c;
      *(undefined1 *)((longlong)puStack_220 + 0x25) = 0;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&puStack_1a8,&puStack_220);
      uVar1 = *(undefined1 *)(*plVar13 + 0x30);
      puStack_148 = (undefined8 *)0x0;
      uStack_140 = 0;
      uStack_138 = 0;
      uStack_130 = 0;
      puStack_148 = (undefined8 *)FUN_000108e0(0x30);
      uVar23 = uRam0000000000643f08;
      uStack_138 = _DAT_00683ac0;
      uStack_130 = uRam0000000000683ac8;
      *puStack_148 = _DAT_00643f00;
      puStack_148[1] = uVar23;
      uVar23 = uRam0000000000643f18;
      puStack_148[2] = _DAT_00643f10;
      puStack_148[3] = uVar23;
      *(undefined2 *)(puStack_148 + 4) = _DAT_00643f20;
      *(undefined1 *)((longlong)puStack_148 + 0x22) = DAT_00643f22;
      *(undefined1 *)((longlong)puStack_148 + 0x23) = 0;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&puStack_1a8,&puStack_148);
      uVar2 = *(undefined1 *)(*plVar13 + 0x30);
      iVar10 = FUN_00007330(plVar12);
      uVar3 = *(undefined1 *)((longlong)iVar10 * 0x100 + 0x8593d9);
      uStack_1f8 = CONCAT44(uVar9,uVar29);
      uStack_1f0 = CONCAT44(uVar28,uVar30);
      iVar10 = FUN_00007330(plVar12);
      puVar18 = (undefined4 *)
                FUN_00019de0(&puStack_1c8,&uStack_1f8,
                             *(undefined1 *)((longlong)iVar10 * 0x100 + 0x8593d8),uVar3,uVar2,uVar1)
      ;
      uVar29 = *puVar18;
      uVar9 = puVar18[1];
      uVar30 = puVar18[2];
      uVar28 = puVar18[3];
      if (0xf < uStack_130) {
        FUN_00011830(&puStack_148,puStack_148);
      }
      uStack_138 = uVar6;
      uStack_130 = uVar26;
      puStack_148 = (undefined8 *)((ulonglong)puStack_148 & 0xffffffffffffff00);
      if (0xf < uStack_208) {
        FUN_00011830(&puStack_220,puStack_220);
      }
      uStack_1e8 = _DAT_00683960;
      uStack_1e0 = uRam0000000000683968;
      uStack_1f8 = _DAT_00643cd8;
      uStack_1f0 = (ulonglong)CONCAT14(DAT_00643ce4,_DAT_00643ce0);
      auStack_228[0] = uStack_1d8 | 2;
      uStack_158 = uVar29;
      uStack_154 = uVar9;
      uStack_150 = uVar30;
      uStack_14c = uVar28;
      plVar13 = (longlong *)FUN_00010150(0xb6ca70,&puStack_1a8,&uStack_1f8);
      plVar12 = plStack_1d0;
      if ((*(int *)(*plVar13 + 0x30) < 1) || (plStack_1d0 == (longlong *)0x0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (0xf < uStack_1e0) {
        FUN_00011830(&uStack_1f8,uStack_1f8);
      }
      uStack_1e8 = uVar6;
      uStack_1e0 = uVar26;
      uStack_1f8 = uStack_1f8 & 0xffffffffffffff00;
      if (bVar5) {
        (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_158);
        pcVar4 = *(code **)(*_DAT_007ea7f0 + 0x20);
        puStack_220 = (undefined8 *)0x0;
        uStack_218 = 0;
        uStack_210 = 0;
        uStack_208 = 0;
        puStack_220 = (undefined8 *)FUN_000108e0(0x20);
        uVar23 = uRam0000000000643d08;
        uStack_210 = _DAT_006839c0;
        uStack_208 = uRam00000000006839c8;
        *puStack_220 = _DAT_00643d00;
        puStack_220[1] = uVar23;
        *(undefined2 *)(puStack_220 + 2) = _DAT_00643d10;
        uVar1 = DAT_00643d12;
        *(undefined1 *)((longlong)puStack_220 + 0x12) = DAT_00643d12;
        *(undefined1 *)((longlong)puStack_220 + 0x13) = 0;
        FUN_000200c0(uVar1,&puStack_1c8,&puStack_220);
        (*pcVar4)(_DAT_007ea7f0);
        if (0xf < uStack_208) {
          FUN_00011830(&puStack_220,puStack_220);
        }
        uStack_210 = uVar6;
        uStack_208 = uVar26;
        puStack_220 = (undefined8 *)((ulonglong)puStack_220 & 0xffffffffffffff00);
        (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,plVar12,0);
        (*_DAT_00823850)(param_1,param_2,param_3,param_4);
      }
      (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,0);
      (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,0,0);
      (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_168);
      (**(code **)(*_DAT_007ea7f0 + 0x20))();
      (**(code **)(*plStack_120 + 0x48))();
      FUN_00020360(&uStack_118);
      return;
    }
  }
LAB_00321a60:
  (*_DAT_00823850)(param_1,param_2,param_3,param_4);
  return;
}

