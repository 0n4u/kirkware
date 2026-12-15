/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfae420
 * RVA: 0x3AE420
 * Ghidra symbol: FUN_1e5dcfae420
 * Signature: undefined FUN_1e5dcfae420(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfae420(undefined8 param_1,undefined8 *param_2,int param_3)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  short *psVar10;
  char *pcVar11;
  short *psVar12;
  short *psVar13;
  short sVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  short sVar17;
  int iVar18;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  int *local_70;
  int local_68 [2];
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  uVar3 = param_2[0x13];
  uVar15 = 0;
  local_68[0] = 0;
  local_60 = (undefined8 *)0x0;
  local_68[0] = FUN_1e5dcf7aad0(param_1,0);
  if (local_68[0] != 0) {
    return local_68[0];
  }
  local_50 = 0x100000001;
  uStack_48 = 0x800000000;
  local_68[0] = FUN_1e5dcfaffd0(param_1,uVar3,&local_50,&local_60);
  puVar4 = local_60;
  if ((char)local_68[0] == -0x50) {
    FUN_1e5dcfae350(param_2);
    return 2;
  }
  if (local_68[0] != 0) {
    return local_68[0];
  }
  param_2[0x1d] = local_60;
  if ((0 < param_3) && ((short)param_3 != 0)) {
    FUN_1e5dcfae350(param_2);
    return 6;
  }
  *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) | 0x12;
  *param_2 = 1;
  if (local_60 == (undefined8 *)0x0) {
LAB_1e5dcfae5b5:
    param_2[3] = 0;
  }
  else {
    if (((((*(int *)(local_60 + 0xb) != 0) &&
          (plVar8 = (longlong *)FUN_1e5dcf7c740("SPACING",local_60[0xf]), plVar8 != (longlong *)0x0)
          ) && (lVar1 = puVar4[0xc] + *plVar8 * 0x18, lVar1 != 0)) &&
        ((*(int *)(lVar1 + 8) == 1 && (*(char **)(lVar1 + 0x10) != (char *)0x0)))) &&
       ((cVar2 = **(char **)(lVar1 + 0x10), cVar2 == 'M' ||
        ((bVar5 = cVar2 + 0xbd, bVar5 < 0x2b &&
         ((0x40100000001U >> ((ulonglong)bVar5 & 0x3f) & 1) != 0)))))) {
      *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) | 4;
    }
    if ((((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 0xb) == 0)) ||
        (plVar8 = (longlong *)FUN_1e5dcf7c740("FAMILY_NAME",puVar4[0xf]), plVar8 == (longlong *)0x0)
        ) || ((lVar1 = puVar4[0xc] + *plVar8 * 0x18, lVar1 == 0 ||
              (lVar1 = *(longlong *)(lVar1 + 0x10), lVar1 == 0)))) goto LAB_1e5dcfae5b5;
    uVar9 = FUN_1e5dcf7cf20(uVar3,lVar1,local_68);
    param_2[3] = uVar9;
    if (local_68[0] != 0) {
      return local_68[0];
    }
  }
  local_68[0] = FUN_1e5dcfaf950(param_2);
  if (local_68[0] != 0) {
    return local_68[0];
  }
  iVar6 = *(int *)((longlong)puVar4 + 0x34);
  *(undefined4 *)(param_2 + 5) = 1;
  *(int *)(param_2 + 2) = iVar6 + 1;
  psVar10 = (short *)FUN_1e5dcf7cc10(uVar3,0x10,local_68);
  param_2[6] = psVar10;
  if (local_68[0] != 0) {
    return local_68[0];
  }
  iVar6 = *(int *)((longlong)puVar4 + 0x2c);
  sVar17 = 0;
  if ((0x7fff < iVar6) || (iVar6 < -0x7fff)) {
    *(uint *)((longlong)puVar4 + 0x2c) = (iVar6 >> 0x1f & 0xffff0002U) + 0x7fff;
  }
  iVar6 = *(int *)(puVar4 + 6);
  if ((0x7fff < iVar6) || (iVar6 < -0x7fff)) {
    iVar6 = (iVar6 >> 0x1f & 0xffff0002U) + 0x7fff;
    *(int *)(puVar4 + 6) = iVar6;
  }
  *psVar10 = (short)iVar6 + *(short *)((longlong)puVar4 + 0x2c);
  if (((*(int *)(puVar4 + 0xb) == 0) ||
      (plVar8 = (longlong *)FUN_1e5dcf7c740("AVERAGE_WIDTH",puVar4[0xf]), plVar8 == (longlong *)0x0)
      ) || (lVar1 = puVar4[0xc] + *plVar8 * 0x18, lVar1 == 0)) {
    iVar6 = *psVar10 * 2 + 1;
    sVar14 = (short)(iVar6 / 3) + (short)(iVar6 >> 0x1f) +
             (short)(((longlong)iVar6 / 3 + ((longlong)iVar6 >> 0x3f) & 0xffffffffU) >> 0x1f);
    psVar13 = (short *)0x2;
    psVar12 = psVar10;
  }
  else {
    iVar6 = *(int *)(lVar1 + 0x10);
    psVar13 = psVar10;
    if (iVar6 + 0x4fff1U < 0x9ffe3) {
      iVar6 = iVar6 + 5;
      sVar14 = (short)(iVar6 / 10);
      if (sVar14 < 0) {
        lVar1 = (longlong)iVar6 * -0x66666667;
        sVar14 = (short)(int)(lVar1 >> 0x22) - (short)(lVar1 >> 0x3f);
        psVar12 = (short *)0x2;
        goto LAB_1e5dcfae702;
      }
    }
    else {
      sVar14 = 0x7fff;
    }
    psVar12 = (short *)0x2;
  }
