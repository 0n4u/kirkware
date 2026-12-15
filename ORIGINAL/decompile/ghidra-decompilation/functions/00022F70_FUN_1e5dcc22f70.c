/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc22f70
 * RVA: 0x22F70
 * Ghidra symbol: FUN_1e5dcc22f70
 * Signature: undefined FUN_1e5dcc22f70(void)
 */

/* WARNING: Type propagation algorithm not settling */

longlong * FUN_1e5dcc22f70(undefined1 *param_1,longlong *param_2,longlong *param_3)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  char acStackY_248 [56];
  undefined *puStackY_210;
  undefined1 local_1d8 [24];
  undefined1 local_1c0 [24];
  char local_1a8 [24];
  char local_190 [24];
  char *local_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  longlong local_160;
  char local_158 [8];
  char acStack_150 [16];
  char local_140 [24];
  char local_128 [24];
  char local_110 [31];
  char local_f1 [72];
  char local_a9 [64];
  char local_69 [64];
  char local_29 [17];
  
  switch(*param_1) {
  case 0:
    *param_2 = *param_3;
    return param_2;
  case 1:
    puStackY_210 = (undefined *)0x1e5dcc22fd3;
    FUN_1e5dcc23f80(param_3,param_2,*(undefined4 *)(param_1 + 8));
    return param_2;
  case 2:
    puVar12 = (undefined8 *)*param_3;
    pcVar8 = local_f1 + 1;
    uVar5 = *(uint *)(param_1 + 8);
    do {
      pcVar8 = pcVar8 + -1;
      *pcVar8 = (char)uVar5 + (char)((ulonglong)uVar5 / 10) * -10 + '0';
      uVar5 = (uint)((ulonglong)uVar5 / 10);
    } while (uVar5 != 0);
    pcVar14 = local_f1 + (1 - (longlong)pcVar8);
    if ((longlong)pcVar14 < 0x19) {
      puStackY_210 = (undefined *)0x1e5dcc23040;
      FUN_1e5dd16b4d0(local_158,pcVar8,pcVar14);
      pcVar14 = local_158 + (longlong)pcVar14;
      pcVar8 = local_158;
      if (local_158 == pcVar14) break;
    }
    else {
      pcVar14 = local_140;
      pcVar8 = local_158;
    }
    do {
      cVar1 = *pcVar8;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc23079;
        (**(code **)*puVar12)(puVar12);
      }
      pcVar8 = pcVar8 + 1;
      *(char *)(puVar12[2] + puVar12[1]) = cVar1;
      puVar12[2] = puVar12[2] + 1;
    } while (pcVar8 != pcVar14);
    break;
  case 3:
    uVar10 = *(ulonglong *)(param_1 + 8);
    puVar12 = (undefined8 *)*param_3;
    puVar13 = local_1d8;
    if ((longlong)uVar10 < 0) {
      local_1d8[0] = 0x2d;
      uVar10 = -uVar10;
      puVar13 = local_1d8 + 1;
    }
    pcVar8 = local_a9 + 1;
    do {
      pcVar8 = pcVar8 + -1;
      uVar9 = uVar10 / 10;
      *pcVar8 = (char)uVar10 + (char)uVar9 * -10 + '0';
      uVar10 = uVar9;
    } while (uVar9 != 0);
    pcVar14 = local_a9 + (1 - (longlong)pcVar8);
    if ((longlong)(local_1c0 + -(longlong)puVar13) < (longlong)pcVar14) {
      puVar13 = local_1c0;
      puVar15 = local_1d8;
    }
    else {
      puStackY_210 = (undefined *)0x1e5dcc23148;
      FUN_1e5dd16b4d0(puVar13,pcVar8,pcVar14);
      puVar13 = puVar13 + (longlong)pcVar14;
      puVar15 = local_1d8;
      if (local_1d8 == puVar13) break;
    }
    do {
      uVar2 = *puVar15;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc23179;
        (**(code **)*puVar12)(puVar12);
      }
      puVar15 = puVar15 + 1;
      *(undefined1 *)(puVar12[1] + puVar12[2]) = uVar2;
      puVar12[2] = puVar12[2] + 1;
    } while (puVar15 != puVar13);
    break;
  case 4:
    puVar12 = (undefined8 *)*param_3;
    pcVar8 = local_69 + 1;
    uVar10 = *(ulonglong *)(param_1 + 8);
    do {
      pcVar8 = pcVar8 + -1;
      uVar9 = uVar10 / 10;
      *pcVar8 = (char)uVar10 + (char)uVar9 * -10 + '0';
      uVar10 = uVar9;
    } while (uVar9 != 0);
    pcVar14 = local_69 + (1 - (longlong)pcVar8);
    if ((longlong)pcVar14 < 0x19) {
      puStackY_210 = (undefined *)0x1e5dcc23203;
      FUN_1e5dd16b4d0(local_140,pcVar8,pcVar14);
      pcVar14 = local_140 + (longlong)pcVar14;
      pcVar8 = local_140;
      if (local_140 == pcVar14) break;
    }
    else {
      pcVar14 = local_128;
      pcVar8 = local_140;
    }
    do {
      cVar1 = *pcVar8;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc23239;
        (**(code **)*puVar12)(puVar12);
      }
      pcVar8 = pcVar8 + 1;
      *(char *)(puVar12[2] + puVar12[1]) = cVar1;
      puVar12[2] = puVar12[2] + 1;
    } while (pcVar8 != pcVar14);
    break;
  case 5:
    puVar12 = (undefined8 *)*param_3;
    pcVar8 = "false";
    if (param_1[8] != '\0') {
      pcVar8 = "true";
    }
    cVar1 = *pcVar8;
    while (cVar1 != '\0') {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc2329d;
        (**(code **)*puVar12)(puVar12);
      }
      *(char *)(puVar12[2] + puVar12[1]) = cVar1;
      puVar12[2] = puVar12[2] + 1;
      cVar1 = *pcVar8;
    }
    break;
  case 6:
    puVar12 = (undefined8 *)*param_3;
    uVar2 = param_1[8];
    if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
      puStackY_210 = (undefined *)0x1e5dcc232d3;
      (**(code **)*puVar12)(puVar12);
    }
    *(undefined1 *)(puVar12[1] + puVar12[2]) = uVar2;
    puVar12[2] = puVar12[2] + 1;
    break;
  case 7:
    uVar16 = *(undefined4 *)(param_1 + 8);
    puVar12 = (undefined8 *)*param_3;
    puStackY_210 = (undefined *)0x1e5dcc232f8;
    sVar3 = thunk_FUN_1e5dd0e23b0(uVar16);
    if (sVar3 == 2) {
      puStackY_210 = (undefined *)0x1e5dcc23306;
      iVar4 = FUN_1e5dd0c58c0(uVar16);
      puVar7 = (undefined2 *)local_1c0;
      if (iVar4 != 0) {
        local_1c0[0] = 0x2d;
        puVar7 = (undefined2 *)(local_1c0 + 1);
      }
      *puVar7 = 0x616e;
      puVar13 = (undefined1 *)((longlong)puVar7 + 3);
      *(undefined1 *)(puVar7 + 1) = 0x6e;
      if (puVar13 == local_1c0) goto LAB_1e5dcc23340;
    }
    else {
LAB_1e5dcc23340:
      puStackY_210 = (undefined *)0x1e5dcc23356;
      puVar6 = (undefined8 *)FUN_1e5dcc18c90(&local_178,local_1c0,local_1a8,uVar16);
      puVar13 = (undefined1 *)*puVar6;
    }
    for (puVar15 = local_1c0; puVar15 != puVar13; puVar15 = puVar15 + 1) {
      uVar2 = *puVar15;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc23389;
        (**(code **)*puVar12)(puVar12);
      }
      *(undefined1 *)(puVar12[2] + puVar12[1]) = uVar2;
      puVar12[2] = puVar12[2] + 1;
    }
    break;
  case 8:
    uVar16 = (undefined4)*(undefined8 *)(param_1 + 8);
    puVar12 = (undefined8 *)*param_3;
    puStackY_210 = (undefined *)0x1e5dcc233b6;
    sVar3 = thunk_FUN_1e5dd0e2350(uVar16);
    if (sVar3 == 2) {
      puStackY_210 = (undefined *)0x1e5dcc233c4;
      iVar4 = FUN_1e5dd0c5870(uVar16);
      pcVar8 = local_1a8;
      if (iVar4 != 0) {
        local_1a8[0] = '-';
        pcVar8 = local_1a8 + 1;
      }
      pcVar8[0] = 'n';
      pcVar8[1] = 'a';
      pcVar8[2] = 'n';
      pcVar14 = pcVar8 + 3;
      if (pcVar8 + 3 == local_1a8) goto LAB_1e5dcc233fe;
    }
    else {
LAB_1e5dcc233fe:
      puStackY_210 = (undefined *)0x1e5dcc23414;
      FUN_1e5dcc1e3b0(&local_178,local_1a8,local_190,uVar16);
      pcVar14 = local_178;
    }
    for (pcVar8 = local_1a8; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
      cVar1 = *pcVar8;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc23449;
        (**(code **)*puVar12)(puVar12);
      }
      *(char *)(puVar12[1] + puVar12[2]) = cVar1;
      puVar12[2] = puVar12[2] + 1;
    }
    break;
  case 9:
    uVar16 = (undefined4)*(undefined8 *)(param_1 + 8);
    puVar12 = (undefined8 *)*param_3;
    puStackY_210 = (undefined *)0x1e5dcc23476;
    sVar3 = thunk_FUN_1e5dd0e23f0(uVar16);
    if (sVar3 == 2) {
      puStackY_210 = (undefined *)0x1e5dcc23484;
      iVar4 = FUN_1e5dd0c5870(uVar16);
      pcVar8 = local_190;
      if (iVar4 != 0) {
        local_190[0] = '-';
        pcVar8 = local_190 + 1;
      }
      pcVar8[0] = 'n';
      pcVar8[1] = 'a';
      pcVar8[2] = 'n';
      pcVar14 = pcVar8 + 3;
      if (pcVar8 + 3 == local_190) goto LAB_1e5dcc234be;
    }
    else {
LAB_1e5dcc234be:
      puStackY_210 = (undefined *)0x1e5dcc234d3;
      FUN_1e5dcc1e3b0(&local_178,local_190,&local_178,uVar16);
      pcVar14 = local_178;
    }
    for (pcVar8 = local_190; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
      cVar1 = *pcVar8;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc23509;
        (**(code **)*puVar12)(puVar12);
      }
      *(char *)(puVar12[2] + puVar12[1]) = cVar1;
      puVar12[2] = puVar12[2] + 1;
    }
    break;
  case 10:
    uVar10 = *(ulonglong *)(param_1 + 8);
    pcVar8 = local_29 + 1;
    puVar12 = (undefined8 *)*param_3;
    do {
      pcVar8 = pcVar8 + -1;
      uVar5 = (uint)uVar10;
      uVar10 = uVar10 >> 4;
      *pcVar8 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar5 & 0xf];
    } while (uVar10 != 0);
    pcVar14 = local_29 + (1 - (longlong)pcVar8);
    if ((longlong)pcVar14 < 0x19) {
      puStackY_210 = (undefined *)0x1e5dcc23582;
      FUN_1e5dd16b4d0(local_128,pcVar8,pcVar14);
      pcVar14 = local_128 + (longlong)pcVar14;
    }
    else {
      pcVar14 = local_110;
    }
    if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
      puStackY_210 = (undefined *)0x1e5dcc2359e;
      (**(code **)*puVar12)(puVar12);
    }
    *(undefined1 *)(puVar12[1] + puVar12[2]) = 0x30;
    puVar12[2] = puVar12[2] + 1;
    if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
      puStackY_210 = (undefined *)0x1e5dcc235c3;
      (**(code **)*puVar12)(puVar12);
    }
    *(undefined1 *)(puVar12[1] + puVar12[2]) = 0x78;
    lVar11 = puVar12[2] + 1;
    puVar12[2] = lVar11;
    for (pcVar8 = local_128; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
      cVar1 = *pcVar8;
      if ((ulonglong)puVar12[3] < lVar11 + 1U) {
        puStackY_210 = (undefined *)0x1e5dcc23605;
        (**(code **)*puVar12)(puVar12);
      }
      *(char *)(puVar12[1] + puVar12[2]) = cVar1;
      puVar12[2] = puVar12[2] + 1;
      lVar11 = puVar12[2];
    }
    break;
  case 0xb:
    pcVar8 = *(char **)(param_1 + 8);
    puVar12 = (undefined8 *)*param_3;
    if (pcVar8 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      puStackY_210 = &UNK_1e5dcc23713;
      FUN_1e5dcc17520("String pointer is null.");
    }
    cVar1 = *pcVar8;
    while (cVar1 != '\0') {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc2365d;
        (**(code **)*puVar12)(puVar12);
      }
      *(char *)(puVar12[2] + puVar12[1]) = cVar1;
      puVar12[2] = puVar12[2] + 1;
      cVar1 = *pcVar8;
    }
    break;
  case 0xc:
    puVar13 = *(undefined1 **)(param_1 + 8);
    puVar12 = (undefined8 *)*param_3;
    puVar15 = puVar13 + *(longlong *)(param_1 + 0x10);
    for (; puVar13 != puVar15; puVar13 = puVar13 + 1) {
      uVar2 = *puVar13;
      if ((ulonglong)puVar12[3] < puVar12[2] + 1) {
        puStackY_210 = (undefined *)0x1e5dcc236a9;
        (**(code **)*puVar12)(puVar12);
      }
      *(undefined1 *)(puVar12[2] + puVar12[1]) = uVar2;
      puVar12[2] = puVar12[2] + 1;
    }
    break;
  case 0xd:
    local_178 = (char *)*param_3;
    local_170 = (undefined4)param_3[1];
    uStack_16c = *(undefined4 *)((longlong)param_3 + 0xc);
    uStack_168 = (undefined4)param_3[2];
    uStack_164 = *(undefined4 *)((longlong)param_3 + 0x14);
    local_160 = param_3[3];
    puStackY_210 = (undefined *)0x1e5dcc236fb;
    (**(code **)(param_1 + 0x10))(param_3[4],&local_178,*(undefined8 *)(param_1 + 8));
    *param_2 = (longlong)local_178;
    return param_2;
  default:
                    /* WARNING: Subroutine does not return */
    puStackY_210 = &UNK_1e5dcc2372c;
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  *param_2 = (longlong)puVar12;
  return param_2;
}

