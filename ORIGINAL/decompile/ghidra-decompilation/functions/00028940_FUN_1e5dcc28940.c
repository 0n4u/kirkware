/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc28940
 * RVA: 0x28940
 * Ghidra symbol: FUN_1e5dcc28940
 * Signature: undefined FUN_1e5dcc28940(void)
 */

longlong * FUN_1e5dcc28940(longlong *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  undefined *puVar13;
  longlong lVar14;
  uint uVar15;
  undefined1 local_38 [16];
  
  bVar4 = FUN_1e5dcc28d60(param_1,(int)param_1[3]);
  cVar5 = FUN_1e5dcc28cf0();
  bVar9 = 0;
LAB_1e5dcc28990:
  bVar11 = bVar4;
  lVar14 = param_1[2];
  *param_1 = lVar14;
  if (lVar14 != param_1[1]) {
    puVar6 = (undefined4 *)FUN_1e5dcc18e10(local_38,lVar14,param_1[1],param_1 + 3);
    uVar2 = puVar6[1];
    *(undefined4 *)(param_1 + 2) = *puVar6;
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar2;
  }
  if (*param_1 == param_1[1]) {
    return param_1;
  }
  uVar1 = *(uint *)(param_1 + 3);
  puVar13 = &DAT_1e5dd245040;
  uVar7 = 0x55b;
  do {
    uVar8 = uVar7 >> 1;
    if (*(uint *)(puVar13 + uVar8 * 4) <= uVar1) {
      puVar13 = puVar13 + uVar8 * 4 + 4;
      uVar8 = uVar7 + (-1 - uVar8);
    }
    uVar7 = uVar8;
  } while (0 < (longlong)uVar8);
  lVar14 = (longlong)(puVar13 + -0x1e5dd245040) >> 2;
  if ((lVar14 == 0) ||
     ((*(ushort *)(&UNK_1e5dd2465aa + lVar14 * 2) & 0xfff) + *(int *)(&UNK_1e5dd24503c + lVar14 * 4)
      <= uVar1)) {
    uVar15 = 0xff;
  }
  else {
    uVar15 = (uint)(*(ushort *)(&UNK_1e5dd2465aa + lVar14 * 2) >> 0xc);
  }
  puVar13 = &DAT_1e5dd2475a0;
  uVar7 = 0x4e;
  do {
    uVar8 = uVar7 >> 1;
    if (*(uint *)(puVar13 + uVar8 * 4) <= uVar1) {
      puVar13 = puVar13 + uVar8 * 4 + 4;
      uVar8 = uVar7 + (-1 - uVar8);
    }
    uVar7 = uVar8;
  } while (0 < (longlong)uVar8);
  lVar14 = (longlong)(puVar13 + -0x1e5dd2475a0) >> 2;
  if (lVar14 == 0) {
    cVar12 = -1;
  }
  else {
    cVar12 = -1;
    if (uVar1 < (uint)*(ushort *)(&UNK_1e5dd2476d6 + lVar14 * 2) +
                *(int *)(&UNK_1e5dd24759c + lVar14 * 4)) {
      cVar12 = '\0';
    }
  }
  bVar4 = (byte)uVar15;
  if ((char)param_1[4] == '\0') {
    if (cVar5 == '\0') {
      *(undefined1 *)(param_1 + 4) = 1;
    }
LAB_1e5dcc28adf:
    bVar3 = false;
    bVar9 = bVar9 + 1;
    if (bVar11 != 8) {
      bVar9 = 0;
    }
    if (bVar11 == 0) {
      cVar5 = cVar12;
      if (bVar4 != 4) {
        return param_1;
      }
      goto LAB_1e5dcc28990;
    }
    if (bVar11 == 1) {
      return param_1;
    }
    bVar10 = bVar9;
    if (bVar11 == 4) {
      return param_1;
    }
  }
  else {
    if ((char)param_1[4] != '\x01') goto LAB_1e5dcc28adf;
    bVar10 = 0;
    if (bVar11 == 0xc) {
      *(undefined1 *)(param_1 + 4) = 0;
      bVar3 = true;
    }
    else {
      bVar3 = false;
      if (bVar11 != 2) {
        *(undefined1 *)(param_1 + 4) = 0;
        goto LAB_1e5dcc28adf;
      }
    }
  }
  if (((uVar15 & 0xfa) == 0) && (bVar4 != 5)) {
    return param_1;
  }
  bVar9 = bVar10;
  if (bVar11 == 3) {
    if ((bVar4 < 0xc) && (cVar5 = cVar12, (0x868U >> (uVar15 & 0x1f) & 1) != 0))
    goto LAB_1e5dcc28990;
  }
  else if ((((bVar11 == 5) || (bVar11 == 0xb)) && (cVar5 = cVar12, (byte)(bVar4 - 10) < 2)) ||
          (((bVar11 - 6 & 0xfb) == 0 && (cVar5 = cVar12, bVar4 == 10)))) goto LAB_1e5dcc28990;
  if ((((0xc < bVar4) || (cVar5 = cVar12, (0x1204U >> (uVar15 & 0x1f) & 1) == 0)) &&
      (cVar5 = cVar12, bVar11 != 7)) && ((!bVar3 || (cVar12 != '\0')))) {
    if (bVar11 != 8) {
      return param_1;
    }
    if (bVar4 != 8) {
      return param_1;
    }
    if (!(bool)(bVar10 & 1)) {
      return param_1;
    }
  }
  goto LAB_1e5dcc28990;
}

