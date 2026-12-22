/* Ghidra decompilation of payload RVA 0x163B0.
   Recorded boundary 2504 bytes; Ghidra body 2504 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000163b0(void)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  code *pcVar5;
  double dVar6;
  int iVar7;
  uint uVar8;
  longlong *plVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  char ****ppppcVar13;
  ulonglong uVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  longlong unaff_GS_OFFSET;
  undefined8 uStack_4b8;
  undefined1 uStack_4b0;
  undefined8 uStack_4a8;
  uint *puStack_498;
  undefined4 uStack_490;
  int iStack_48c;
  int iStack_488;
  undefined2 uStack_484;
  undefined8 uStack_480;
  undefined4 uStack_478;
  char ***apppcStack_468 [3];
  ulonglong uStack_450;
  uint auStack_448 [264];
  
  uVar14 = (ulonglong)_DAT_007e4790;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar14 * 8) + 0x10) <
       _DAT_00b6e34c) && (FUN_0049be68(&DAT_00b6e34c), _DAT_00b6e34c == -1)) {
    (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x643ac8);
    FUN_0049bdfc(&DAT_00b6e34c);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar14 * 8) + 0x10) <
       _DAT_00b6e354) && (FUN_0049be68(&DAT_00b6e354), _DAT_00b6e354 == -1)) {
    _DAT_00b6e370 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x643a50);
    FUN_0049bdfc(&DAT_00b6e354);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar14 * 8) + 0x10) <
       _DAT_00b6e368) && (FUN_0049be68(&DAT_00b6e368), _DAT_00b6e368 == -1)) {
    _DAT_00b6e360 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x643a60);
    FUN_0049bdfc(&DAT_00b6e368);
  }
  plVar9 = (longlong *)(**(code **)(*_DAT_007ea8a8 + 0x240))();
  if (plVar9 != (longlong *)0x0) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar14 * 8) + 0x10) <
         _DAT_00b6e36c) && (FUN_0049be68(&DAT_00b6e36c), _DAT_00b6e36c == -1)) {
      _DAT_00b6e340 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x643ac8);
      FUN_0049bdfc(&DAT_00b6e36c);
    }
    uStack_4b0 = 1;
    uStack_4a8 = 0;
    uStack_4b8 = 0x643b50;
    uStack_484 = 0x100;
    uStack_480 = 0;
    uStack_478 = 5;
    puStack_498 = auStack_448;
    uStack_490 = 0x400;
    iVar18 = 0xe;
    iVar12 = 0xe;
    iVar11 = 0xe;
    iStack_488 = 0xe;
    auStack_448[0] = (auStack_448[0] & 0xffffffc0 ^ 5) & 0xffffc03f ^ 0x40;
    pcVar15 = (char *)0x643ac8;
    do {
      if (7 < 0x2000U - iVar11) {
        bVar10 = (byte)iVar11 & 0x1f;
        iVar7 = iVar11 >> 5;
        iVar11 = iVar11 + 8;
        puVar1 = puStack_498 + iVar7;
        uVar17 = (int)*pcVar15 << bVar10 | (uint)(int)*pcVar15 >> 0x20 - bVar10;
        uVar8 = 0x7f >> (0x1f - bVar10 & 0x1f);
        uVar4 = *puVar1;
        uVar16 = uVar8 & 1;
        puVar1[uVar16] = puVar1[uVar16] ^ (uVar17 ^ puVar1[uVar16]) & uVar8;
        *puVar1 = (uVar4 ^ uVar17) & 0xff << bVar10 ^ uVar4;
        iStack_488 = iVar11;
      }
      cVar2 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar2 != '\0');
    pcVar15 = (char *)0x643b30;
    if (*(int *)(_DAT_00b6e340 + 0x58) == (int)_DAT_00b6e340) {
      pcVar15 = (char *)0x643b40;
    }
    do {
      iStack_48c = 0x2000;
      cVar2 = *pcVar15;
      if (7 < 0x2000U - iVar11) {
        bVar10 = (byte)iVar11 & 0x1f;
        iVar7 = iVar11 >> 5;
        iVar11 = iVar11 + 8;
        puVar1 = puStack_498 + iVar7;
        uVar17 = (int)cVar2 << bVar10 | (uint)(int)cVar2 >> 0x20 - bVar10;
        uVar8 = 0x7f >> (0x1f - bVar10 & 0x1f);
        uVar4 = *puVar1;
        uVar16 = uVar8 & 1;
        puVar1[uVar16] = puVar1[uVar16] ^ (uVar17 ^ puVar1[uVar16]) & uVar8;
        *puVar1 = (uVar4 ^ uVar17) & 0xff << bVar10 ^ uVar4;
        iStack_488 = iVar11;
      }
      cVar3 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar3 != '\0');
    (**(code **)(*plVar9 + 0x140))(plVar9,&uStack_4b8,CONCAT71((uint7)(uint3)(cVar2 >> 7),1),0);
    uStack_4b0 = 1;
    uStack_4a8 = 0;
    uStack_4b8 = 0x643b50;
    uStack_484 = 0x100;
    uStack_480 = 0;
    uStack_478 = 5;
    puStack_498 = auStack_448;
    uStack_490 = 0x400;
    iStack_488 = 0xe;
    auStack_448[0] = (auStack_448[0] & 0xffffffc0 ^ 5) & 0xffffc03f ^ 0x40;
    pcVar15 = (char *)0x643a50;
    do {
      iStack_48c = 0x2000;
      if (7 < 0x2000U - iVar12) {
        bVar10 = (byte)iVar12 & 0x1f;
        iVar11 = iVar12 >> 5;
        iVar12 = iVar12 + 8;
        puVar1 = puStack_498 + iVar11;
        uVar17 = (int)*pcVar15 << bVar10 | (uint)(int)*pcVar15 >> 0x20 - bVar10;
        uVar8 = 0x7f >> (0x1f - bVar10 & 0x1f);
        uVar4 = *puVar1;
        uVar16 = uVar8 & 1;
        puVar1[uVar16] = puVar1[uVar16] ^ (uVar17 ^ puVar1[uVar16]) & uVar8;
        *puVar1 = (uVar4 ^ uVar17) & 0xff << bVar10 ^ uVar4;
        iStack_488 = iVar12;
      }
      cVar2 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar2 != '\0');
    dVar6 = (double)(float)((uint)_DAT_00b6e370 ^ *(uint *)(_DAT_00b6e370 + 0x54));
    iVar11 = FUN_00015450(0x643b2c,dVar6);
    FUN_00016ef0(apppcStack_468,(longlong)iVar11,0);
    ppppcVar13 = apppcStack_468;
    if (0xf < uStack_450) {
      ppppcVar13 = (char ****)apppcStack_468[0];
    }
    FUN_000153f0(ppppcVar13,(longlong)iVar11 + 1,0x643b2c,SUB84(dVar6,0));
    ppppcVar13 = apppcStack_468;
    if (0xf < uStack_450) {
      ppppcVar13 = (char ****)apppcStack_468[0];
    }
    iVar11 = iStack_488;
    if (ppppcVar13 == (char ****)0x0) {
      if (7 < (uint)(iStack_48c - iStack_488)) {
        bVar10 = (byte)iStack_488 & 0x1f;
        iVar11 = iStack_488 >> 5;
        iStack_488 = iStack_488 + 8;
        puVar1 = puStack_498 + iVar11;
        uVar8 = 0x7f >> (0x1f - bVar10 & 0x1f);
        uVar4 = *puVar1;
        puVar1[uVar8 & 1] = puVar1[uVar8 & 1] & ~uVar8;
        *puVar1 = ~(0xff << bVar10) & uVar4;
      }
    }
    else {
      do {
        if (7 < (uint)(iStack_48c - iVar11)) {
          bVar10 = (byte)iVar11 & 0x1f;
          iVar12 = iVar11 >> 5;
          iVar11 = iVar11 + 8;
          puVar1 = puStack_498 + iVar12;
          uVar17 = (int)*(char *)ppppcVar13 << bVar10 |
                   (uint)(int)*(char *)ppppcVar13 >> 0x20 - bVar10;
          uVar8 = 0x7f >> (0x1f - bVar10 & 0x1f);
          uVar4 = *puVar1;
          uVar16 = uVar8 & 1;
          puVar1[uVar16] = puVar1[uVar16] ^ (uVar17 ^ puVar1[uVar16]) & uVar8;
          *puVar1 = (uVar4 ^ uVar17) & 0xff << bVar10 ^ uVar4;
          iStack_488 = iVar11;
        }
        cVar2 = *(char *)ppppcVar13;
        ppppcVar13 = (char ****)((longlong)ppppcVar13 + 1);
      } while (cVar2 != '\0');
    }
    if (0xf < uStack_450) {
      if ((0xfff < uStack_450 + 1) &&
         ((char *)0x1f <
          (char *)((longlong)apppcStack_468[0] + (-8 - (longlong)apppcStack_468[0][-1])))) {
        FUN_004c2024(0,0,0,0,0);
        goto LAB_00016d61;
      }
      FUN_0049c290();
    }
    (**(code **)(*plVar9 + 0x140))(plVar9,&uStack_4b8,1,0);
    uStack_4b0 = 1;
    uStack_4a8 = 0;
    uStack_4b8 = 0x643b50;
    uStack_484 = 0x100;
    uStack_480 = 0;
    uStack_478 = 5;
    puStack_498 = auStack_448;
    uStack_490 = 0x400;
    iStack_48c = 0x2000;
    iStack_488 = 0xe;
    auStack_448[0] = (auStack_448[0] & 0xffffffc0 ^ 5) & 0xffffc03f ^ 0x40;
    pcVar15 = (char *)0x643a60;
    do {
      if (7 < 0x2000U - iVar18) {
        bVar10 = (byte)iVar18 & 0x1f;
        iVar11 = iVar18 >> 5;
        iVar18 = iVar18 + 8;
        puVar1 = puStack_498 + iVar11;
        uVar17 = (int)*pcVar15 << bVar10 | (uint)(int)*pcVar15 >> 0x20 - bVar10;
        uVar8 = 0x7f >> (0x1f - bVar10 & 0x1f);
        uVar4 = *puVar1;
        uVar16 = uVar8 & 1;
        puVar1[uVar16] = puVar1[uVar16] ^ (uVar17 ^ puVar1[uVar16]) & uVar8;
        *puVar1 = (uVar4 ^ uVar17) & 0xff << bVar10 ^ uVar4;
        iStack_488 = iVar18;
      }
      cVar2 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar2 != '\0');
    dVar6 = (double)(float)((uint)_DAT_00b6e360 ^ *(uint *)(_DAT_00b6e360 + 0x54));
    iVar11 = FUN_00015450(0x643b2c,dVar6);
    FUN_00016ef0(apppcStack_468,(longlong)iVar11,0);
    ppppcVar13 = apppcStack_468;
    if (0xf < uStack_450) {
      ppppcVar13 = (char ****)apppcStack_468[0];
    }
    FUN_000153f0(ppppcVar13,(longlong)iVar11 + 1,0x643b2c,SUB84(dVar6,0));
    ppppcVar13 = apppcStack_468;
    if (0xf < uStack_450) {
      ppppcVar13 = (char ****)apppcStack_468[0];
    }
    iVar11 = iStack_488;
    if (ppppcVar13 == (char ****)0x0) {
      if (7 < (uint)(iStack_48c - iStack_488)) {
        bVar10 = (byte)iStack_488 & 0x1f;
        iVar11 = iStack_488 >> 5;
        iStack_488 = iStack_488 + 8;
        puVar1 = puStack_498 + iVar11;
        uVar8 = 0x7f >> (0x1f - bVar10 & 0x1f);
        uVar4 = *puVar1;
        puVar1[uVar8 & 1] = puVar1[uVar8 & 1] & ~uVar8;
        *puVar1 = ~(0xff << bVar10) & uVar4;
      }
    }
    else {
      do {
        if (7 < (uint)(iStack_48c - iVar11)) {
          bVar10 = (byte)iVar11 & 0x1f;
          iVar12 = iVar11 >> 5;
          iVar11 = iVar11 + 8;
          puVar1 = puStack_498 + iVar12;
          uVar17 = (int)*(char *)ppppcVar13 << bVar10 |
                   (uint)(int)*(char *)ppppcVar13 >> 0x20 - bVar10;
          uVar8 = 0x7f >> (0x1f - bVar10 & 0x1f);
          uVar4 = *puVar1;
          uVar16 = uVar8 & 1;
          puVar1[uVar16] = puVar1[uVar16] ^ (uVar17 ^ puVar1[uVar16]) & uVar8;
          *puVar1 = (uVar4 ^ uVar17) & 0xff << bVar10 ^ uVar4;
          iStack_488 = iVar11;
        }
        cVar2 = *(char *)ppppcVar13;
        ppppcVar13 = (char ****)((longlong)ppppcVar13 + 1);
      } while (cVar2 != '\0');
    }
    if (0xf < uStack_450) {
      if ((0xfff < uStack_450 + 1) &&
         ((char *)0x1f <
          (char *)((longlong)apppcStack_468[0] + (-8 - (longlong)apppcStack_468[0][-1])))) {
LAB_00016d61:
        FUN_004c2024(0,0,0,0,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      FUN_0049c290();
    }
    (**(code **)(*plVar9 + 0x140))(plVar9,&uStack_4b8,1,0);
    DAT_007e8fa4 = 0;
  }
  return;
}

