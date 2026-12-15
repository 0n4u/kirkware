/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfbec20
 * RVA: 0x3BEC20
 * Ghidra symbol: FUN_1e5dcfbec20
 * Signature: undefined FUN_1e5dcfbec20(void)
 */

uint FUN_1e5dcfbec20(char *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  
  cVar2 = *param_1;
  uVar6 = (uint)cVar2;
  uVar9 = 0;
  uVar8 = 0;
  if (cVar2 == 'u') {
    pbVar10 = (byte *)(param_1 + 1);
    if ((param_1[1] == 'n') && (param_1[2] == 'i')) {
      uVar5 = 0;
      pbVar11 = (byte *)(param_1 + 3);
      iVar12 = 4;
      do {
        bVar1 = *pbVar11;
        uVar3 = bVar1 - 0x30;
        if (9 < uVar3) {
          if (5 < bVar1 - 0x41) goto LAB_1e5dcfbecac;
          uVar3 = bVar1 - 0x37;
        }
        if (0xf < uVar3) goto LAB_1e5dcfbecac;
        iVar12 = iVar12 + -1;
        uVar5 = uVar5 * 0x10 + uVar3;
        pbVar11 = pbVar11 + 1;
      } while (0 < iVar12);
      if (iVar12 == 0) {
        if (*pbVar11 == 0) {
          return uVar5;
        }
        if (*pbVar11 == 0x2e) goto LAB_1e5dcfbec9a;
      }
    }
LAB_1e5dcfbecac:
    iVar12 = 6;
    uVar5 = uVar8;
    do {
      bVar1 = *pbVar10;
      uVar3 = bVar1 - 0x30;
      if (9 < uVar3) {
        if (5 < bVar1 - 0x41) break;
        uVar3 = bVar1 - 0x37;
      }
      if (0xf < uVar3) break;
      iVar12 = iVar12 + -1;
      uVar5 = uVar5 * 0x10 + uVar3;
      pbVar10 = pbVar10 + 1;
    } while (0 < iVar12);
    if (iVar12 < 3) {
      if (*pbVar10 == 0) {
        return uVar5;
      }
      if (*pbVar10 == 0x2e) {
LAB_1e5dcfbec9a:
        return uVar5 | 0x80000000;
      }
    }
  }
  pcVar14 = param_1;
  if (cVar2 == '\0') {
    return 0;
  }
  do {
    if (cVar2 == '.') break;
    cVar2 = pcVar14[1];
    pcVar14 = pcVar14 + 1;
  } while (cVar2 != '\0');
  if (pcVar14 <= param_1) {
    return 0;
  }
  iVar12 = 0x34;
  iVar13 = 0;
  do {
    iVar7 = iVar12 + iVar13 >> 1;
    uVar5 = (byte)(&DAT_1e5dd19ed40)
                  [CONCAT11((&DAT_1e5dd19ed42)[iVar7 * 2],(&DAT_1e5dd19ed43)[iVar7 * 2])] & 0x7f;
    pbVar10 = &DAT_1e5dd19ed40 +
              CONCAT11((&DAT_1e5dd19ed42)[iVar7 * 2],(&DAT_1e5dd19ed43)[iVar7 * 2]);
    if (uVar5 == uVar6) goto joined_r0x01e5dcfbed85;
    iVar4 = iVar7 + 1;
    if ((int)uVar6 <= (int)uVar5) {
      iVar4 = iVar13;
      iVar12 = iVar7;
    }
    iVar13 = iVar4;
  } while (iVar4 < iVar12);
  goto LAB_1e5dcfbedd3;
  while (pbVar10 = pbVar11, (int)*param_1 == uVar6) {
joined_r0x01e5dcfbed85:
    param_1 = param_1 + 1;
    uVar9 = uVar8;
    if (pcVar14 <= param_1) {
      if ((-1 < (char)*pbVar10) && ((char)pbVar10[1] < '\0')) {
        uVar9 = (uint)CONCAT11(pbVar10[2],pbVar10[3]);
      }
      break;
    }
    pbVar11 = pbVar10 + 1;
    uVar6 = pbVar10[1] & 0x7f;
    if (-1 < (char)*pbVar10) {
      if ((char)pbVar10[1] < '\0') {
        pbVar11 = pbVar10 + 3;
      }
      pbVar11 = pbVar11 + 1;
      while( true ) {
        if ((int)uVar6 < 1) goto LAB_1e5dcfbedd3;
        pbVar10 = &DAT_1e5dd19ed40 + CONCAT11(*pbVar11,pbVar11[1]);
        if ((int)*param_1 == (*pbVar10 & 0x7f)) break;
        uVar6 = uVar6 - 1;
        pbVar11 = pbVar11 + 2;
      }
      goto joined_r0x01e5dcfbed85;
    }
  }
LAB_1e5dcfbedd3:
  if (*pcVar14 == '.') {
    uVar9 = uVar9 | 0x80000000;
  }
  return uVar9;
}

