/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc9430
 * RVA: 0x1C9430
 * Ghidra symbol: FUN_1e5dcdc9430
 * Signature: undefined FUN_1e5dcdc9430(void)
 */

void FUN_1e5dcdc9430(void)

{
  longlong *plVar1;
  int *piVar2;
  uint *puVar3;
  longlong *plVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  int iVar18;
  char *pcVar19;
  undefined1 local_res8 [8];
  undefined8 *local_res10;
  undefined1 *local_res18;
  undefined8 *local_res20;
  char *local_78;
  uint local_70;
  undefined4 local_6c;
  code *local_68;
  undefined8 local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  undefined8 local_38;
  
  puVar6 = DAT_1e5dd3ea8c8;
  puVar16 = (undefined8 *)0x0;
  local_6c = 0;
  local_60 = 0;
  local_38 = 0;
  local_78 = "Window";
  local_70 = 0xffffffff;
  pcVar19 = "Window";
  uVar17 = 0x57;
  do {
    pcVar19 = pcVar19 + 1;
    if ((((char)uVar17 == '#') && (*pcVar19 == 0x23)) && (pcVar19[1] == 0x23)) {
      local_70 = 0xffffffff;
    }
    local_70 = local_70 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (local_70 & 0xff ^ uVar17) * 4);
    uVar17 = (ulonglong)(byte)*pcVar19;
  } while (*pcVar19 != 0);
  local_70 = ~local_70;
  local_68 = FUN_1e5dcdddda0;
  local_58 = FUN_1e5dcddde10;
  local_50 = FUN_1e5dcdddea0;
  local_48 = FUN_1e5dcdddf70;
  local_40 = FUN_1e5dcdde050;
  FUN_1e5dcddd8c0(&local_78);
  local_6c = 0;
  local_60 = 0;
  local_38 = 0;
  local_78 = "Table";
  local_70 = 0xffffffff;
  pcVar19 = "Table";
  uVar17 = 0x54;
  do {
    pcVar19 = pcVar19 + 1;
    if ((((char)uVar17 == '#') && (*pcVar19 == 0x23)) && (pcVar19[1] == 0x23)) {
      local_70 = 0xffffffff;
    }
    local_70 = local_70 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (local_70 & 0xff ^ uVar17) * 4);
    uVar17 = (ulonglong)(byte)*pcVar19;
  } while (*pcVar19 != 0);
  local_70 = ~local_70;
  local_68 = FUN_1e5dce06cf0;
  local_58 = FUN_1e5dce06de0;
  local_50 = FUN_1e5dce06e80;
  local_48 = (code *)&LAB_1e5dce06d80;
  local_40 = FUN_1e5dce07100;
  FUN_1e5dcddd8c0(&local_78);
  puVar7 = DAT_1e5dd3ea8c8;
  *(char **)(DAT_1e5dd3ea8c8 + 0x5f70) = "Dear ImGui 1.90 WIP (18995)";
  *(char **)(puVar7 + 0x5f78) = "Size column to fit###SizeOne";
  *(char **)(puVar7 + 0x5f80) = "Size all columns to fit###SizeAll";
  *(char **)(puVar7 + 0x5f88) = "Size all columns to default###SizeAll";
  *(char **)(puVar7 + 0x5f90) = "Reset order###ResetOrder";
  *(char **)(puVar7 + 0x5f98) = "(Main menu bar)";
  *(char **)(puVar7 + 0x5fa0) = "(Popup)";
  *(char **)(puVar7 + 0x5fa8) = "(Untitled)";
  *(code **)(puVar6 + 0xa8) = FUN_1e5dcdde250;
  *(code **)(puVar6 + 0xb0) = FUN_1e5dcdde380;
  *(undefined1 **)(puVar6 + 0xb8) = puVar6;
  *(code **)(puVar6 + 0xc0) = FUN_1e5dcdde450;
  puVar9 = (undefined8 *)_malloc_base(200);
  puVar7 = DAT_1e5dd3ea8c8;
  if (DAT_1e5dd3ea8c8 != (undefined1 *)0x0) {
    piVar2 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
    piVar10 = (int *)(DAT_1e5dd3ea8c8 + (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8 + 0x6074)
    ;
    if (*piVar10 != *piVar2) {
      iVar12 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
      lVar13 = (longlong)iVar12;
      sVar11 = (short)iVar12 +
               ((short)((ulonglong)(lVar13 * 0x2aaaaaab) >> 0x20) +
               (short)((lVar13 / 6 + (lVar13 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
      *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar11;
      piVar10 = (int *)(puVar7 + (longlong)sVar11 * 8 + 0x6074);
      *piVar10 = *piVar2;
      piVar10[1] = 0;
    }
    *(short *)(piVar10 + 1) = (short)piVar10[1] + 1;
    piVar2 = (int *)(puVar7 + 0x6068);
    *piVar2 = *piVar2 + 1;
  }
  local_res18 = local_res8;
  local_res10 = puVar9;
  local_res20 = puVar9;
  if (puVar9 != (undefined8 *)0x0) {
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    puVar9[5] = 0;
    FUN_1e5dcdc45e0(puVar9 + 9);
    puVar9[0x11] = 0;
    puVar9[0x12] = 0;
    puVar9[0x13] = 0;
    puVar9[0x14] = 0;
    puVar9[0x15] = 0;
    puVar9[0x16] = 0;
    puVar9[0x17] = 0;
    puVar9[0x18] = 0;
    puVar9[6] = 0xffffffffffffffff;
    puVar9[8] = 0;
    puVar9[7] = 0;
    puVar16 = puVar9;
  }
  piVar2 = (int *)(puVar6 + 0x4b08);
  iVar8 = *(int *)(puVar6 + 0x4b0c);
  iVar12 = 8;
  if (*piVar2 == iVar8) {
    iVar18 = *piVar2 + 1;
    if (iVar8 == 0) {
      iVar8 = 8;
    }
    else {
      iVar8 = iVar8 / 2 + iVar8;
    }
    if (iVar18 < iVar8) {
      iVar18 = iVar8;
    }
    FUN_1e5dcddf040(piVar2,iVar18);
  }
  *(undefined8 **)(*(longlong *)(puVar6 + 0x4b10) + (longlong)*piVar2 * 8) = puVar16;
  *piVar2 = *piVar2 + 1;
  puVar3 = (uint *)(puVar6 + 0x61b0);
  iVar8 = *(int *)(puVar6 + 0x61b4);
  if (iVar8 < 0xc01) {
    if (iVar8 != 0) {
      iVar12 = iVar8 + iVar8 / 2;
    }
    iVar8 = 0xc01;
    if (0xc01 < iVar12) {
      iVar8 = iVar12;
    }
    FUN_1e5dcddf410(puVar3,iVar8);
  }
  uVar5 = *puVar3;
  uVar17 = (ulonglong)(int)uVar5;
  if ((int)uVar5 < 0xc01) {
    uVar15 = uVar5;
    if (0xf < 0xc01 - uVar5) {
      plVar1 = (longlong *)(puVar6 + 0x61b8);
      plVar4 = (longlong *)(*plVar1 + uVar17);
      if ((plVar1 < plVar4) || ((longlong *)(*plVar1 + 0xc00) < plVar1)) {
        uVar14 = 0xc01 - uVar5 & 0x8000000f;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
        }
        do {
          uVar15 = (int)uVar17 + 0x10;
          uVar17 = (ulonglong)uVar15;
        } while ((int)uVar15 < (int)(0xc01 - uVar14));
        iVar12 = ((0xc01 - uVar14) - uVar5) + 0xf;
        FUN_1e5dd16b110(plVar4,0,(longlong)((int)(iVar12 + (iVar12 >> 0x1f & 0xfU)) >> 4) << 4);
      }
    }
    for (lVar13 = (longlong)(int)uVar15; lVar13 < 0xc01; lVar13 = lVar13 + 1) {
      *(undefined1 *)(lVar13 + *(longlong *)(puVar6 + 0x61b8)) = 0;
    }
  }
  *puVar3 = 0xc01;
  *puVar6 = 1;
  return;
}

