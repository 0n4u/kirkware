/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd326e0
 * RVA: 0x1326E0
 * Ghidra symbol: FUN_1e5dcd326e0
 * Signature: undefined FUN_1e5dcd326e0(void)
 */

bool FUN_1e5dcd326e0(longlong *param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  sbyte sVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  byte bVar18;
  byte bVar19;
  undefined1 uVar20;
  ulonglong uVar21;
  int iVar22;
  longlong lVar23;
  uint *puVar24;
  longlong lVar25;
  longlong *plVar26;
  byte *pbVar27;
  byte *local_res18;
  uint local_78 [16];
  
  if (param_2 == 0xc4) {
    iVar7 = FUN_1e5dcd2f110();
    iVar7 = iVar7 + -2;
    while( true ) {
      if (iVar7 < 1) {
        return iVar7 == 0;
      }
      iVar22 = 0;
      lVar23 = *param_1;
      pbVar27 = *(byte **)(lVar23 + 0xc0);
      if (pbVar27 < *(byte **)(lVar23 + 200)) {
        bVar18 = *pbVar27;
        *(byte **)(lVar23 + 0xc0) = pbVar27 + 1;
      }
      else if (*(int *)(lVar23 + 0x30) == 0) {
        bVar18 = 0;
      }
      else {
        FUN_1e5dcd2ef60(lVar23);
        bVar18 = **(byte **)(lVar23 + 0xc0);
        *(byte **)(lVar23 + 0xc0) = *(byte **)(lVar23 + 0xc0) + 1;
      }
      bVar1 = bVar18 >> 4;
      if ((1 < bVar1) || (3 < (bVar18 & 0xf))) break;
      puVar24 = local_78;
      lVar23 = 0x10;
      do {
        lVar25 = *param_1;
        pbVar27 = *(byte **)(lVar25 + 0xc0);
        if (pbVar27 < *(byte **)(lVar25 + 200)) {
          bVar19 = *pbVar27;
          *(byte **)(lVar25 + 0xc0) = pbVar27 + 1;
        }
        else if (*(int *)(lVar25 + 0x30) == 0) {
          bVar19 = 0;
        }
        else {
          FUN_1e5dcd2ef60(lVar25);
          bVar19 = **(byte **)(lVar25 + 0xc0);
          *(byte **)(lVar25 + 0xc0) = *(byte **)(lVar25 + 0xc0) + 1;
        }
        *puVar24 = (uint)bVar19;
        iVar22 = iVar22 + (uint)bVar19;
        puVar24 = puVar24 + 1;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
      if (0x100 < iVar22) {
        return false;
      }
      uVar21 = (ulonglong)(bVar18 & 0xf);
      if (bVar1 == 0) {
        iVar10 = FUN_1e5dcd2fc10();
        if (iVar10 == 0) {
          return false;
        }
        lVar23 = uVar21 * 0xd2 + 0x81;
      }
      else {
        iVar10 = FUN_1e5dcd2fc10();
        if (iVar10 == 0) {
          return false;
        }
        lVar23 = uVar21 * 0xd2 + 0x3c9;
      }
      local_res18 = (byte *)(param_1 + uVar21 * 0xd2 + 0x349);
      lVar25 = 0;
      if (0 < iVar22) {
        do {
          lVar3 = *param_1;
          puVar4 = *(undefined1 **)(lVar3 + 0xc0);
          if (puVar4 < *(undefined1 **)(lVar3 + 200)) {
            uVar20 = *puVar4;
            *(undefined1 **)(lVar3 + 0xc0) = puVar4 + 1;
          }
          else if (*(int *)(lVar3 + 0x30) == 0) {
            uVar20 = 0;
          }
          else {
            FUN_1e5dcd2ef60(lVar3);
            uVar20 = **(undefined1 **)(lVar3 + 0xc0);
            *(undefined1 **)(lVar3 + 0xc0) = *(undefined1 **)(lVar3 + 0xc0) + 1;
          }
          *(undefined1 *)(lVar25 + (longlong)(param_1 + lVar23)) = uVar20;
          lVar25 = lVar25 + 1;
        } while (lVar25 < iVar22);
      }
      iVar10 = 0;
      if (bVar1 != 0) {
        plVar26 = param_1 + uVar21 * 0x80 + 0x6d1;
        pbVar27 = local_res18;
        do {
          bVar18 = *pbVar27;
          *(undefined2 *)plVar26 = 0;
          if (bVar18 != 0xff) {
            bVar1 = local_res18[(ulonglong)bVar18 + 0x400];
            bVar18 = local_res18[(ulonglong)bVar18 + 0x500];
            uVar6 = bVar1 & 0xf;
            if (((bVar1 & 0xf) != 0) && ((ushort)(bVar18 + uVar6) < 10)) {
              sVar5 = (sbyte)uVar6;
              iVar11 = (int)(iVar10 << (bVar18 & 0x1f) & 0x1ffU) >> (9U - sVar5 & 0x1f);
              if (iVar11 < 1 << (sVar5 - 1U & 0x1f)) {
                iVar11 = iVar11 + (1 - (1 << sVar5));
              }
              if (iVar11 + 0x80U < 0x100) {
                *(ushort *)plVar26 =
                     ((short)iVar11 * 0x10 + (ushort)(bVar1 >> 4)) * 0x10 + uVar6 + (ushort)bVar18;
              }
            }
          }
          iVar10 = iVar10 + 1;
          pbVar27 = pbVar27 + 1;
          plVar26 = (longlong *)((longlong)plVar26 + 2);
        } while (iVar10 < 0x200);
      }
      iVar7 = (iVar7 + -0x11) - iVar22;
    }
    return false;
  }
  if (param_2 == 0xdb) {
    iVar7 = FUN_1e5dcd2f110();
    iVar7 = iVar7 + -2;
    while( true ) {
      if (iVar7 < 1) {
        return iVar7 == 0;
      }
      lVar23 = *param_1;
      pbVar27 = *(byte **)(lVar23 + 0xc0);
      if (pbVar27 < *(byte **)(lVar23 + 200)) {
        uVar21 = (ulonglong)*pbVar27;
        *(byte **)(lVar23 + 0xc0) = pbVar27 + 1;
      }
      else if (*(int *)(lVar23 + 0x30) == 0) {
        uVar21 = 0;
      }
      else {
        FUN_1e5dcd2ef60(lVar23);
        uVar21 = (ulonglong)**(byte **)(lVar23 + 0xc0);
        *(byte **)(lVar23 + 0xc0) = *(byte **)(lVar23 + 0xc0) + 1;
      }
      uVar9 = (uint)uVar21 & 0xf;
      uVar21 = uVar21 >> 4;
      if ((uVar21 != 0) && ((int)uVar21 != 1)) break;
      if (3 < uVar9) {
        return false;
      }
      lVar23 = 0;
      do {
        lVar25 = *param_1;
        if (uVar21 == 0) {
          pbVar27 = *(byte **)(lVar25 + 0xc0);
          if (pbVar27 < *(byte **)(lVar25 + 200)) {
            bVar18 = *pbVar27;
            *(byte **)(lVar25 + 0xc0) = pbVar27 + 1;
          }
          else if (*(int *)(lVar25 + 0x30) == 0) {
            bVar18 = 0;
          }
          else {
            FUN_1e5dcd2ef60(lVar25);
            bVar18 = **(byte **)(lVar25 + 0xc0);
            *(byte **)(lVar25 + 0xc0) = *(byte **)(lVar25 + 0xc0) + 1;
          }
          uVar6 = (ushort)bVar18;
        }
        else {
          uVar6 = FUN_1e5dcd2f110(lVar25);
        }
        pbVar27 = &DAT_1e5dd2554f0 + lVar23;
        lVar23 = lVar23 + 1;
        *(ushort *)
         ((longlong)param_1 + ((ulonglong)*pbVar27 + (ulonglong)uVar9 * 0x40) * 2 + 0x3488) = uVar6;
      } while (lVar23 < 0x40);
      iVar22 = 0x41;
      if (uVar21 != 0) {
        iVar22 = 0x81;
      }
      iVar7 = iVar7 - iVar22;
    }
    return false;
  }
  if (param_2 == 0xdd) {
    iVar7 = FUN_1e5dcd2f110(*param_1);
    if (iVar7 != 4) {
      return false;
    }
    uVar8 = FUN_1e5dcd2f110(*param_1);
    *(undefined4 *)(param_1 + 0x90d) = uVar8;
    return true;
  }
  if (param_2 == 0xff) {
    return false;
  }
  if ((0xf < param_2 - 0xe0U) && (param_2 != 0xfe)) {
    return false;
  }
  iVar7 = FUN_1e5dcd2f110();
  if (iVar7 < 2) {
    return false;
  }
  iVar22 = iVar7 + -2;
  if (param_2 == 0xe0) {
    if (4 < iVar22) {
      lVar23 = *param_1;
      pcVar2 = *(char **)(lVar23 + 0xc0);
      if (pcVar2 < *(char **)(lVar23 + 200)) {
        cVar12 = *pcVar2;
        *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
      }
      else if (*(int *)(lVar23 + 0x30) == 0) {
        cVar12 = '\0';
      }
      else {
        FUN_1e5dcd2ef60(lVar23);
        cVar12 = **(char **)(lVar23 + 0xc0);
        *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
      }
      lVar23 = *param_1;
      pcVar2 = *(char **)(lVar23 + 0xc0);
      if (pcVar2 < *(char **)(lVar23 + 200)) {
        cVar13 = *pcVar2;
        *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
      }
      else if (*(int *)(lVar23 + 0x30) == 0) {
        cVar13 = '\0';
      }
      else {
        FUN_1e5dcd2ef60(lVar23);
        cVar13 = **(char **)(lVar23 + 0xc0);
        *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
      }
      lVar23 = *param_1;
      pcVar2 = *(char **)(lVar23 + 0xc0);
      if (pcVar2 < *(char **)(lVar23 + 200)) {
        cVar14 = *pcVar2;
        *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
      }
      else if (*(int *)(lVar23 + 0x30) == 0) {
        cVar14 = '\0';
      }
      else {
        FUN_1e5dcd2ef60(lVar23);
        cVar14 = **(char **)(lVar23 + 0xc0);
        *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
      }
      lVar23 = *param_1;
      pcVar2 = *(char **)(lVar23 + 0xc0);
      if (pcVar2 < *(char **)(lVar23 + 200)) {
        cVar15 = *pcVar2;
        *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
      }
      else if (*(int *)(lVar23 + 0x30) == 0) {
        cVar15 = '\0';
      }
      else {
        FUN_1e5dcd2ef60(lVar23);
        cVar15 = **(char **)(lVar23 + 0xc0);
        *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
      }
      lVar23 = *param_1;
      pcVar2 = *(char **)(lVar23 + 0xc0);
      if (pcVar2 < *(char **)(lVar23 + 200)) {
        cVar16 = *pcVar2;
        *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
      }
      else if (*(int *)(lVar23 + 0x30) == 0) {
        cVar16 = '\0';
      }
      else {
        FUN_1e5dcd2ef60(lVar23);
        cVar16 = **(char **)(lVar23 + 0xc0);
        *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
      }
      iVar22 = iVar7 + -7;
      if (cVar16 == '\0' && (cVar15 == 'F' && (cVar14 == 'I' && (cVar13 == 'F' && cVar12 == 'J'))))
      {
        *(undefined4 *)(param_1 + 0x909) = 1;
        FUN_1e5dcd2efe0(*param_1,iVar22);
        return true;
      }
    }
    goto LAB_1e5dcd32bbc;
  }
  if ((param_2 != 0xee) || (iVar22 < 0xc)) goto LAB_1e5dcd32bbc;
  lVar23 = *param_1;
  pcVar2 = *(char **)(lVar23 + 0xc0);
  if (pcVar2 < *(char **)(lVar23 + 200)) {
    cVar12 = *pcVar2;
    *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
  }
  else if (*(int *)(lVar23 + 0x30) == 0) {
    cVar12 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(lVar23);
    cVar12 = **(char **)(lVar23 + 0xc0);
    *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
  }
  lVar23 = *param_1;
  pcVar2 = *(char **)(lVar23 + 0xc0);
  if (pcVar2 < *(char **)(lVar23 + 200)) {
    cVar13 = *pcVar2;
    *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
  }
  else if (*(int *)(lVar23 + 0x30) == 0) {
    cVar13 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(lVar23);
    cVar13 = **(char **)(lVar23 + 0xc0);
    *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
  }
  lVar23 = *param_1;
  pcVar2 = *(char **)(lVar23 + 0xc0);
  if (pcVar2 < *(char **)(lVar23 + 200)) {
    cVar14 = *pcVar2;
    *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
  }
  else if (*(int *)(lVar23 + 0x30) == 0) {
    cVar14 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(lVar23);
    cVar14 = **(char **)(lVar23 + 0xc0);
    *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
  }
  lVar23 = *param_1;
  pcVar2 = *(char **)(lVar23 + 0xc0);
  if (pcVar2 < *(char **)(lVar23 + 200)) {
    cVar15 = *pcVar2;
    *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
  }
  else if (*(int *)(lVar23 + 0x30) == 0) {
    cVar15 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(lVar23);
    cVar15 = **(char **)(lVar23 + 0xc0);
    *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
  }
  lVar23 = *param_1;
  pcVar2 = *(char **)(lVar23 + 0xc0);
  if (pcVar2 < *(char **)(lVar23 + 200)) {
    cVar16 = *pcVar2;
    *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
  }
  else if (*(int *)(lVar23 + 0x30) == 0) {
    cVar16 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(lVar23);
    cVar16 = **(char **)(lVar23 + 0xc0);
    *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
  }
  lVar23 = *param_1;
  pcVar2 = *(char **)(lVar23 + 0xc0);
  if (pcVar2 < *(char **)(lVar23 + 200)) {
    cVar17 = *pcVar2;
    *(char **)(lVar23 + 0xc0) = pcVar2 + 1;
  }
  else if (*(int *)(lVar23 + 0x30) == 0) {
    cVar17 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(lVar23);
    cVar17 = **(char **)(lVar23 + 0xc0);
    *(char **)(lVar23 + 0xc0) = *(char **)(lVar23 + 0xc0) + 1;
  }
  iVar22 = iVar7 + -8;
  if (cVar17 != '\0' ||
      (cVar16 != 'e' || (cVar15 != 'b' || (cVar14 != 'o' || (cVar13 != 'd' || cVar12 != 'A')))))
  goto LAB_1e5dcd32bbc;
  lVar23 = *param_1;
  if (*(ulonglong *)(lVar23 + 0xc0) < *(ulonglong *)(lVar23 + 200)) {
    *(ulonglong *)(lVar23 + 0xc0) = *(ulonglong *)(lVar23 + 0xc0) + 1;
  }
  else if (*(int *)(lVar23 + 0x30) != 0) {
    FUN_1e5dcd2ef60(lVar23);
    *(longlong *)(lVar23 + 0xc0) = *(longlong *)(lVar23 + 0xc0) + 1;
  }
  FUN_1e5dcd2f110(*param_1);
  FUN_1e5dcd2f110();
  lVar23 = *param_1;
  pbVar27 = *(byte **)(lVar23 + 0xc0);
  if (pbVar27 < *(byte **)(lVar23 + 200)) {
LAB_1e5dcd32b9f:
    bVar18 = *pbVar27;
    *(byte **)(lVar23 + 0xc0) = pbVar27 + 1;
  }
  else {
    if (*(int *)(lVar23 + 0x30) != 0) {
      FUN_1e5dcd2ef60(lVar23);
      pbVar27 = *(byte **)(lVar23 + 0xc0);
      goto LAB_1e5dcd32b9f;
    }
    bVar18 = 0;
  }
  iVar22 = iVar7 + -0xe;
  *(uint *)((longlong)param_1 + 0x484c) = (uint)bVar18;
LAB_1e5dcd32bbc:
  FUN_1e5dcd2efe0(*param_1,iVar22);
  return true;
}

