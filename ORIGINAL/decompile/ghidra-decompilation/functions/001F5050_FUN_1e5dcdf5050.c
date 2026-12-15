/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf5050
 * RVA: 0x1F5050
 * Ghidra symbol: FUN_1e5dcdf5050
 * Signature: undefined FUN_1e5dcdf5050(void)
 */

undefined8 FUN_1e5dcdf5050(longlong *param_1)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong *plVar7;
  char *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 **ppuVar11;
  byte bVar12;
  undefined1 local_res8 [8];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [16];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 *local_d8;
  undefined1 *local_d0;
  undefined8 *local_c8;
  undefined4 *local_c0;
  undefined8 *local_b8;
  undefined4 *local_b0;
  undefined8 *local_a8;
  undefined4 *local_a0;
  undefined8 *local_98;
  undefined1 *local_90;
  undefined8 *local_88;
  undefined1 *local_80;
  
  param_1[0xc] = 0;
  plVar7 = param_1 + 10;
  if (0xf < (ulonglong)param_1[0xd]) {
    plVar7 = (longlong *)param_1[10];
  }
  *(undefined1 *)plVar7 = 0;
  if (param_1[7] != param_1[8]) {
    param_1[8] = param_1[7];
  }
  local_res8[0] = *(undefined1 *)((longlong)param_1 + 0x14);
  FUN_1e5dcc4f570(param_1 + 7,local_res8);
