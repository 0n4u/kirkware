/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc15b80
 * RVA: 0x15B80
 * Ghidra symbol: FUN_1e5dcc15b80
 * Signature: undefined FUN_1e5dcc15b80(void)
 */

void FUN_1e5dcc15b80(void)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  double dVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  char ****ppppcVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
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
  
  if ((DAT_1e5dd3e8fa5 != '\0') &&
     (plVar8 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))(), plVar8 != (longlong *)0x0)) {
    local_4b0 = 1;
    local_4a8 = 0;
    local_4b8 = &PTR_FUN_1e5dd243b50;
    local_484 = 0x100;
    local_480 = 0;
    local_478 = 5;
    local_498 = local_448;
    local_490 = 0x400;
    iVar16 = 0xe;
    iVar11 = 0xe;
    iVar10 = 0xe;
    local_488 = 0xe;
    local_448[0] = (local_448[0] & 0xffffffc0 ^ 5) & 0xffffc03f ^ 0x40;
    pcVar13 = "cl_interpolate";
    do {
      if (7 < 0x2000U - iVar10) {
        bVar9 = (byte)iVar10 & 0x1f;
        iVar6 = iVar10 >> 5;
        iVar10 = iVar10 + 8;
        puVar1 = local_498 + iVar6;
        uVar15 = (int)*pcVar13 << bVar9 | (uint)(int)*pcVar13 >> 0x20 - bVar9;
        uVar7 = 0x7f >> (0x1f - bVar9 & 0x1f);
        uVar4 = *puVar1;
        uVar14 = uVar7 & 1;
        puVar1[uVar14] = puVar1[uVar14] ^ (puVar1[uVar14] ^ uVar15) & uVar7;
        *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar9 ^ uVar4;
        local_488 = iVar10;
      }
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    pcVar13 = "1";
    if (DAT_1e5dd3e8fa6 == '\0') {
      pcVar13 = "0";
    }
    do {
      local_48c = 0x2000;
      cVar2 = *pcVar13;
      if (7 < 0x2000U - iVar10) {
        bVar9 = (byte)iVar10 & 0x1f;
        iVar6 = iVar10 >> 5;
        iVar10 = iVar10 + 8;
        puVar1 = local_498 + iVar6;
        uVar15 = (int)cVar2 << bVar9 | (uint)(int)cVar2 >> 0x20 - bVar9;
        uVar7 = 0x7f >> (0x1f - bVar9 & 0x1f);
        uVar4 = *puVar1;
        uVar14 = uVar7 & 1;
        puVar1[uVar14] = puVar1[uVar14] ^ (puVar1[uVar14] ^ uVar15) & uVar7;
        *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar9 ^ uVar4;
        local_488 = iVar10;
      }
      cVar3 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar3 != '\0');
    (**(code **)(*plVar8 + 0x140))(plVar8,&local_4b8,CONCAT71((uint7)(uint3)(cVar2 >> 7),1),0);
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
      if (7 < 0x2000U - iVar11) {
        bVar9 = (byte)iVar11 & 0x1f;
        iVar10 = iVar11 >> 5;
        iVar11 = iVar11 + 8;
        puVar1 = local_498 + iVar10;
        uVar15 = (int)*pcVar13 << bVar9 | (uint)(int)*pcVar13 >> 0x20 - bVar9;
        uVar7 = 0x7f >> (0x1f - bVar9 & 0x1f);
        uVar4 = *puVar1;
        uVar14 = uVar7 & 1;
        puVar1[uVar14] = puVar1[uVar14] ^ (puVar1[uVar14] ^ uVar15) & uVar7;
        *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar9 ^ uVar4;
        local_488 = iVar11;
      }
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    dVar5 = (double)DAT_1e5dd3ea0b0;
    iVar10 = FUN_1e5dcc15450(&DAT_1e5dd243b2c,SUB84(dVar5,0));
    FUN_1e5dcc16ef0(local_468,(longlong)iVar10,0);
    ppppcVar12 = local_468;
    if (0xf < local_450) {
      ppppcVar12 = (char ****)local_468[0];
    }
    FUN_1e5dcc153f0(ppppcVar12,(longlong)iVar10 + 1,&DAT_1e5dd243b2c,SUB84(dVar5,0));
    ppppcVar12 = local_468;
    if (0xf < local_450) {
      ppppcVar12 = (char ****)local_468[0];
    }
    iVar10 = local_488;
    if (ppppcVar12 == (char ****)0x0) {
      if (7 < (uint)(local_48c - local_488)) {
        bVar9 = (byte)local_488 & 0x1f;
        iVar10 = local_488 >> 5;
        local_488 = local_488 + 8;
        puVar1 = local_498 + iVar10;
        uVar7 = 0x7f >> (0x1f - bVar9 & 0x1f);
        uVar4 = *puVar1;
        puVar1[uVar7 & 1] = puVar1[uVar7 & 1] & ~uVar7;
        *puVar1 = ~(0xff << bVar9) & uVar4;
      }
    }
    else {
      do {
        if (7 < (uint)(local_48c - iVar10)) {
          bVar9 = (byte)iVar10 & 0x1f;
          iVar11 = iVar10 >> 5;
          iVar10 = iVar10 + 8;
          puVar1 = local_498 + iVar11;
          uVar15 = (int)*(char *)ppppcVar12 << bVar9 |
                   (uint)(int)*(char *)ppppcVar12 >> 0x20 - bVar9;
          uVar7 = 0x7f >> (0x1f - bVar9 & 0x1f);
          uVar4 = *puVar1;
          uVar14 = uVar7 & 1;
          puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar7;
          *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar9 ^ uVar4;
          local_488 = iVar10;
        }
        cVar2 = *(char *)ppppcVar12;
        ppppcVar12 = (char ****)((longlong)ppppcVar12 + 1);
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
    (**(code **)(*plVar8 + 0x140))(plVar8,&local_4b8,1,0);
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
        bVar9 = (byte)iVar16 & 0x1f;
        iVar10 = iVar16 >> 5;
        iVar16 = iVar16 + 8;
        puVar1 = local_498 + iVar10;
        uVar15 = (int)*pcVar13 << bVar9 | (uint)(int)*pcVar13 >> 0x20 - bVar9;
        uVar7 = 0x7f >> (0x1f - bVar9 & 0x1f);
        uVar4 = *puVar1;
        uVar14 = uVar7 & 1;
        puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar7;
        *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar9 ^ uVar4;
        local_488 = iVar16;
      }
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    dVar5 = (double)DAT_1e5dd3ea0b4;
    iVar10 = FUN_1e5dcc15450(&DAT_1e5dd243b2c,SUB84(dVar5,0));
    FUN_1e5dcc16ef0(local_468,(longlong)iVar10,0);
    ppppcVar12 = local_468;
    if (0xf < local_450) {
      ppppcVar12 = (char ****)local_468[0];
    }
    FUN_1e5dcc153f0(ppppcVar12,(longlong)iVar10 + 1,&DAT_1e5dd243b2c,SUB84(dVar5,0));
    ppppcVar12 = local_468;
    if (0xf < local_450) {
      ppppcVar12 = (char ****)local_468[0];
    }
    iVar10 = local_488;
    if (ppppcVar12 == (char ****)0x0) {
      if (7 < (uint)(local_48c - local_488)) {
        bVar9 = (byte)local_488 & 0x1f;
        iVar10 = local_488 >> 5;
        local_488 = local_488 + 8;
        puVar1 = local_498 + iVar10;
        uVar7 = 0x7f >> (0x1f - bVar9 & 0x1f);
        uVar4 = *puVar1;
        puVar1[uVar7 & 1] = puVar1[uVar7 & 1] & ~uVar7;
        *puVar1 = ~(0xff << bVar9) & uVar4;
      }
    }
    else {
      do {
        if (7 < (uint)(local_48c - iVar10)) {
          bVar9 = (byte)iVar10 & 0x1f;
          iVar11 = iVar10 >> 5;
          iVar10 = iVar10 + 8;
          puVar1 = local_498 + iVar11;
          uVar15 = (int)*(char *)ppppcVar12 << bVar9 |
                   (uint)(int)*(char *)ppppcVar12 >> 0x20 - bVar9;
          uVar7 = 0x7f >> (0x1f - bVar9 & 0x1f);
          uVar4 = *puVar1;
          uVar14 = uVar7 & 1;
          puVar1[uVar14] = puVar1[uVar14] ^ (uVar15 ^ puVar1[uVar14]) & uVar7;
          *puVar1 = (uVar4 ^ uVar15) & 0xff << bVar9 ^ uVar4;
          local_488 = iVar10;
        }
        cVar2 = *(char *)ppppcVar12;
        ppppcVar12 = (char ****)((longlong)ppppcVar12 + 1);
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
    (**(code **)(*plVar8 + 0x140))(plVar8,&local_4b8,1,0);
    DAT_1e5dd3e8fa5 = '\0';
    DAT_1e5dd3e8fa4 = 1;
  }
  return;
}

