/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4efd0
 * RVA: 0x34EFD0
 * Ghidra symbol: FUN_1e5dcf4efd0
 * Signature: undefined FUN_1e5dcf4efd0(void)
 */

void FUN_1e5dcf4efd0(longlong *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  longlong lVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  longlong lVar26;
  char cVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  undefined1 uStackX_1a;
  int local_58;
  
  lVar7 = param_1[5];
  puVar8 = (undefined1 *)param_1[2];
  pbVar19 = (byte *)*param_1;
  lVar11 = param_1[3];
  pbVar13 = pbVar19 + ((int)param_1[1] - 5);
  lVar21 = *(longlong *)(lVar7 + 0x68);
  uVar3 = *(uint *)(lVar7 + 0x3c);
  puVar9 = *(undefined1 **)(lVar7 + 0x40);
  uVar18 = *(uint *)(lVar7 + 0x48);
  uVar4 = *(undefined4 *)(lVar7 + 0x70);
  uVar29 = *(uint *)(lVar7 + 0x4c);
  lVar10 = *(longlong *)(lVar7 + 0x60);
  local_58 = (int)puVar8 - (param_2 - (int)lVar11);
  iVar30 = *(int *)(lVar7 + 0x34);
  uVar5 = *(undefined4 *)(lVar7 + 0x74);
  uVar6 = *(uint *)(lVar7 + 0x38);
  puVar22 = puVar8;
LAB_1e5dcf4f075:
  if (uVar29 < 0xf) {
    bVar1 = *pbVar19;
    pbVar20 = pbVar19 + 1;
    pbVar19 = pbVar19 + 2;
    uVar18 = ((uint)*pbVar20 << ((byte)uVar29 + 8 & 0x1f)) +
             ((uint)bVar1 << ((byte)uVar29 & 0x1f)) + uVar18;
    uVar29 = uVar29 + 0x10;
  }
  uVar16 = *(uint *)(lVar10 + (ulonglong)((1 << ((byte)uVar4 & 0x1f)) - 1U & uVar18) * 4);
  uVar18 = uVar18 >> ((byte)(uVar16 >> 8) & 0x1f);
  uVar29 = uVar29 - (uVar16 >> 8 & 0xff);
  uStackX_1a = (undefined1)(uVar16 >> 0x10);
  cVar27 = (char)uVar16;
  while (cVar27 != '\0') {
    puVar24 = puVar22;
    if ((uVar16 & 0x10) != 0) {
      uVar28 = uVar16 >> 0x10;
      uVar16 = uVar16 & 0xf;
      pbVar20 = pbVar19;
      if (uVar16 != 0) {
        if (uVar29 < uVar16) {
          bVar1 = *pbVar19;
          pbVar19 = pbVar19 + 1;
          uVar18 = uVar18 + ((uint)bVar1 << ((byte)uVar29 & 0x1f));
          uVar29 = uVar29 + 8;
        }
        uVar12 = (1 << (sbyte)uVar16) - 1U & uVar18;
        uVar18 = uVar18 >> (sbyte)uVar16;
        uVar28 = uVar28 + uVar12;
        uVar29 = uVar29 - uVar16;
        pbVar20 = pbVar19;
      }
      if (uVar29 < 0xf) {
        bVar1 = *pbVar20;
        pbVar19 = pbVar20 + 1;
        pbVar20 = pbVar20 + 2;
        uVar18 = ((uint)*pbVar19 << ((byte)uVar29 + 8 & 0x1f)) +
                 ((uint)bVar1 << ((byte)uVar29 & 0x1f)) + uVar18;
        uVar29 = uVar29 + 0x10;
      }
      uVar16 = *(uint *)(lVar21 + (ulonglong)((1 << ((byte)uVar5 & 0x1f)) - 1U & uVar18) * 4);
      uVar18 = uVar18 >> ((byte)(uVar16 >> 8) & 0x1f);
      uVar29 = uVar29 - (uVar16 >> 8 & 0xff);
      goto joined_r0x01e5dcf4f192;
    }
    if ((uVar16 & 0x40) != 0) {
      if ((uVar16 & 0x20) == 0) {
        param_1[4] = (longlong)"invalid literal/length code";
        *(undefined4 *)(lVar7 + 8) = 0x3f51;
      }
      else {
        *(undefined4 *)(lVar7 + 8) = 0x3f3f;
      }
      goto LAB_1e5dcf4f44b;
    }
    uVar16 = *(uint *)(lVar10 + (ulonglong)
                                (((1 << ((byte)uVar16 & 0x1f)) - 1U & uVar18) + (uVar16 >> 0x10)) *
                                4);
    uVar18 = uVar18 >> ((byte)(uVar16 >> 8) & 0x1f);
    uVar29 = uVar29 - (uVar16 >> 8 & 0xff);
    uStackX_1a = (undefined1)(uVar16 >> 0x10);
    cVar27 = (char)uVar16;
  }
  *puVar22 = uStackX_1a;
  puVar24 = puVar22 + 1;
  goto LAB_1e5dcf4f3d6;
joined_r0x01e5dcf4f192:
  if ((uVar16 & 0x10) != 0) goto LAB_1e5dcf4f1c6;
  if ((uVar16 & 0x40) != 0) {
    pcVar14 = "invalid distance code";
    goto LAB_1e5dcf4f428;
  }
  uVar16 = *(uint *)(lVar21 + (ulonglong)
                              (((1 << ((byte)uVar16 & 0x1f)) - 1U & uVar18) + (uVar16 >> 0x10)) * 4)
  ;
  uVar18 = uVar18 >> ((byte)(uVar16 >> 8) & 0x1f);
  uVar29 = uVar29 - (uVar16 >> 8 & 0xff);
  goto joined_r0x01e5dcf4f192;
LAB_1e5dcf4f1c6:
  uVar17 = uVar16 & 0xf;
  pbVar19 = pbVar20;
  uVar12 = uVar29;
  if (uVar29 < uVar17) {
    uVar12 = uVar29 + 8;
    uVar18 = uVar18 + ((uint)*pbVar20 << ((byte)uVar29 & 0x1f));
    pbVar19 = pbVar20 + 1;
    if (uVar12 < uVar17) {
      uVar18 = uVar18 + ((uint)*pbVar19 << ((byte)uVar12 & 0x1f));
      pbVar19 = pbVar20 + 2;
      uVar12 = uVar29 + 0x10;
    }
  }
  uVar29 = uVar12 - uVar17;
  uVar12 = (1 << (sbyte)uVar17) - 1U & uVar18;
  uVar18 = uVar18 >> (sbyte)uVar17;
  uVar12 = (uVar16 >> 0x10) + uVar12;
  uVar16 = (int)puVar22 - local_58;
  if (uVar12 <= uVar16) {
    puVar24 = puVar22 + -(ulonglong)uVar12;
    do {
      puVar23 = puVar22;
      puVar25 = puVar24;
      *puVar23 = *puVar25;
      uVar28 = uVar28 - 3;
      puVar23[1] = puVar25[1];
      puVar23[2] = puVar25[2];
      puVar22 = puVar23 + 3;
      puVar24 = puVar25 + 3;
    } while (2 < uVar28);
    puVar24 = puVar22;
    if (uVar28 != 0) {
      *puVar22 = puVar25[3];
      puVar24 = puVar23 + 4;
      if (1 < uVar28) {
        puVar23[4] = puVar25[4];
        puVar24 = puVar23 + 5;
      }
    }
    goto LAB_1e5dcf4f3d6;
  }
  uVar16 = uVar12 - uVar16;
  if ((uVar6 < uVar16) && (*(int *)(lVar7 + 0x1be0) != 0)) {
    pcVar14 = "invalid distance too far back";
    pbVar20 = pbVar19;
LAB_1e5dcf4f428:
    param_1[4] = (longlong)pcVar14;
    *(undefined4 *)(lVar7 + 8) = 0x3f51;
    pbVar19 = pbVar20;
LAB_1e5dcf4f44b:
    param_1[2] = (longlong)puVar24;
    lVar21 = (longlong)pbVar19 - (ulonglong)(uVar29 >> 3);
    *param_1 = lVar21;
    *(int *)(param_1 + 3) = ((int)(puVar8 + ((int)lVar11 - 0x101)) - (int)puVar24) + 0x101;
    iVar30 = uVar29 + (uVar29 >> 3) * -8;
    *(int *)(param_1 + 1) = ((int)pbVar13 - (int)lVar21) + 5;
    *(int *)(lVar7 + 0x4c) = iVar30;
    *(uint *)(lVar7 + 0x48) = (1 << ((byte)iVar30 & 0x1f)) - 1U & uVar18;
    return;
  }
  if (uVar3 == 0) {
    puVar25 = puVar9 + (iVar30 - uVar16);
    if (uVar16 < uVar28) {
      uVar28 = uVar28 - uVar16;
      do {
        uVar2 = *puVar25;
        puVar25 = puVar25 + 1;
        *puVar22 = uVar2;
        puVar22 = puVar22 + 1;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
LAB_1e5dcf4f2f3:
      puVar25 = puVar22 + -(ulonglong)uVar12;
    }
  }
  else if (uVar3 < uVar16) {
    uVar17 = uVar16 - uVar3;
    puVar25 = puVar9 + (iVar30 + (uVar3 - uVar16));
    if (uVar17 < uVar28) {
      uVar28 = uVar28 - uVar17;
      lVar26 = (longlong)(puVar9 + (iVar30 + (uVar3 - uVar16))) - (longlong)puVar22;
      do {
        *puVar22 = puVar22[lVar26];
        puVar22 = puVar22 + 1;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
      puVar25 = puVar9;
      if (uVar3 < uVar28) {
        uVar28 = uVar28 - uVar3;
        puVar24 = puVar9;
        uVar16 = uVar3;
        do {
          uVar2 = *puVar24;
          puVar24 = puVar24 + 1;
          *puVar22 = uVar2;
          puVar22 = puVar22 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
        goto LAB_1e5dcf4f2f3;
      }
    }
  }
  else {
    puVar25 = puVar9 + (uVar3 - uVar16);
    if (uVar16 < uVar28) {
      uVar28 = uVar28 - uVar16;
      do {
        uVar2 = *puVar25;
        puVar25 = puVar25 + 1;
        *puVar22 = uVar2;
        puVar22 = puVar22 + 1;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
      goto LAB_1e5dcf4f2f3;
    }
  }
  if (2 < uVar28) {
    uVar15 = (ulonglong)((uVar28 - 3) / 3 + 1);
    do {
      uVar28 = uVar28 - 3;
      *puVar22 = *puVar25;
      puVar22[1] = puVar25[1];
      puVar24 = puVar25 + 2;
      puVar25 = puVar25 + 3;
      puVar22[2] = *puVar24;
      puVar22 = puVar22 + 3;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  puVar24 = puVar22;
  if (uVar28 != 0) {
    *puVar22 = *puVar25;
    puVar24 = puVar22 + 1;
    if (1 < uVar28) {
      puVar22[1] = puVar25[1];
      puVar24 = puVar22 + 2;
    }
  }
LAB_1e5dcf4f3d6:
  if ((pbVar13 <= pbVar19) || (puVar22 = puVar24, puVar8 + ((int)lVar11 - 0x101) <= puVar24))
  goto LAB_1e5dcf4f44b;
  goto LAB_1e5dcf4f075;
}