LAB_1e5dcdf5100:
  param_1[4] = param_1[4] + 1;
  param_1[5] = param_1[5] + 1;
  if ((char)param_1[3] == '\0') {
    plVar7 = (longlong *)param_1[1];
    if (*(longlong *)plVar7[7] == 0) {
LAB_1e5dcdf5144:
      uVar4 = (**(code **)(*plVar7 + 0x38))();
    }
    else {
      iVar6 = *(int *)plVar7[10];
      if (iVar6 < 1) goto LAB_1e5dcdf5144;
      *(int *)plVar7[10] = iVar6 + -1;
      pbVar1 = *(byte **)plVar7[7];
      *(byte **)plVar7[7] = pbVar1 + 1;
      uVar4 = (uint)*pbVar1;
    }
    if (uVar4 == 0xffffffff) {
      plVar7 = (longlong *)*param_1;
      lVar10 = (longlong)*(int *)(*plVar7 + 4);
      uVar3 = 4;
      if (*(longlong *)(lVar10 + 0x48 + (longlong)plVar7) != 0) {
        uVar3 = 0;
      }
      uVar3 = uVar3 | *(uint *)(lVar10 + 0x10 + (longlong)plVar7) & 0x16 | 1;
      *(uint *)(lVar10 + 0x10 + (longlong)plVar7) = uVar3;
      uVar3 = uVar3 & *(uint *)(lVar10 + 0x14 + (longlong)plVar7);
      if (uVar3 != 0) {
        if ((uVar3 & 4) == 0) {
          pcVar8 = "ios_base::failbit set";
          if ((uVar3 & 2) == 0) {
            pcVar8 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar8 = "ios_base::badbit set";
        }
        uVar9 = FUN_1e5dcc2e9d0(&local_d8,1);
        FUN_1e5dcc2f1b0(&local_108,pcVar8,uVar9);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_108,&DAT_1e5dd2f17d0);
      }
    }
    *(uint *)((longlong)param_1 + 0x14) = uVar4;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (*(int *)((longlong)param_1 + 0x14) != -1) {
    local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
    FUN_1e5dcc4f570(param_1 + 7,local_res8);
  }
  uVar4 = *(int *)((longlong)param_1 + 0x14) + 1;
  if (*(int *)((longlong)param_1 + 0x14) != 10) {
    if (uVar4 < 0xf6) goto LAB_1e5dcdf51bf;
switchD_1e5dcdf51d3_caseD_2b:
    pcVar8 = "invalid string: ill-formed UTF-8 byte";
    goto LAB_1e5dcdf5775;
  }
  param_1[6] = param_1[6] + 1;
  param_1[5] = 0;
LAB_1e5dcdf51bf:
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_1e5dcdf590c)[(int)uVar4]) {
  case 0:
    pcVar8 = "invalid string: missing closing quote";
    break;
  case 1:
    pcVar8 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
    break;
  case 2:
    pcVar8 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
    break;
  case 3:
    pcVar8 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    break;
  case 4:
    pcVar8 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
    break;
  case 5:
    pcVar8 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    break;
  case 6:
    pcVar8 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    break;
  case 7:
    pcVar8 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    break;
  case 8:
    pcVar8 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    break;
  case 9:
    pcVar8 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    break;
  case 10:
    pcVar8 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    break;
  case 0xb:
    pcVar8 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
    break;
  case 0xc:
    pcVar8 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    break;
  case 0xd:
    pcVar8 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    break;
  case 0xe:
    pcVar8 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    break;
  case 0xf:
    pcVar8 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    break;
  case 0x10:
    pcVar8 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    break;
  case 0x11:
    pcVar8 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    break;
  case 0x12:
    pcVar8 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    break;
  case 0x13:
    pcVar8 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    break;
  case 0x14:
    pcVar8 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    break;
  case 0x15:
    pcVar8 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    break;
  case 0x16:
    pcVar8 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    break;
  case 0x17:
    pcVar8 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    break;
  case 0x18:
    pcVar8 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
    break;
  case 0x19:
    pcVar8 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    break;
  case 0x1a:
    pcVar8 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    break;
  case 0x1b:
    pcVar8 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    break;
  case 0x1c:
    pcVar8 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    break;
  case 0x1d:
    pcVar8 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    break;
  case 0x1e:
    pcVar8 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    break;
  case 0x1f:
    pcVar8 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    break;
  case 0x20:
    pcVar8 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    break;
  case 0x21:
    FUN_1e5dcc29e30(param_1 + 10);
    goto LAB_1e5dcdf5100;
  case 0x22:
    return 4;
  case 0x23:
    uVar5 = FUN_1e5dcdf5b40(param_1);
    switch(uVar5) {
    case 0x22:
      FUN_1e5dcc29e30(param_1 + 10,0x22);
      goto LAB_1e5dcdf5100;
    default:
      pcVar8 = "invalid string: forbidden character after backslash";
      break;
    case 0x2f:
      FUN_1e5dcc29e30(param_1 + 10,0x2f);
      goto LAB_1e5dcdf5100;
    case 0x5c:
      FUN_1e5dcc29e30(param_1 + 10,0x5c);
      goto LAB_1e5dcdf5100;
    case 0x62:
      FUN_1e5dcc29e30(param_1 + 10,8);
      goto LAB_1e5dcdf5100;
    case 0x66:
      FUN_1e5dcc29e30(param_1 + 10,0xc);
      goto LAB_1e5dcdf5100;
    case 0x6e:
      FUN_1e5dcc29e30(param_1 + 10,10);
      goto LAB_1e5dcdf5100;
    case 0x72:
      FUN_1e5dcc29e30(param_1 + 10,0xd);
      goto LAB_1e5dcdf5100;
    case 0x74:
      FUN_1e5dcc29e30(param_1 + 10,9);
      goto LAB_1e5dcdf5100;
    case 0x75:
      goto switchD_1e5dcdf51fd_caseD_75;
    }
  case 0x24:
    local_e0 = 0x80;
    local_dc = 0xbf;
    FUN_1e5dcc29e30(param_1 + 10);
    ppuVar11 = (undefined8 **)&local_e0;
    do {
      param_1[4] = param_1[4] + 1;
      param_1[5] = param_1[5] + 1;
      if ((char)param_1[3] == '\0') {
        plVar7 = (longlong *)param_1[1];
        if (*(longlong *)plVar7[7] == 0) {
LAB_1e5dcdf5434:
          uVar4 = (**(code **)(*plVar7 + 0x38))();
        }
        else {
          iVar6 = *(int *)plVar7[10];
          if (iVar6 < 1) goto LAB_1e5dcdf5434;
          *(int *)plVar7[10] = iVar6 + -1;
          pbVar1 = *(byte **)plVar7[7];
          *(byte **)plVar7[7] = pbVar1 + 1;
          uVar4 = (uint)*pbVar1;
        }
        if (uVar4 == 0xffffffff) {
          plVar7 = (longlong *)*param_1;
          lVar10 = (longlong)*(int *)(*plVar7 + 4);
          uVar3 = 4;
          if (*(longlong *)(lVar10 + 0x48 + (longlong)plVar7) != 0) {
            uVar3 = 0;
          }
          uVar3 = uVar3 | *(uint *)(lVar10 + 0x10 + (longlong)plVar7) & 0x16 | 1;
          *(uint *)(lVar10 + 0x10 + (longlong)plVar7) = uVar3;
          uVar3 = uVar3 & *(uint *)(lVar10 + 0x14 + (longlong)plVar7);
          if (uVar3 != 0) {
            if ((uVar3 & 4) == 0) {
              pcVar8 = "ios_base::failbit set";
              if ((uVar3 & 2) == 0) {
                pcVar8 = "ios_base::eofbit set";
              }
            }
            else {
              pcVar8 = "ios_base::badbit set";
            }
            uVar9 = FUN_1e5dcc2e9d0(&local_d8,1);
            FUN_1e5dcc2f1b0(&local_108,pcVar8,uVar9);
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0be040(&local_108,&DAT_1e5dd2f17d0);
          }
        }
        *(uint *)((longlong)param_1 + 0x14) = uVar4;
      }
      else {
        *(undefined1 *)(param_1 + 3) = 0;
      }
      if (*(int *)((longlong)param_1 + 0x14) != -1) {
        local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
        FUN_1e5dcc4f570(param_1 + 7,local_res8);
      }
      iVar6 = *(int *)((longlong)param_1 + 0x14);
      if (iVar6 == 10) {
        param_1[6] = param_1[6] + 1;
        param_1[5] = 0;
      }
      if ((iVar6 < *(int *)ppuVar11) || (*(int *)((longlong)ppuVar11 + 4) < iVar6))
      goto switchD_1e5dcdf51d3_caseD_2b;
      FUN_1e5dcc29e30(param_1 + 10);
      ppuVar11 = ppuVar11 + 1;
    } while (ppuVar11 != &local_d8);
    goto LAB_1e5dcdf5100;
  case 0x25:
    local_108 = 0xbf000000a0;
    local_c8 = &local_108;
    local_c0 = &local_f8;
    ppuVar11 = &local_c8;
    goto LAB_1e5dcdf54ec;
  case 0x26:
    local_108 = 0xbf00000080;
    local_b8 = &local_108;
    local_b0 = &local_f8;
    ppuVar11 = &local_b8;
    goto LAB_1e5dcdf54ec;
  case 0x27:
    local_108 = 0x9f00000080;
    local_a8 = &local_108;
    local_a0 = &local_f8;
    ppuVar11 = &local_a8;
    goto LAB_1e5dcdf54ec;
  case 0x28:
    local_108 = 0xbf00000090;
    local_f8 = 0x80;
    local_f4 = 0xbf;
    local_98 = &local_108;
    local_90 = local_f0;
    ppuVar11 = &local_98;
    goto LAB_1e5dcdf54ec;
  case 0x29:
    local_108 = 0xbf00000080;
    local_f8 = 0x80;
    local_f4 = 0xbf;
    local_88 = &local_108;
    local_80 = local_f0;
    ppuVar11 = &local_88;
    goto LAB_1e5dcdf54ec;
  case 0x2a:
    local_f8 = 0x80;
    local_f4 = 0xbf;
    local_d8 = &local_108;
    local_d0 = local_f0;
    ppuVar11 = &local_d8;
    local_108 = 0x8f00000080;
LAB_1e5dcdf54ec:
    uStack_100 = 0xbf00000080;
    cVar2 = FUN_1e5dcdf5c60(param_1,ppuVar11);
    if (cVar2 == '\0') {
      return 0xe;
    }
    goto LAB_1e5dcdf5100;
  case 0x2b:
    goto switchD_1e5dcdf51d3_caseD_2b;
  }