LAB_1e5dcfae702:
  *(short *)((longlong)psVar13 + (longlong)psVar12) = sVar14;
  if (((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 0xb) == 0)) ||
     ((plVar8 = (longlong *)FUN_1e5dcf7c740("POINT_SIZE",puVar4[0xf]), plVar8 == (longlong *)0x0 ||
      (lVar1 = puVar4[0xc] + *plVar8 * 0x18, lVar1 == 0)))) {
    uVar7 = *(uint *)((longlong)puVar4 + 0x14);
    if (uVar7 == 0) {
      uVar7 = (uint)psVar10[1];
LAB_1e5dcfae79d:
      iVar6 = uVar7 << 6;
    }
    else {
      if (uVar7 < 0x8000) goto LAB_1e5dcfae79d;
      iVar6 = 0x7fff;
    }
    psVar13 = (short *)0x4;
    psVar12 = psVar10;
  }
  else {
    iVar6 = *(int *)(lVar1 + 0x10);
    psVar13 = psVar10;
    if (iVar6 + 0x504c2U < 0xa0985) {
      iVar18 = -iVar6;
      if (-1 < iVar6) {
        iVar18 = iVar6;
      }
      iVar6 = FUN_1e5dcf77650(iVar18,0x70800,0x11a4e);
      psVar12 = (short *)0x4;
    }
    else {
      iVar6 = 0x7fff;
      psVar12 = (short *)0x4;
    }
  }
  *(int *)((longlong)psVar13 + (longlong)psVar12) = iVar6;
  if (puVar4 == (undefined8 *)0x0) {
LAB_1e5dcfae85a:
    iVar6 = *(int *)(puVar4 + 3);
  }
  else {
    if (((*(int *)(puVar4 + 0xb) != 0) &&
        (plVar8 = (longlong *)FUN_1e5dcf7c740("PIXEL_SIZE",puVar4[0xf]), plVar8 != (longlong *)0x0))
       && (lVar1 = puVar4[0xc] + *plVar8 * 0x18, lVar1 != 0)) {
      iVar6 = *(int *)(lVar1 + 0x10);
      if (iVar6 + 0x7fffU < 0xffff) {
        sVar14 = (short)iVar6;
        iVar6 = -(int)sVar14;
        if (-1 < sVar14) {
          iVar6 = (int)sVar14;
        }
        *(int *)(psVar10 + 6) = iVar6 << 6;
      }
      else {
        psVar10[6] = -0x40;
        psVar10[7] = 0x1f;
      }
    }
    if ((((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 0xb) == 0)) ||
        (plVar8 = (longlong *)FUN_1e5dcf7c740("RESOLUTION_X",puVar4[0xf]), plVar8 == (longlong *)0x0
        )) || (lVar1 = puVar4[0xc] + *plVar8 * 0x18, lVar1 == 0)) goto LAB_1e5dcfae85a;
    iVar6 = *(int *)(lVar1 + 0x10);
  }
  sVar14 = sVar17;
  if (iVar6 != 0) {
    if (iVar6 + 0x7fffU < 0xffff) {
      iVar18 = -(int)(short)iVar6;
      if (iVar18 < 0) {
        iVar18 = (int)(short)iVar6;
      }
      sVar14 = (short)iVar18;
    }
    else {
      sVar14 = 0x7fff;
    }
  }
  if (((*(int *)(puVar4 + 0xb) == 0) ||
      (plVar8 = (longlong *)FUN_1e5dcf7c740("RESOLUTION_Y",puVar4[0xf]), plVar8 == (longlong *)0x0))
     || (lVar1 = puVar4[0xc] + *plVar8 * 0x18, lVar1 == 0)) {
    iVar6 = *(int *)((longlong)puVar4 + 0x1c);
  }
  else {
    iVar6 = *(int *)(lVar1 + 0x10);
  }
  if (iVar6 != 0) {
    if (iVar6 + 0x7fffU < 0xffff) {
      iVar18 = -(int)(short)iVar6;
      if (iVar18 < 0) {
        iVar18 = (int)(short)iVar6;
      }
      sVar17 = (short)iVar18;
    }
    else {
      sVar17 = 0x7fff;
    }
  }
  iVar6 = *(int *)(psVar10 + 6);
  if (iVar6 == 0) {
    iVar6 = *(int *)(psVar10 + 2);
    *(int *)(psVar10 + 6) = iVar6;
    if (sVar17 != 0) {
      iVar6 = FUN_1e5dcf77650(iVar6,(int)sVar17,0x48);
      *(int *)(psVar10 + 6) = iVar6;
    }
  }
  if ((sVar14 != 0) && (sVar17 != 0)) {
    iVar6 = FUN_1e5dcf77650(iVar6,(int)sVar14,(int)sVar17);
  }
  *(int *)(psVar10 + 4) = iVar6;
  local_70 = local_68;
  lVar1 = puVar4[8];
  local_78 = 0;
  uVar9 = FUN_1e5dcf7cd80(uVar3,8,0,*(undefined4 *)((longlong)puVar4 + 0x34));
  param_2[0x1e] = uVar9;
  if (local_68[0] != 0) {
    return local_68[0];
  }
  *(undefined4 *)(param_2 + 0x1f) = 0;
  uVar16 = uVar15;
  if (*(int *)((longlong)puVar4 + 0x34) != 0) {
    do {
      iVar6 = (int)uVar16;
      *(undefined4 *)(uVar16 * 8 + param_2[0x1e]) = *(undefined4 *)(lVar1 + 8 + uVar16 * 0x30);
      *(short *)(uVar16 * 8 + 4 + param_2[0x1e]) = (short)uVar16;
      if ((*(int *)(lVar1 + 8 + uVar16 * 0x30) == *(int *)(puVar4 + 5)) && (iVar6 != -1)) {
        *(int *)(param_2 + 0x1f) = iVar6;
      }
      uVar16 = (ulonglong)(iVar6 + 1U);
    } while (iVar6 + 1U < *(uint *)((longlong)puVar4 + 0x34));
  }
  uVar16 = uVar15;
  if ((*(int *)(puVar4 + 0xb) != 0) &&
     (plVar8 = (longlong *)FUN_1e5dcf7c740("CHARSET_REGISTRY",puVar4[0xf]),
     plVar8 != (longlong *)0x0)) {
    uVar16 = puVar4[0xc] + *plVar8 * 0x18;
  }
  if ((*(int *)(puVar4 + 0xb) != 0) &&
     (plVar8 = (longlong *)FUN_1e5dcf7c740("CHARSET_ENCODING",puVar4[0xf]),
     plVar8 != (longlong *)0x0)) {
    uVar15 = puVar4[0xc] + *plVar8 * 0x18;
  }
  if ((((uVar16 == 0) || (uVar15 == 0)) || (*(int *)(uVar16 + 8) != 1)) ||
     (((*(int *)(uVar15 + 8) != 1 || (*(longlong *)(uVar16 + 0x10) == 0)) ||
      (*(longlong *)(uVar15 + 0x10) == 0)))) {
    local_58 = 0x741444f42;
    local_60 = param_2;
    iVar6 = FUN_1e5dcf75220(&DAT_1e5dd19c5a0,0,&local_60,0);
    if (*(int *)(param_2 + 7) == 0) {
      return iVar6;
    }
    param_2[0x11] = *(undefined8 *)param_2[8];
    return iVar6;
  }
  uVar9 = FUN_1e5dcf7cf20(uVar3,*(longlong *)(uVar15 + 0x10),local_68);
  param_2[0x1b] = uVar9;
  if (local_68[0] != 0) {
    return local_68[0];
  }
  pcVar11 = (char *)FUN_1e5dcf7cf20(uVar3,*(undefined8 *)(uVar16 + 0x10),local_68);
  param_2[0x1c] = pcVar11;
  if (local_68[0] != 0) {
    return local_68[0];
  }
  if ((((*pcVar11 + 0xb7U & 0xdf) == 0) && ((pcVar11[1] + 0xadU & 0xdf) == 0)) &&
     ((pcVar11[2] + 0xb1U & 0xdf) == 0)) {
    pcVar11 = pcVar11 + 3;
    iVar6 = strcmp(pcVar11,"10646");
    if (((iVar6 == 0) ||
        ((iVar6 = strcmp(pcVar11,"8859"), iVar6 == 0 &&
         (iVar6 = strcmp((char *)param_2[0x1b],"1"), iVar6 == 0)))) ||
       ((iVar6 = strcmp(pcVar11,"646.1991"), iVar6 == 0 &&
        (iVar6 = strcmp((char *)param_2[0x1b],"IRV"), iVar6 == 0)))) {
      local_58 = 0x10003756e6963;
      goto LAB_1e5dcfaeb68;
    }
  }
  local_58 = 0;
LAB_1e5dcfaeb68:
  local_60 = param_2;
  iVar6 = FUN_1e5dcf75220(&DAT_1e5dd19c5a0,0,&local_60,0);
  return iVar6;
}

