/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceff5c0
 * RVA: 0x2FF5C0
 * Ghidra symbol: FUN_1e5dceff5c0
 * Signature: undefined FUN_1e5dceff5c0(void)
 */

byte FUN_1e5dceff5c0(byte *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  byte bVar6;
  byte bVar7;
  longlong lVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  undefined2 *puVar12;
  byte bVar13;
  ulonglong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  char cVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  byte bVar22;
  char cVar23;
  char local_res8;
  byte local_res18;
  
  puVar12 = &DAT_1e5dd2fa2e0;
  cVar23 = false;
  bVar6 = 0;
  bVar21 = 0;
  pbVar15 = param_2;
  for (lVar8 = 0x25; lVar8 != 0; lVar8 = lVar8 + -1) {
    *pbVar15 = 0;
    pbVar15 = pbVar15 + 1;
  }
  cVar17 = '\x10';
  pbVar15 = param_1;
  do {
    pbVar16 = pbVar15;
    bVar1 = *pbVar16;
    uVar14 = (ulonglong)bVar1;
    pbVar15 = pbVar16 + 1;
    switch(bVar1) {
    case 0x26:
    case 0x2e:
    case 0x36:
    case 0x3e:
    case 100:
    case 0x65:
      param_2[3] = bVar1;
      bVar6 = bVar6 | 0x40;
      break;
    default:
      goto switchD_1e5dceff647_caseD_27;
    case 0x66:
      param_2[4] = bVar1;
      bVar6 = bVar6 | 8;
      break;
    case 0x67:
      param_2[5] = bVar1;
      bVar6 = bVar6 | 0x10;
      break;
    case 0xf0:
      param_2[2] = bVar1;
      bVar6 = bVar6 | 0x20;
      break;
    case 0xf2:
      param_2[1] = bVar1;
      bVar6 = bVar6 | 2;
      break;
    case 0xf3:
      param_2[1] = bVar1;
      bVar6 = bVar6 | 4;
    }
    cVar17 = cVar17 + -1;
  } while (cVar17 != '\0');
switchD_1e5dceff647_caseD_27:
  uVar19 = (uint)bVar6 << 0x17;
  bVar10 = 1;
  if (bVar6 != 0) {
    bVar10 = bVar6;
  }
  *(uint *)(param_2 + 0x21) = uVar19;
  if ((bVar1 & 0xf0) == 0x40) {
    uVar19 = uVar19 | 0x40000000;
    bVar6 = bVar1 >> 3 & 1;
    *(uint *)(param_2 + 0x21) = uVar19;
    param_2[7] = bVar6;
    if (bVar6 != 0) {
      cVar23 = (*pbVar15 & 0xf8) == 0xb8;
    }
    param_2[8] = bVar1 >> 2 & 1;
    param_2[10] = bVar1 & 1;
    param_2[9] = bVar1 >> 1 & 1;
    bVar6 = *pbVar15;
    pbVar15 = pbVar16 + 2;
    uVar14 = (ulonglong)bVar6;
    if ((bVar6 & 0xf0) != 0x40) goto LAB_1e5dceff722;
LAB_1e5dceff78a:
    uVar19 = uVar19 | 0x3000;
    local_res18 = (byte)uVar14;
    *(uint *)(param_2 + 0x21) = uVar19;
    uVar20 = 0;
    if ((local_res18 & 0xfd) != 0x24) goto LAB_1e5dceff7b0;
    uVar20 = 1;
    cVar17 = '\0';
  }
  else {
LAB_1e5dceff722:
    bVar6 = (byte)uVar14;
    param_2[0xb] = bVar6;
    if (bVar6 == 0xf) {
      puVar12 = (undefined2 *)&DAT_1e5dd2fa32a;
      uVar14 = (ulonglong)*pbVar15;
      param_2[0xc] = *pbVar15;
      pbVar15 = pbVar15 + 1;
    }
    else if ((0x9f < bVar6) && (bVar6 < 0xa4)) {
      cVar23 = cVar23 + '\x01';
      if ((bVar10 & 0x10) == 0) {
        bVar10 = bVar10 & 0xf7;
      }
      else {
        bVar10 = bVar10 | 8;
      }
    }
    bVar6 = (byte)uVar14;
    bVar1 = *(byte *)((longlong)puVar12 +
                     (ulonglong)((uint)uVar14 & 3) +
                     (ulonglong)*(byte *)((uVar14 >> 2) + (longlong)puVar12));
    uVar20 = (uint)bVar1;
    if (bVar1 == 0xff) goto LAB_1e5dceff78a;
LAB_1e5dceff7b0:
    cVar17 = '\0';
    local_res18 = (byte)uVar14;
    if ((char)uVar20 < '\0') {
      uVar2 = *(ushort *)((ulonglong)(uVar20 & 0x7f) + (longlong)puVar12);
      uVar20 = (uint)uVar2;
      cVar17 = (char)(uVar2 >> 8);
    }
  }
  bVar1 = param_2[0xc];
  if ((bVar1 != 0) &&
     ((s_____AI____LB________ODS___DWC____1e5dd2fa41c
       [(ulonglong)(byte)s_____AI____LB________ODS___DWC____1e5dd2fa41c[uVar14 >> 2] +
        (ulonglong)((uint)uVar14 & 3)] & bVar10) != 0)) {
    uVar19 = uVar19 | 0x3000;
    *(uint *)(param_2 + 0x21) = uVar19;
  }
  if ((uVar20 & 1) == 0) {
    if ((bVar10 & 0x20) != 0) {
      *(uint *)(param_2 + 0x21) = uVar19 | 0x9000;
    }
  }
  else {
    uVar11 = uVar19 | 1;
    *(uint *)(param_2 + 0x21) = uVar11;
    bVar18 = *pbVar15;
    param_2[0xd] = bVar18;
    bVar22 = bVar18 >> 6;
    bVar7 = bVar18 & 7;
    bVar18 = bVar18 >> 3 & 7;
    param_2[0xe] = bVar22;
    param_2[0x10] = bVar7;
    param_2[0xf] = bVar18;
    if ((cVar17 != '\0') && ((char)(cVar17 << bVar18) < '\0')) {
      uVar11 = uVar19 | 0x3001;
      *(uint *)(param_2 + 0x21) = uVar11;
    }
    if (((bVar1 == 0) && (0xd8 < bVar6)) && (bVar6 < 0xe0)) {
      if (bVar22 == 3) {
        cVar17 = (&DAT_1e5dd2fa3e4)[(ulonglong)bVar18 + (ulonglong)(byte)(bVar6 + 0x27) * 8];
        bVar13 = bVar7;
      }
      else {
        cVar17 = (&DAT_1e5dd2fa3dd)[(byte)(bVar6 + 0x27)];
        bVar13 = bVar18;
      }
      if ((char)(cVar17 << bVar13) < '\0') {
        uVar11 = uVar11 | 0x3000;
        *(uint *)(param_2 + 0x21) = uVar11;
      }
    }
    if ((bVar10 & 0x20) != 0) {
      if (bVar22 == 3) {
        *(uint *)(param_2 + 0x21) = uVar11 | 0x9000;
      }
      else {
        if (bVar1 == 0) {
          pbVar16 = &DAT_1e5dd2fa48e;
          bVar13 = bVar6 & 0xfe;
          pbVar9 = &DAT_1e5dd2fa4a6;
        }
        else {
          pbVar16 = &DAT_1e5dd2fa4a6;
          pbVar9 = &DAT_1e5dd2fa4b8;
          bVar13 = bVar6;
        }
        do {
          if (*pbVar16 == bVar13) {
            if (-1 < (char)(pbVar16[1] << bVar18)) goto LAB_1e5dceff938;
            break;
          }
          pbVar16 = pbVar16 + 2;
        } while (pbVar16 != pbVar9);
        *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x9000;
      }
    }
LAB_1e5dceff938:
    if (bVar1 == 0) {
      if (local_res18 == 0x8c) {
LAB_1e5dceffa17:
        if (5 < bVar18) goto LAB_1e5dceffa1d;
      }
      else {
        if (local_res18 == 0x8e) {
          if (bVar18 != 1) goto LAB_1e5dceffa17;
          goto LAB_1e5dceffa1d;
        }
LAB_1e5dceff999:
        if (bVar22 == 3) {
          pbVar9 = &DAT_1e5dd2fa4c7;
          pbVar16 = &DAT_1e5dd2fa4f1;
          if (bVar1 == 0) {
            pbVar16 = &DAT_1e5dd2fa4c7;
            pbVar9 = &DAT_1e5dd2fa4b8;
          }
          for (; pbVar9 != pbVar16; pbVar9 = pbVar9 + 3) {
            if (*pbVar9 == bVar6) {
              if (((pbVar9[1] & bVar10) != 0) && (-1 < (char)(pbVar9[2] << bVar18)))
              goto LAB_1e5dceffa1d;
              break;
            }
          }
        }
        else if (bVar1 != 0) {
          if (local_res18 == 0x50) {
LAB_1e5dceffa03:
            bVar1 = bVar10 & 9;
          }
          else {
            if (local_res18 == 0xc5) goto LAB_1e5dceffa1d;
            if (local_res18 != 0xd6) {
              if ((local_res18 != 0xd7) && (local_res18 != 0xf7)) goto LAB_1e5dceffa25;
              goto LAB_1e5dceffa03;
            }
            bVar1 = bVar10 & 6;
          }
          if (bVar1 != 0) goto LAB_1e5dceffa1d;
        }
      }
    }
    else if (local_res18 == 0x20) {
LAB_1e5dceff96c:
      bVar22 = 3;
      if ((4 < bVar18) || (bVar18 == 1)) goto LAB_1e5dceffa1d;
    }
    else {
      if (local_res18 != 0x21) {
        if (local_res18 == 0x22) goto LAB_1e5dceff96c;
        if (local_res18 != 0x23) goto LAB_1e5dceff999;
      }
      bVar22 = 3;
      if ((byte)(bVar18 - 4) < 2) {
LAB_1e5dceffa1d:
        *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x11000;
      }
    }
LAB_1e5dceffa25:
    bVar1 = pbVar15[1];
    pbVar16 = pbVar15 + 2;
    if (bVar18 < 2) {
      if (bVar6 == 0xf6) {
        uVar20 = (uint)(byte)((byte)uVar20 | 2);
      }
      else if (bVar6 == 0xf7) {
        uVar20 = (uint)(byte)((byte)uVar20 | 0x10);
      }
    }
    if (bVar22 == 0) {
      if ((bVar10 & 0x10) == 0) {
        bVar21 = 0;
        if (bVar7 == 5) {
          bVar21 = 4;
        }
      }
      else {
        bVar21 = 2;
        if (bVar7 != 6) {
          bVar21 = 0;
        }
      }
    }
    else if (bVar22 == 1) {
      bVar21 = 1;
    }
    else if ((bVar22 == 2) && (bVar21 = 2, (bVar10 & 0x10) == 0)) {
      bVar21 = 4;
    }
    if ((bVar22 != 3) && (bVar7 == 4)) {
      *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 2;
      pbVar16 = pbVar15 + 3;
      param_2[0x12] = bVar1 >> 6;
      param_2[0x11] = bVar1;
      param_2[0x13] = bVar1 >> 3 & 7;
      param_2[0x14] = bVar1 & 7;
      if (((bVar1 & 7) == 5) && ((bVar22 & 1) == 0)) {
        bVar21 = 4;
      }
    }
    pbVar15 = pbVar16 + -1;
    if (bVar21 == 1) {
      *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x40;
      param_2[0x1d] = *pbVar15;
LAB_1e5dceffb47:
      pbVar15 = pbVar15 + bVar21;
    }
    else if (bVar21 == 2) {
      *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x80;
      *(undefined2 *)(param_2 + 0x1d) = *(undefined2 *)pbVar15;
      pbVar15 = pbVar16 + 1;
    }
    else {
      if (bVar21 != 4) goto LAB_1e5dceffb47;
      *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x100;
      *(undefined4 *)(param_2 + 0x1d) = *(undefined4 *)pbVar15;
      pbVar15 = pbVar16 + 3;
    }
  }
  if ((uVar20 & 0x10) == 0) goto LAB_1e5dceffbd9;
  if ((uVar20 & 0x40) == 0) {
    if (cVar23 == '\0') {
      if ((bVar10 & 8) == 0) {
        *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x10;
        uVar4 = *(undefined4 *)pbVar15;
        pbVar15 = pbVar15 + 4;
        *(undefined4 *)(param_2 + 0x15) = uVar4;
        goto LAB_1e5dceffbd9;
      }
LAB_1e5dceffbdf:
      *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 8;
      uVar3 = *(undefined2 *)pbVar15;
      pbVar15 = pbVar15 + 2;
      *(undefined2 *)(param_2 + 0x15) = uVar3;
    }
    else {
      *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x20;
      uVar5 = *(undefined8 *)pbVar15;
      pbVar15 = pbVar15 + 8;
      *(undefined8 *)(param_2 + 0x15) = uVar5;
LAB_1e5dceffbd9:
      if ((uVar20 & 4) != 0) goto LAB_1e5dceffbdf;
    }
    if ((uVar20 & 2) != 0) {
      *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 4;
      bVar6 = *pbVar15;
      pbVar15 = pbVar15 + 1;
      param_2[0x15] = bVar6;
    }
    if ((uVar20 & 0x40) == 0) {
      if ((uVar20 & 0x20) != 0) {
        *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x204;
        bVar6 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        param_2[0x15] = bVar6;
      }
      goto LAB_1e5dceffc3b;
    }
  }
  else if ((bVar10 & 8) != 0) {
    *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x208;
    uVar3 = *(undefined2 *)pbVar15;
    pbVar15 = pbVar15 + 2;
    *(undefined2 *)(param_2 + 0x15) = uVar3;
    goto LAB_1e5dceffc3b;
  }
  *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x210;
  uVar4 = *(undefined4 *)pbVar15;
  pbVar15 = pbVar15 + 4;
  *(undefined4 *)(param_2 + 0x15) = uVar4;
LAB_1e5dceffc3b:
  local_res8 = (char)param_1;
  bVar6 = (char)pbVar15 - local_res8;
  *param_2 = bVar6;
  if (0xf < bVar6) {
    *(uint *)(param_2 + 0x21) = *(uint *)(param_2 + 0x21) | 0x5000;
    *param_2 = 0xf;
    return 0xf;
  }
  return bVar6;
}

