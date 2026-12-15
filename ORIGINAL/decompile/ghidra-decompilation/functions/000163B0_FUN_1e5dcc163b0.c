/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc163b0
 * RVA: 0x163B0
 * Ghidra symbol: FUN_1e5dcc163b0
 * Signature: undefined FUN_1e5dcc163b0(void)
 */

void FUN_1e5dcc163b0(void)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong *plVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  char ****ppppcVar11;
  ulonglong uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  longlong unaff_GS_OFFSET;
  undefined4 uVar17;
  undefined **local_4b8;
  undefined1 local_4b0;
  undefined8 local_4a8;
  uint *local_498;
  undefined4 local_490;
  int local_48c;
  int local_488;
  undefined2 local_484;
  undefined8 local_480;
  undefined4 local_478;
  char ***local_468 [3];
  ulonglong local_450;
  uint local_448 [264];
  
  uVar12 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar12 * 8) + 0x10) <
       DAT_1e5dd76e34c) && (FUN_1e5dd09be68(&DAT_1e5dd76e34c), DAT_1e5dd76e34c == -1)) {
    (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interpolate");
    _Init_thread_footer(&DAT_1e5dd76e34c);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar12 * 8) + 0x10) <
       DAT_1e5dd76e354) && (FUN_1e5dd09be68(&DAT_1e5dd76e354), DAT_1e5dd76e354 == -1)) {
    DAT_1e5dd76e370 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interp");
    _Init_thread_footer(&DAT_1e5dd76e354);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar12 * 8) + 0x10) <
       DAT_1e5dd76e368) && (FUN_1e5dd09be68(&DAT_1e5dd76e368), DAT_1e5dd76e368 == -1)) {
    DAT_1e5dd76e360 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interp_ratio");
    _Init_thread_footer(&DAT_1e5dd76e368);
  }
  plVar7 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
  if (plVar7 != (longlong *)0x0) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar12 * 8) + 0x10) <
         DAT_1e5dd76e36c) && (FUN_1e5dd09be68(&DAT_1e5dd76e36c), DAT_1e5dd76e36c == -1)) {
      DAT_1e5dd76e340 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interpolate");
      _Init_thread_footer(&DAT_1e5dd76e36c);
    }
    local_4b0 = 1;
    local_4a8 = 0;
    local_4b8 = &PTR_FUN_1e5dd243b50;
    local_484 = 0x100;
    local_480 = 0;
    local_478 = 5;
    local_498 = local_448;
    local_490 = 0x400;
    iVar16 = 0xe;
    iVar10 = 0xe;
    iVar9 = 0xe;
    local_488 = 0xe;
    local_448[0] = (local_448[0] & 0xffffffc0 ^ 5) & 0xffffc03f ^ 0x40;
    pcVar13 = "cl_interpolate";
    do {
      if (7 < 0x2000U - iVar9) {
        bVar8 = (byte)iVar9 & 0x1f;
        iVar5 = iVar9 >> 5;
        iVar9 = iVar9 + 8;
        puVar1 = local_498 + iVar5;
        uVar15 = (int)*pcVar13 << bVar8 | (uint)(int)*pcVar13 >> 0x20 - bVar8;
        uVar6 = 0x7f >> (0x1f - bVar8 & 0x1f);
        uVar4 = *puVar1;
        uVar14 = uVar6 & 1;
        puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar6;
        *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar8 ^ uVar4;
        local_488 = iVar9;
      }
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    pcVar13 = "1";
    if (*(int *)(DAT_1e5dd76e340 + 0x58) == (int)DAT_1e5dd76e340) {
      pcVar13 = "0";
    }
    do {
      local_48c = 0x2000;
      cVar2 = *pcVar13;
      if (7 < 0x2000U - iVar9) {
        bVar8 = (byte)iVar9 & 0x1f;
        iVar5 = iVar9 >> 5;
        iVar9 = iVar9 + 8;
        puVar1 = local_498 + iVar5;
        uVar15 = (int)cVar2 << bVar8 | (uint)(int)cVar2 >> 0x20 - bVar8;
        uVar6 = 0x7f >> (0x1f - bVar8 & 0x1f);
        uVar4 = *puVar1;
        uVar14 = uVar6 & 1;
        puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar6;
        *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar8 ^ uVar4;
        local_488 = iVar9;
      }
      cVar3 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar3 != '\0');
    (**(code **)(*plVar7 + 0x140))(plVar7,&local_4b8,CONCAT71((uint7)(uint3)(cVar2 >> 7),1),0);
    local_4b0 = 1;
    local_4a8 = 0;
    local_4b8 = &PTR_FUN_1e5dd243b50;
    local_484 = 0x100;
    local_480 = 0;
    local_478 = 5;
    local_498 = local_448;
    local_490 = 0x400;
    local_488 = 0xe;
    local_448[0] = (local_448[0] & 0xffffffc0 ^ 5) & 0xffffc03f ^ 0x40;
    pcVar13 = "cl_interp";
    do {
      local_48c = 0x2000;
      if (7 < 0x2000U - iVar10) {
        bVar8 = (byte)iVar10 & 0x1f;
        iVar9 = iVar10 >> 5;
        iVar10 = iVar10 + 8;
        puVar1 = local_498 + iVar9;
        uVar15 = (int)*pcVar13 << bVar8 | (uint)(int)*pcVar13 >> 0x20 - bVar8;
        uVar6 = 0x7f >> (0x1f - bVar8 & 0x1f);
        uVar4 = *puVar1;
        uVar14 = uVar6 & 1;
        puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar6;
        *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar8 ^ uVar4;
        local_488 = iVar10;
      }
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    uVar17 = SUB84((double)(float)((uint)DAT_1e5dd76e370 ^ *(uint *)(DAT_1e5dd76e370 + 0x54)),0);
    iVar9 = FUN_1e5dcc15450(&DAT_1e5dd243b2c,uVar17);
    FUN_1e5dcc16ef0(local_468,(longlong)iVar9,0);
    ppppcVar11 = local_468;
    if (0xf < local_450) {
      ppppcVar11 = (char ****)local_468[0];
    }
    FUN_1e5dcc153f0(ppppcVar11,(longlong)iVar9 + 1,&DAT_1e5dd243b2c,uVar17);
    ppppcVar11 = local_468;
    if (0xf < local_450) {
      ppppcVar11 = (char ****)local_468[0];
    }
    iVar9 = local_488;
    if (ppppcVar11 == (char ****)0x0) {
      if (7 < (uint)(local_48c - local_488)) {
        bVar8 = (byte)local_488 & 0x1f;
        iVar9 = local_488 >> 5;
        local_488 = local_488 + 8;
        puVar1 = local_498 + iVar9;
        uVar6 = 0x7f >> (0x1f - bVar8 & 0x1f);
        uVar4 = *puVar1;
        puVar1[uVar6 & 1] = puVar1[uVar6 & 1] & ~uVar6;
        *puVar1 = ~(0xff << bVar8) & uVar4;
      }
    }
    else {
      do {
        if (7 < (uint)(local_48c - iVar9)) {
          bVar8 = (byte)iVar9 & 0x1f;
          iVar10 = iVar9 >> 5;
          iVar9 = iVar9 + 8;
          puVar1 = local_498 + iVar10;
          uVar15 = (int)*(char *)ppppcVar11 << bVar8 |
                   (uint)(int)*(char *)ppppcVar11 >> 0x20 - bVar8;
          uVar6 = 0x7f >> (0x1f - bVar8 & 0x1f);
          uVar4 = *puVar1;
          uVar14 = uVar6 & 1;
          puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar6;
          *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar8 ^ uVar4;
          local_488 = iVar9;
        }
        cVar2 = *(char *)ppppcVar11;
        ppppcVar11 = (char ****)((longlong)ppppcVar11 + 1);
      } while (cVar2 != '\0');
    }
    if (0xf < local_450) {
      if ((0xfff < local_450 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_468[0] + (-8 - (longlong)local_468[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    (**(code **)(*plVar7 + 0x140))(plVar7,&local_4b8,1,0);
    local_4b0 = 1;
    local_4a8 = 0;
    local_4b8 = &PTR_FUN_1e5dd243b50;
    local_484 = 0x100;
    local_480 = 0;
    local_478 = 5;
    local_498 = local_448;
    local_490 = 0x400;
    local_48c = 0x2000;
    local_488 = 0xe;
    local_448[0] = (local_448[0] & 0xffffffc0 ^ 5) & 0xffffc03f ^ 0x40;
    pcVar13 = "cl_interp_ratio";
    do {
      if (7 < 0x2000U - iVar16) {
        bVar8 = (byte)iVar16 & 0x1f;
        iVar9 = iVar16 >> 5;
        iVar16 = iVar16 + 8;
        puVar1 = local_498 + iVar9;
        uVar15 = (int)*pcVar13 << bVar8 | (uint)(int)*pcVar13 >> 0x20 - bVar8;
        uVar6 = 0x7f >> (0x1f - bVar8 & 0x1f);
        uVar4 = *puVar1;
        uVar14 = uVar6 & 1;
        puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar6;
        *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar8 ^ uVar4;
        local_488 = iVar16;
      }
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    uVar17 = SUB84((double)(float)((uint)DAT_1e5dd76e360 ^ *(uint *)(DAT_1e5dd76e360 + 0x54)),0);
    iVar9 = FUN_1e5dcc15450(&DAT_1e5dd243b2c,uVar17);
    FUN_1e5dcc16ef0(local_468,(longlong)iVar9,0);
    ppppcVar11 = local_468;
    if (0xf < local_450) {
      ppppcVar11 = (char ****)local_468[0];
    }
    FUN_1e5dcc153f0(ppppcVar11,(longlong)iVar9 + 1,&DAT_1e5dd243b2c,uVar17);
    ppppcVar11 = local_468;
    if (0xf < local_450) {
      ppppcVar11 = (char ****)local_468[0];
    }
    iVar9 = local_488;
    if (ppppcVar11 == (char ****)0x0) {
      if (7 < (uint)(local_48c - local_488)) {
        bVar8 = (byte)local_488 & 0x1f;
        iVar9 = local_488 >> 5;
        local_488 = local_488 + 8;
        puVar1 = local_498 + iVar9;
        uVar6 = 0x7f >> (0x1f - bVar8 & 0x1f);
        uVar4 = *puVar1;
        puVar1[uVar6 & 1] = puVar1[uVar6 & 1] & ~uVar6;
        *puVar1 = ~(0xff << bVar8) & uVar4;
      }
    }
    else {
      do {
        if (7 < (uint)(local_48c - iVar9)) {
          bVar8 = (byte)iVar9 & 0x1f;
          iVar10 = iVar9 >> 5;
          iVar9 = iVar9 + 8;
          puVar1 = local_498 + iVar10;
          uVar15 = (int)*(char *)ppppcVar11 << bVar8 |
                   (uint)(int)*(char *)ppppcVar11 >> 0x20 - bVar8;
          uVar6 = 0x7f >> (0x1f - bVar8 & 0x1f);
          uVar4 = *puVar1;
          uVar14 = uVar6 & 1;
          puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar6;
          *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar8 ^ uVar4;
          local_488 = iVar9;
        }
        cVar2 = *(char *)ppppcVar11;
        ppppcVar11 = (char ****)((longlong)ppppcVar11 + 1);
      } while (cVar2 != '\0');
    }
    if (0xf < local_450) {
      if ((0xfff < local_450 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_468[0] + (-8 - (longlong)local_468[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    (**(code **)(*plVar7 + 0x140))(plVar7,&local_4b8,1,0);
    DAT_1e5dd3e8fa4 = 0;
  }
  return;
}