LAB_1e5dcdf5775:
  param_1[0xe] = (longlong)pcVar8;
  return 0xe;
switchD_1e5dcdf51fd_caseD_75:
  uVar4 = FUN_1e5dcdf5df0(param_1);
  if (uVar4 == 0xffffffff) {
LAB_1e5dcdf55ea:
    pcVar8 = "invalid string: \'\\u\' must be followed by 4 hex digits";
  }
  else {
    if (0x3ff < uVar4 - 0xd800) {
      if (uVar4 - 0xdc00 < 0x400) {
        pcVar8 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
        goto LAB_1e5dcdf5775;
      }
LAB_1e5dcdf5329:
      if (0x7f < (int)uVar4) {
        if ((int)uVar4 < 0x800) {
          uVar3 = uVar4 >> 6 | 0xc0;
        }
        else {
          bVar12 = (byte)(uVar4 >> 0xc);
          uVar3 = uVar4 >> 6 & 0x3ffff3f | 0x80;
          if ((int)uVar4 < 0x10000) {
            bVar12 = bVar12 | 0xe0;
          }
          else {
            FUN_1e5dcc29e30(param_1 + 10,(byte)(uVar4 >> 0x12) | 0xf0);
            bVar12 = bVar12 & 0x3f | 0x80;
          }
          FUN_1e5dcc29e30(param_1 + 10,bVar12);
        }
        FUN_1e5dcc29e30(param_1 + 10,uVar3 & 0xff);
        uVar4 = (uint)((byte)uVar4 & 0x3f | 0x80);
      }
      FUN_1e5dcc29e30(param_1 + 10,uVar4 & 0xff);
      goto LAB_1e5dcdf5100;
    }
    iVar6 = FUN_1e5dcdf5b40(param_1);
    if ((iVar6 == 0x5c) && (iVar6 = FUN_1e5dcdf5b40(param_1), iVar6 == 0x75)) {
      iVar6 = FUN_1e5dcdf5df0(param_1);
      if (iVar6 == -1) goto LAB_1e5dcdf55ea;
      if (iVar6 - 0xdc00U < 0x400) {
        uVar4 = uVar4 * 0x400 + -0x35fdc00 + iVar6;
        goto LAB_1e5dcdf5329;
      }
    }
    pcVar8 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
  }
  goto LAB_1e5dcdf5775;
}

