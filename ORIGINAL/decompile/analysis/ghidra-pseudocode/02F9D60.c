/* Ghidra decompilation of payload RVA 0x2F9D60.
   Recorded boundary 3735 bytes; Ghidra body 3735 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f9d60(void)

{
  int iVar1;
  code *pcVar2;
  sbyte sVar3;
  bool bVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  char *pcVar14;
  uint *puVar15;
  byte bVar16;
  uint uVar17;
  uint *puVar18;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  longlong unaff_GS_OFFSET;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  uint auStackX_8 [6];
  undefined8 *puStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  ulonglong uStack_510;
  undefined8 uStack_508;
  undefined1 uStack_500;
  undefined8 uStack_4f8;
  undefined1 *puStack_4e8;
  undefined4 uStack_4e0;
  undefined8 uStack_4dc;
  undefined2 uStack_4d4;
  undefined8 uStack_4d0;
  undefined4 uStack_4c8;
  undefined8 *puStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  ulonglong uStack_4a0;
  undefined1 auStack_498 [16];
  undefined8 auStack_488 [2];
  undefined8 *puStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  ulonglong uStack_460;
  undefined1 auStack_458 [1056];
  
  pcVar19 = (char *)0x0;
  auStackX_8[0] = 0;
  uVar7 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
  lVar10 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar7);
  plVar11 = (longlong *)(**(code **)(*_DAT_007ea8a8 + 0x240))();
  if ((plVar11 == (longlong *)0x0) || (lVar10 == 0)) {
    _DAT_006fa188 = 0xffffffff;
    return;
  }
  puStack_478 = (undefined8 *)0x0;
  uStack_470 = 0;
  uStack_468 = 0;
  uStack_460 = 0;
  puStack_478 = (undefined8 *)FUN_000108e0(0x20);
  uVar5 = uRam00000000006793d8;
  uStack_468 = _DAT_006839c0;
  uStack_460 = uRam00000000006839c8;
  *puStack_478 = _DAT_006793d0;
  puStack_478[1] = uVar5;
  *(undefined2 *)(puStack_478 + 2) = _DAT_006793e0;
  *(undefined1 *)((longlong)puStack_478 + 0x12) = DAT_006793e2;
  *(undefined1 *)((longlong)puStack_478 + 0x13) = 0;
  auStackX_8[0] = 1;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_498,&puStack_478);
  if (*(char *)(*plVar12 + 0x30) == '\0') {
LAB_002f9ec6:
    bVar4 = false;
  }
  else {
    puStack_528 = (undefined8 *)0x0;
    uStack_520 = 0;
    uStack_518 = 0;
    uStack_510 = 0;
    puStack_528 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam00000000006641e0;
    uStack_518 = 0x17;
    uStack_510 = 0x1f;
    *puStack_528 = _DAT_006641d8;
    puStack_528[1] = uVar5;
    *(undefined4 *)(puStack_528 + 2) = _DAT_006641e8;
    *(undefined2 *)((longlong)puStack_528 + 0x14) = _DAT_006641ec;
    *(undefined1 *)((longlong)puStack_528 + 0x16) = DAT_006641ee;
    *(undefined1 *)((longlong)puStack_528 + 0x17) = 0;
    cVar6 = FUN_000065e0(&puStack_528,0);
    if (cVar6 == '\0') goto LAB_002f9ec6;
    bVar4 = true;
  }
  auStackX_8[0] = 0;
  if (0xf < uStack_460) {
    if ((0xfff < uStack_460 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_478 + (-8 - puStack_478[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  uStack_468 = _DAT_00683890;
  uStack_460 = uRam0000000000683898;
  puStack_478 = (undefined8 *)((ulonglong)puStack_478 & 0xffffffffffffff00);
  if (bVar4) {
    if ((*(int *)(*(longlong *)
                   (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8) + 0x10) <
         _DAT_00b7f2d0) && (FUN_0049be68(&DAT_00b7f2d0), _DAT_00b7f2d0 == -1)) {
      lVar13 = FUN_00006cb0(lVar10,0x6437f0);
      if (lVar13 == 0) {
        _DAT_00b7f2e0 = 0;
        _DAT_00b7f2d8 = 0;
      }
      else {
        _DAT_00b7f2d8 = *(undefined8 *)(lVar13 + lVar10);
        _DAT_00b7f2e0 = *(undefined4 *)(lVar13 + 8 + lVar10);
      }
      FUN_0049bdfc(&DAT_00b7f2d0);
    }
    lVar13 = FUN_00006cb0(lVar10,0x6437f0);
    if (lVar13 == 0) {
      uVar25 = 0;
      uVar7 = 0;
      uVar24 = 0;
    }
    else {
      auStack_488[0] = *(undefined8 *)(lVar13 + lVar10);
      uVar25 = (undefined4)((ulonglong)auStack_488[0] >> 0x20);
      uVar7 = *(undefined4 *)(lVar13 + 8 + lVar10);
      uVar24 = (float)auStack_488[0];
    }
    _DAT_00b7f2d8 = CONCAT44(uVar25,uVar24);
    uVar5 = _DAT_00b7f2d8;
    _DAT_00b7f2e0 = uVar7;
    if ((_DAT_00b6c864 != *(int *)((longlong)plVar11 + 0xc)) &&
       (lVar13 = FUN_00006cb0(lVar10,0x6437f0), lVar13 != 0)) {
      *(undefined8 *)(lVar13 + lVar10) = uVar5;
      *(undefined4 *)(lVar13 + 8 + lVar10) = uVar7;
    }
    _DAT_00b6c864 = *(int *)((longlong)plVar11 + 0xc) + 1;
    puStack_4b8 = (undefined8 *)0x0;
    uStack_4b0 = 0;
    uStack_4a8 = 0;
    uStack_4a0 = 0;
    puStack_4b8 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam00000000006793f0;
    uStack_4a8 = _DAT_00683a00;
    uStack_4a0 = uRam0000000000683a08;
    *puStack_4b8 = _DAT_006793e8;
    puStack_4b8[1] = uVar5;
    *(undefined4 *)(puStack_4b8 + 2) = _DAT_006793f8;
    *(undefined2 *)((longlong)puStack_4b8 + 0x14) = _DAT_006793fc;
    *(undefined1 *)((longlong)puStack_4b8 + 0x16) = DAT_006793fe;
    *(undefined1 *)((longlong)puStack_4b8 + 0x17) = 0;
    plVar12 = (longlong *)FUN_00010150(0xb6ca70,auStack_488,&puStack_4b8);
    *(int *)((longlong)plVar11 + 0xc) =
         *(int *)((longlong)plVar11 + 0xc) + *(int *)(*plVar12 + 0x30);
    if (0xf < uStack_4a0) {
      if ((0xfff < uStack_4a0 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_4b8 + (-8 - puStack_4b8[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0049c290();
    }
    uStack_4a8 = _DAT_00683890;
    uStack_4a0 = uRam0000000000683898;
    puStack_4b8 = (undefined8 *)((ulonglong)puStack_4b8 & 0xffffffffffffff00);
  }
  if (_DAT_00b6c858 == 0) {
    _DAT_00b6c858 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x67cc38);
    return;
  }
  uVar20 = (uint)_DAT_00b6c858 ^ *(uint *)(_DAT_00b6c858 + 0x58);
  puStack_528 = (undefined8 *)0x0;
  uStack_520 = 0;
  uStack_518 = 0;
  uStack_510 = 0;
  puStack_528 = (undefined8 *)FUN_000108e0(0x20);
  uVar5 = uRam0000000000679aa8;
  uStack_518 = _DAT_006839c0;
  uStack_510 = uRam00000000006839c8;
  *puStack_528 = _DAT_00679aa0;
  puStack_528[1] = uVar5;
  *(undefined2 *)(puStack_528 + 2) = _DAT_00679ab0;
  *(undefined1 *)((longlong)puStack_528 + 0x12) = DAT_00679ab2;
  *(undefined1 *)((longlong)puStack_528 + 0x13) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_498,&puStack_528);
  cVar6 = *(char *)(*plVar12 + 0x30);
  if (0xf < uStack_510) {
    if ((0xfff < uStack_510 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_528 + (-8 - puStack_528[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (cVar6 == '\0') {
    pcVar14 = pcVar19;
    if ((DAT_00b6c854 != '\0') && (pcVar14 = (char *)0x0, _DAT_006fa188 != uVar20)) {
      uStack_500 = 1;
      uStack_4f8 = 0;
      uStack_508 = 0x643b50;
      uStack_4d4 = 0x100;
      uStack_4d0 = 0;
      uStack_4c8 = 5;
      uStack_4e0 = 0x400;
      uStack_4dc = 0x2000;
      _DAT_006fa188 = uVar20;
      puStack_4e8 = auStack_458;
      FUN_00015570(&puStack_4e8,5,6);
      FUN_00015570(&puStack_4e8,1,8);
      pcVar14 = (char *)0x67cc38;
      do {
        FUN_00015570(&puStack_4e8,(int)*pcVar14,8);
        cVar6 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar6 != '\0');
      pcVar14 = (char *)FUN_00017160(&puStack_528,uVar20);
      if (0xf < *(ulonglong *)(pcVar14 + 0x18)) {
        pcVar14 = *(char **)pcVar14;
      }
      if (pcVar14 == (char *)0x0) {
        FUN_00015570(&puStack_4e8,0,8);
      }
      else {
        do {
          FUN_00015570(&puStack_4e8,(int)*pcVar14,8);
          cVar6 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar6 != '\0');
      }
      FUN_00010ce0(&puStack_528);
      (**(code **)(*plVar11 + 0x140))(plVar11,&uStack_508,1,0);
      DAT_00b6c854 = '\0';
      pcVar14 = pcVar19;
    }
  }
  else {
    DAT_00b6c854 = '\x01';
    puStack_528 = (undefined8 *)0x0;
    uStack_520 = 0;
    uStack_518 = 0;
    uStack_510 = 0;
    puStack_528 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000679a90;
    uStack_518 = _DAT_00683a00;
    uStack_510 = uRam0000000000683a08;
    *puStack_528 = _DAT_00679a88;
    puStack_528[1] = uVar5;
    *(undefined4 *)(puStack_528 + 2) = _DAT_00679a98;
    *(undefined2 *)((longlong)puStack_528 + 0x14) = _DAT_00679a9c;
    *(undefined1 *)((longlong)puStack_528 + 0x16) = DAT_00679a9e;
    *(undefined1 *)((longlong)puStack_528 + 0x17) = 0;
    plVar12 = (longlong *)FUN_00010150(0xb6ca70,auStack_498,&puStack_528);
    uVar20 = *(uint *)(*plVar12 + 0x30);
    if (0xf < uStack_510) {
      if ((uStack_510 + 1 < 0x1000) ||
         ((ulonglong)((longlong)puStack_528 + (-8 - puStack_528[-1])) < 0x20)) {
        FUN_0049c290();
        goto LAB_002fa250;
      }
      FUN_004c2024(0,0,0,0,0);
LAB_002fabb1:
      FUN_004c2024(0,0,0,0,0);
      goto LAB_002fabc9;
    }
LAB_002fa250:
    if (uVar20 == _DAT_006fa188) {
      return;
    }
    uStack_500 = 1;
    uStack_4f8 = 0;
    uStack_508 = 0x643b50;
    uStack_4d4 = 0x100;
    uStack_4d0 = 0;
    uStack_4c8 = 5;
    uStack_4e0 = 0x400;
    uStack_4dc = 0x2000;
    _DAT_006fa188 = uVar20;
    puStack_4e8 = auStack_458;
    FUN_00015570(&puStack_4e8,5,6);
    uVar17 = uStack_4dc._4_4_;
    if (7 < (int)uStack_4dc - uStack_4dc._4_4_) {
      uVar21 = uStack_4dc._4_4_ & 0x1f;
      iVar8 = (int)uStack_4dc._4_4_ >> 5;
      uVar17 = uStack_4dc._4_4_ + 8;
      uStack_4dc = CONCAT44(uVar17,(int)uStack_4dc);
      puVar18 = (uint *)(puStack_4e8 + (longlong)iVar8 * 4);
      sVar3 = (sbyte)uVar21;
      uVar23 = 1U >> (0x20U - sVar3 & 0x1f) | 1 << uVar21;
      uVar9 = 0x7f >> (0x1fU - sVar3 & 0x1f);
      uVar21 = *puVar18;
      uVar22 = uVar9 & 1;
      puVar18[uVar22] = puVar18[uVar22] ^ (puVar18[uVar22] ^ uVar23) & uVar9;
      *puVar18 = (uVar21 ^ uVar23) & 0xff << sVar3 ^ uVar21;
    }
    pcVar14 = (char *)0x67cc38;
    do {
      pcVar19 = pcVar14 + 1;
      if (7 < (int)uStack_4dc - uVar17) {
        bVar16 = (byte)uVar17 & 0x1f;
        iVar8 = (int)uVar17 >> 5;
        uVar17 = uVar17 + 8;
        uStack_4dc = CONCAT44(uVar17,(int)uStack_4dc);
        puVar18 = (uint *)(puStack_4e8 + (longlong)iVar8 * 4);
        uVar23 = (int)*pcVar14 << bVar16 | (uint)(int)*pcVar14 >> 0x20 - bVar16;
        uVar9 = 0x7f >> (0x1f - bVar16 & 0x1f);
        uVar21 = *puVar18;
        uVar22 = uVar9 & 1;
        puVar18[uVar22] = puVar18[uVar22] ^ (uVar23 ^ puVar18[uVar22]) & uVar9;
        *puVar18 = (uVar21 ^ uVar23) & 0xff << bVar16 ^ uVar21;
      }
      cVar6 = *pcVar14;
      pcVar14 = pcVar19;
    } while (cVar6 != '\0');
    pcVar14 = (char *)FUN_00017160(&puStack_528,uVar20);
    if (0xf < *(ulonglong *)(pcVar14 + 0x18)) {
      pcVar14 = *(char **)pcVar14;
    }
    if (pcVar14 == (char *)0x0) {
      FUN_00015570(&puStack_4e8,0,8);
    }
    else {
      do {
        FUN_00015570(&puStack_4e8,(int)*pcVar14,8);
        cVar6 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar6 != '\0');
    }
    if (0xf < uStack_510) {
      if ((0xfff < uStack_510 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_528 + (-8 - puStack_528[-1])))) goto LAB_002fabb1;
      FUN_0049c290();
    }
    (**(code **)(*plVar11 + 0x140))(plVar11,&uStack_508,1,0);
    pcVar14 = (char *)(ulonglong)auStackX_8[0];
  }
  pcVar19 = (char *)0x0;
  puStack_528 = (undefined8 *)0x0;
  uStack_520 = 0;
  uStack_518 = 0;
  uStack_510 = 0;
  puStack_528 = (undefined8 *)FUN_000108e0(0x20);
  uVar5 = uRam0000000000664238;
  uStack_518 = 0x14;
  uStack_510 = 0x1f;
  *puStack_528 = _DAT_00664230;
  puStack_528[1] = uVar5;
  *(undefined4 *)(puStack_528 + 2) = _DAT_00664240;
  *(undefined1 *)((longlong)puStack_528 + 0x14) = 0;
  cVar6 = FUN_000065e0(&puStack_528,0);
  if (cVar6 == '\0') {
LAB_002fa67e:
    bVar4 = false;
  }
  else {
    puStack_4b8 = (undefined8 *)0x0;
    uStack_4b0 = 0;
    uStack_4a8 = 0;
    uStack_4a0 = 0;
    puStack_4b8 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000679698;
    uStack_4a8 = _DAT_00683990;
    uStack_4a0 = uRam0000000000683998;
    *puStack_4b8 = _DAT_00679690;
    puStack_4b8[1] = uVar5;
    *(undefined1 *)(puStack_4b8 + 2) = 0;
    pcVar14 = (char *)0x2;
    auStackX_8[0] = 2;
    plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_498,&puStack_4b8);
    if (*(char *)(*plVar12 + 0x30) == '\0') goto LAB_002fa67e;
    bVar4 = true;
  }
  uVar20 = (uint)pcVar14;
  if (((ulonglong)pcVar14 & 2) != 0) {
    uVar20 = uVar20 & 0xfffffffd;
    if (0xf < uStack_4a0) {
      if ((0xfff < uStack_4a0 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_4b8 + (-8 - puStack_4b8[-1])))) {
LAB_002fabc9:
        FUN_004c2024(0,0,0,0,pcVar19);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0049c290();
    }
    uStack_4a8 = _DAT_00683890;
    uStack_4a0 = uRam0000000000683898;
    puStack_4b8 = (undefined8 *)((ulonglong)puStack_4b8 & 0xffffffffffffff00);
  }
  if (bVar4) {
    iVar8 = *(int *)(_DAT_007ea7e0 + 0x580);
    lVar13 = FUN_00006cb0(lVar10,0x65fc18);
    if (lVar13 == 0) {
      fVar26 = 0.0;
      fVar27 = 0.0;
    }
    else {
      auStack_488[0] = *(undefined8 *)(lVar13 + lVar10);
      fVar26 = (float)((ulonglong)auStack_488[0] >> 0x20);
      fVar27 = (float)auStack_488[0];
    }
    uVar17 = FUN_00007430(lVar10);
    fVar27 = fVar26 * fVar26 + fVar27 * fVar27;
    if (fVar27 < 0.0) {
      fVar27 = (float)FUN_005695e0();
    }
    else {
      fVar27 = SQRT(fVar27);
    }
    uVar21 = 0;
    if (_DAT_006835e4 < fVar27) {
      uVar21 = (~uVar17 & 1) * 4 + 1;
    }
    puStack_528 = (undefined8 *)0x0;
    uStack_520 = 0;
    uStack_518 = 0;
    uStack_510 = 0;
    puStack_528 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000679740;
    uStack_518 = _DAT_006839f0;
    uStack_510 = uRam00000000006839f8;
    *puStack_528 = _DAT_00679738;
    puStack_528[1] = uVar5;
    *(undefined4 *)(puStack_528 + 2) = _DAT_00679748;
    *(undefined2 *)((longlong)puStack_528 + 0x14) = _DAT_0067974c;
    *(undefined1 *)((longlong)puStack_528 + 0x16) = 0;
    plVar12 = (longlong *)FUN_00010150(0xb6ca70,auStack_498,&puStack_528);
    iVar1 = *(int *)(*plVar12 + 0x30);
    if (0xf < uStack_510) {
      if ((0xfff < uStack_510 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_528 + (-8 - puStack_528[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0049c290();
    }
    uVar17 = uVar21 + 1;
    if (iVar1 < (int)(uVar21 + 1)) {
      uVar17 = 0;
    }
    auStackX_8[2] = uVar17;
    if (iVar8 < (int)uVar17) {
      auStackX_8[4] = 4;
      auStackX_8[0] = 1;
      puVar18 = auStackX_8;
      if (uVar17 != 0) {
        puVar18 = auStackX_8 + 2;
      }
      puVar15 = auStackX_8 + 4;
      if (uVar17 < 5) {
        puVar15 = puVar18;
      }
      uVar17 = *puVar15;
    }
    if (0 < (int)uVar17) {
      *_DAT_007ea7e8 = 1;
      puStack_528 = (undefined8 *)0x0;
      uStack_520 = 0;
      uStack_518 = 0;
      uStack_510 = 0;
      puStack_528 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam0000000000679740;
      uStack_518 = _DAT_006839f0;
      uStack_510 = uRam00000000006839f8;
      *puStack_528 = _DAT_00679738;
      puStack_528[1] = uVar5;
      *(undefined4 *)(puStack_528 + 2) = _DAT_00679748;
      *(undefined2 *)((longlong)puStack_528 + 0x14) = _DAT_0067974c;
      *(undefined1 *)((longlong)puStack_528 + 0x16) = 0;
      auStackX_8[0] = uVar20 | 4;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,auStack_498,&puStack_528);
      _DAT_0080a9ac = *(undefined4 *)(*plVar12 + 0x30);
      if (0xf < uStack_510) {
        FUN_00011830(&puStack_528,puStack_528);
      }
    }
  }
  puStack_528 = (undefined8 *)0x0;
  uStack_520 = 0;
  uStack_518 = 0;
  uStack_510 = 0;
  puStack_528 = (undefined8 *)FUN_000108e0(0x20);
  uVar5 = uRam00000000006794e0;
  uStack_518 = _DAT_00683a00;
  uStack_510 = uRam0000000000683a08;
  *puStack_528 = _DAT_006794d8;
  puStack_528[1] = uVar5;
  *(undefined4 *)(puStack_528 + 2) = _DAT_006794e8;
  *(undefined2 *)((longlong)puStack_528 + 0x14) = _DAT_006794ec;
  *(undefined1 *)((longlong)puStack_528 + 0x16) = DAT_006794ee;
  *(undefined1 *)((longlong)puStack_528 + 0x17) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_498,&puStack_528);
  cVar6 = *(char *)(*plVar12 + 0x30);
  if (0xf < uStack_510) {
    if ((0xfff < uStack_510 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_528 + (-8 - puStack_528[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (cVar6 != '\0') {
    puStack_528 = (undefined8 *)0x0;
    uStack_520 = 0;
    uStack_518 = 0;
    uStack_510 = 0;
    puStack_528 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000679770;
    uStack_518 = _DAT_00683a70;
    uStack_510 = uRam0000000000683a78;
    *puStack_528 = _DAT_00679768;
    puStack_528[1] = uVar5;
    puStack_528[2] = _DAT_00679778;
    *(undefined4 *)(puStack_528 + 3) = _DAT_00679780;
    *(undefined2 *)((longlong)puStack_528 + 0x1c) = _DAT_00679784;
    *(undefined1 *)((longlong)puStack_528 + 0x1e) = 0;
    plVar12 = (longlong *)FUN_00010150(0xb6ca70,auStack_498,&puStack_528);
    iVar8 = *(int *)(*plVar12 + 0x30);
    if (0xf < uStack_510) {
      if ((0xfff < uStack_510 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_528 + (-8 - puStack_528[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0049c290();
    }
    if (iVar8 != 0) {
      lVar10 = 0x13;
      do {
        (**(code **)(*plVar11 + 0x1f0))(plVar11,0x67fa30,0);
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
  }
  return;
}

