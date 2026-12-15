/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00d010
 * RVA: 0x40D010
 * Ghidra symbol: FUN_1e5dd00d010
 * Signature: undefined FUN_1e5dd00d010(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd00d010(longlong param_1,int *param_2,longlong param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  bool bVar15;
  undefined1 auStack_d8 [32];
  ulonglong **local_b8;
  char local_a8;
  ulonglong *local_a0;
  longlong local_98;
  longlong local_90;
  int local_88 [2];
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 local_70 [48];
  ulonglong local_40;
  ulonglong uVar11;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  lVar7 = *(longlong *)(param_1 + 0x18);
  piVar1 = param_2 + 4;
  lVar4 = *(longlong *)(param_2 + 0x9c);
  uVar12 = 0xffffffffffffffff;
  local_a8 = *(char *)(lVar7 + 0xcc);
  uVar10 = 0xffffffffffffffff;
  do {
    uVar11 = uVar10;
    uVar10 = uVar11 + 1;
  } while (*(char *)(lVar4 + uVar10) != '\0');
  uVar9 = 0;
  bVar2 = *(byte *)(param_3 + 0x6ab);
  bVar15 = false;
  local_a0 = (ulonglong *)0x0;
  uVar14 = uVar9;
  local_98 = param_1;
  local_90 = lVar7;
  switch(*param_2) {
  case 1:
    if (*(char *)(lVar7 + 0x3b8) != '\0') {
      FUN_1e5dcfe9190(param_3,"SOCKS5: connecting to HTTP proxy %s port %d",lVar4,param_2[0x9e]);
    }
    if ((local_a8 != '\x05') && (0xff < uVar10)) {
      FUN_1e5dcfe90a0(param_3,
                      "SOCKS5: the destination hostname is too long to be resolved remotely by the proxy."
                     );
      return 9;
    }
    if ((bVar2 & 0xfa) != 0) {
      FUN_1e5dcfe9190(param_3,"warning: unsupported value passed to CURLOPT_SOCKS5_AUTH: %u",bVar2);
    }
    if ((bVar2 & 1) == 0) {
      param_2[0xa0] = 0;
      param_2[0xa1] = 0;
    }
    *(char *)piVar1 = '\x05';
    bVar15 = (bVar2 & 4) == 0;
    if (bVar15) {
      *(undefined1 *)((longlong)param_2 + 0x12) = 0;
      lVar7 = 3;
    }
    else {
      *(undefined2 *)((longlong)param_2 + 0x12) = 0x100;
      lVar7 = 4;
    }
    bVar15 = !bVar15;
    if (*(longlong *)(param_2 + 0xa0) != 0) {
      *(char *)(lVar7 + (longlong)piVar1) = '\x02';
      lVar7 = lVar7 + 1;
    }
    *(char *)((longlong)param_2 + 0x11) = (char)lVar7 + -2;
    *(longlong *)(param_2 + 2) = lVar7;
    local_b8 = (ulonglong **)0x1e5dd1b2e58;
    *(int **)(param_2 + 0x9a) = piVar1;
    uVar14 = FUN_1e5dd00db60(local_98,param_2,param_3,0x1d);
    if ((int)uVar14 != 0) {
      return uVar14;
    }
    if (*(longlong *)(param_2 + 2) != 0) {
      return 0;
    }
    if (*param_2 != 4) {
      *param_2 = 4;
    }
    break;
  case 2:
    local_b8 = (ulonglong **)0x1e5dd1b2e58;
    uVar14 = FUN_1e5dd00db60(param_1,param_2,param_3,0x1d);
    if ((int)uVar14 != 0) {
      return uVar14;
    }
    if (*(longlong *)(param_2 + 2) != 0) {
      return 0;
    }
    break;
  case 3:
    break;
  case 4:
    goto switchD_1e5dd00d0b4_caseD_4;
  default:
    goto switchD_1e5dd00d0b4_caseD_5;
  case 6:
    goto switchD_1e5dd00d0b4_caseD_6;
  case 7:
    goto switchD_1e5dd00d0b4_caseD_7;
  case 8:
    goto LAB_1e5dd00d42e;
  case 9:
    goto switchD_1e5dd00d0b4_caseD_9;
  case 10:
    local_a0 = (ulonglong *)FUN_1e5dd0136b0(param_3,lVar4,param_2[0x9e]);
    if (local_a0 != (ulonglong *)0x0) {
      *(ulonglong **)(param_3 + 0xd40) = local_a0;
      *(undefined1 *)(param_3 + 0xd60) = 1;
      FUN_1e5dcfe9190(param_3,"SOCKS5: hostname \'%s\' found",*(undefined8 *)(param_2 + 0x9c));
    }
    if ((local_a0 == (ulonglong *)0x0) &&
       (iVar5 = FUN_1e5dd0144d0(param_3,&local_a0), local_a0 == (ulonglong *)0x0)) {
      if (iVar5 != 0) {
        return 0x1b;
      }
      return 0;
    }
  case 0xb:
    goto switchD_1e5dd00d0b4_caseD_b;
  case 0xc:
    *(undefined2 *)piVar1 = 0x105;
    uVar14 = 3;
    *(undefined1 *)((longlong)param_2 + 0x12) = 0;
    if (local_a8 == '\x05') goto switchD_1e5dd00d0b4_caseD_d;
    goto LAB_1e5dd00d775;
  case 0xd:
    goto switchD_1e5dd00d0b4_caseD_d;
  case 0xe:
    goto LAB_1e5dd00d859;
  case 0xf:
    goto LAB_1e5dd00d8d7;
  case 0x10:
    goto LAB_1e5dd00d9e2;
  }
  param_2[2] = 2;
  param_2[3] = 0;
  *(int **)(param_2 + 0x9a) = piVar1;
switchD_1e5dd00d0b4_caseD_4:
  lVar7 = local_98;
  local_b8 = (ulonglong **)0x1e5dd1b2e70;
  uVar14 = FUN_1e5dd00daa0(local_98,param_2,param_3,0xf);
  if ((int)uVar14 != 0) {
    return uVar14;
  }
  if (*(longlong *)(param_2 + 2) != 0) {
    return 0;
  }
  if ((char)*piVar1 != '\x05') {
    FUN_1e5dcfe90a0(param_3,"Received invalid version in initial SOCKS5 response.");
    return 2;
  }
  cVar3 = *(char *)((longlong)param_2 + 0x11);
  if (cVar3 != '\0') {
    if (cVar3 != '\x02') {
      if (cVar3 == '\x01') {
        if (!bVar15) {
          FUN_1e5dcfe90a0(param_3,"SOCKS5 GSSAPI per-message authentication is not supported.");
          return 5;
        }
        if (*param_2 != 5) {
          *param_2 = 5;
        }
        iVar5 = FUN_1e5dd038860(lVar7,param_3);
        if (iVar5 != 0) {
          FUN_1e5dcfe90a0(param_3,"Unable to negotiate SOCKS5 GSS-API context.");
          return 4;
        }
      }
      else if (cVar3 == -1) {
        FUN_1e5dcfe90a0(param_3,"No authentication method was acceptable.");
        return 0xc;
      }
      FUN_1e5dcfe90a0(param_3,"Undocumented SOCKS5 mode attempted to be used by server.");
      return 0x20;
    }
    if (*param_2 != 6) {
      *param_2 = 6;
    }
switchD_1e5dd00d0b4_caseD_6:
    uVar14 = uVar9;
    uVar13 = uVar9;
    if ((*(longlong *)(param_2 + 0xa0) != 0) && (*(longlong *)(param_2 + 0xa2) != 0)) {
      uVar14 = 0xffffffffffffffff;
      do {
        uVar14 = uVar14 + 1;
      } while (*(char *)(*(longlong *)(param_2 + 0xa0) + uVar14) != '\0');
      do {
        uVar12 = uVar12 + 1;
        uVar13 = uVar12;
      } while (*(char *)(*(longlong *)(param_2 + 0xa2) + uVar12) != '\0');
    }
    *(char *)piVar1 = '\x01';
    *(char *)((longlong)param_2 + 0x11) = (char)uVar14;
    if ((*(longlong *)(param_2 + 0xa0) != 0) && (uVar14 != 0)) {
      if (0xff < uVar14) {
        FUN_1e5dcfe90a0(param_3,"Excessive username length for proxy auth");
        return 0xb;
      }
      FUN_1e5dd16b4d0((longlong)param_2 + 0x12,*(longlong *)(param_2 + 0xa0),uVar14);
    }
    *(char *)((longlong)param_2 + uVar14 + 0x12) = (char)uVar13;
    if ((*(longlong *)(param_2 + 0xa2) != 0) && (uVar13 != 0)) {
      if (0xff < uVar13) {
        FUN_1e5dcfe90a0(param_3,"Excessive password length for proxy auth");
        return 10;
      }
      FUN_1e5dd16b4d0((char *)((longlong)piVar1 + uVar14 + 3),*(longlong *)(param_2 + 0xa2),uVar13);
    }
    if (*param_2 != 7) {
      *param_2 = 7;
    }
    *(ulonglong *)(param_2 + 2) = uVar14 + 3 + uVar13;
    *(int **)(param_2 + 0x9a) = piVar1;
switchD_1e5dd00d0b4_caseD_7:
    param_1 = local_98;
    local_b8 = (ulonglong **)0x1e5dd1b3000;
    uVar12 = FUN_1e5dd00db60(local_98,param_2,param_3,0x1c);
    if ((int)uVar12 != 0) {
      return uVar12;
    }
    if (*(longlong *)(param_2 + 2) != 0) {
      return 0;
    }
    *(int **)(param_2 + 0x9a) = piVar1;
    param_2[2] = 2;
    param_2[3] = 0;
    if (*param_2 != 8) {
      *param_2 = 8;
    }
LAB_1e5dd00d42e:
    local_b8 = (ulonglong **)0x1e5dd1b3020;
    uVar12 = FUN_1e5dd00daa0(param_1,param_2,param_3,0xe);
    if ((int)uVar12 != 0) {
      return uVar12;
    }
    if (*(longlong *)(param_2 + 2) != 0) {
      return 0;
    }
    if (*(char *)((longlong)param_2 + 0x11) != '\0') {
      FUN_1e5dcfe90a0(param_3,"User was rejected by the SOCKS5 server (%d %d).",(char)*piVar1,
                      *(char *)((longlong)param_2 + 0x11));
      return 0x21;
    }
  }
  if (*param_2 != 9) {
    *param_2 = 9;
  }
switchD_1e5dd00d0b4_caseD_9:
  if (local_a8 == '\x05') {
    local_b8 = &local_a0;
    iVar5 = FUN_1e5dd013f40(param_3,*(undefined8 *)(param_2 + 0x9c),param_2[0x9e],1);
    if (iVar5 == -1) {
      return 0x1b;
    }
    if (iVar5 == 1) {
      if (*param_2 == 10) {
        return 0;
      }
      *param_2 = 10;
      return 0;
    }
    if (*param_2 != 0xb) {
      *param_2 = 0xb;
    }
switchD_1e5dd00d0b4_caseD_b:
    if (local_a0 != (ulonglong *)0x0) {
      uVar9 = *local_a0;
    }
    if (*(char *)(param_3 + 0xa39) != '\0') {
      iVar5 = 0x17;
      if (*(char *)(param_3 + 0xa39) == '\x01') {
        iVar5 = 2;
      }
      for (; uVar9 != 0; uVar9 = *(ulonglong *)(uVar9 + 0x28)) {
        if (*(int *)(uVar9 + 4) == iVar5) goto LAB_1e5dd00d602;
      }
LAB_1e5dd00d5e2:
      FUN_1e5dcfe90a0(param_3,"Failed to resolve \"%s\" for SOCKS5 connect.",
                      *(undefined8 *)(param_2 + 0x9c));
      return 0x1b;
    }
    if (uVar9 == 0) goto LAB_1e5dd00d5e2;
LAB_1e5dd00d602:
    FUN_1e5dd013f00(uVar9,local_70,0x2e);
    *(undefined1 *)((longlong)param_2 + 0x12) = 0;
    uVar14 = 3;
    *(undefined2 *)piVar1 = 0x105;
    if (*(int *)(uVar9 + 4) == 2) {
      *(undefined1 *)((longlong)param_2 + 0x13) = 1;
      lVar7 = *(longlong *)(uVar9 + 0x20);
      uVar14 = 8;
      *(undefined1 *)(param_2 + 5) = *(undefined1 *)(lVar7 + 4);
      *(undefined1 *)((longlong)param_2 + 0x15) = *(undefined1 *)(lVar7 + 5);
      *(undefined1 *)((longlong)param_2 + 0x16) = *(undefined1 *)(lVar7 + 6);
      *(undefined1 *)((longlong)param_2 + 0x17) = *(undefined1 *)(lVar7 + 7);
      FUN_1e5dcfe9190(param_3,"SOCKS5 connect to %s:%d (locally resolved)",local_70,param_2[0x9e]);
      FUN_1e5dd014580(param_3,&local_a0);
    }
    else if (*(int *)(uVar9 + 4) == 0x17) {
      *(undefined1 *)((longlong)param_2 + 0x13) = 4;
      lVar7 = *(longlong *)(uVar9 + 0x20);
      uVar14 = 0x14;
      *(undefined1 *)(param_2 + 5) = *(undefined1 *)(lVar7 + 8);
      *(undefined1 *)((longlong)param_2 + 0x15) = *(undefined1 *)(lVar7 + 9);
      *(undefined1 *)((longlong)param_2 + 0x16) = *(undefined1 *)(lVar7 + 10);
      *(undefined1 *)((longlong)param_2 + 0x17) = *(undefined1 *)(lVar7 + 0xb);
      *(undefined1 *)(param_2 + 6) = *(undefined1 *)(lVar7 + 0xc);
      *(undefined1 *)((longlong)param_2 + 0x19) = *(undefined1 *)(lVar7 + 0xd);
      *(undefined1 *)((longlong)param_2 + 0x1a) = *(undefined1 *)(lVar7 + 0xe);
      *(undefined1 *)((longlong)param_2 + 0x1b) = *(undefined1 *)(lVar7 + 0xf);
      *(undefined1 *)(param_2 + 7) = *(undefined1 *)(lVar7 + 0x10);
      *(undefined1 *)((longlong)param_2 + 0x1d) = *(undefined1 *)(lVar7 + 0x11);
      *(undefined1 *)((longlong)param_2 + 0x1e) = *(undefined1 *)(lVar7 + 0x12);
      *(undefined1 *)((longlong)param_2 + 0x1f) = *(undefined1 *)(lVar7 + 0x13);
      *(undefined1 *)(param_2 + 8) = *(undefined1 *)(lVar7 + 0x14);
      *(undefined1 *)((longlong)param_2 + 0x21) = *(undefined1 *)(lVar7 + 0x15);
      *(undefined1 *)((longlong)param_2 + 0x22) = *(undefined1 *)(lVar7 + 0x16);
      *(undefined1 *)((longlong)param_2 + 0x23) = *(undefined1 *)(lVar7 + 0x17);
      FUN_1e5dcfe9190(param_3,"SOCKS5 connect to [%s]:%d (locally resolved)",local_70,param_2[0x9e])
      ;
      FUN_1e5dd014580(param_3,&local_a0);
    }
    else {
      FUN_1e5dcfe90a0(param_3,"SOCKS5 connection to %s not supported",local_70);
      FUN_1e5dd014580(param_3,&local_a0);
    }
  }
  else {
    *(undefined2 *)piVar1 = 0x105;
    *(undefined1 *)((longlong)param_2 + 0x12) = 0;
LAB_1e5dd00d775:
    if (*(char *)(local_90 + 0x3c2) == '\0') {
      iVar5 = inet_pton(2,*(undefined8 *)(param_2 + 0x9c),local_88);
      if (iVar5 == 1) {
        *(undefined1 *)((longlong)param_2 + 0x13) = 1;
        uVar14 = 8;
        param_2[5] = local_88[0];
      }
      else {
        *(undefined1 *)((longlong)param_2 + 0x13) = 3;
        *(char *)(param_2 + 5) = (char)uVar10;
        FUN_1e5dd16b4d0((longlong)param_2 + 0x15,*(undefined8 *)(param_2 + 0x9c),uVar10);
        uVar14 = uVar11 + 6;
      }
    }
    else {
      iVar5 = inet_pton(0x17,*(undefined8 *)(param_2 + 0x9c),&local_80);
      if (iVar5 != 1) {
        return 1;
      }
      *(undefined1 *)((longlong)param_2 + 0x13) = 4;
      uVar14 = 0x14;
      param_2[5] = local_80;
      param_2[6] = iStack_7c;
      param_2[7] = iStack_78;
      param_2[8] = iStack_74;
    }
    FUN_1e5dcfe9190(param_3,"SOCKS5 connect to %s:%d (remotely resolved)",
                    *(undefined8 *)(param_2 + 0x9c),param_2[0x9e]);
  }
switchD_1e5dd00d0b4_caseD_d:
  *(char *)(uVar14 + (longlong)piVar1) = (char)((uint)param_2[0x9e] >> 8);
  *(char *)(uVar14 + 1 + (longlong)piVar1) = (char)param_2[0x9e];
  if (*(int *)(local_90 + 0x7c8) != 0) {
LAB_1e5dd00d89a:
    FUN_1e5dcfe90a0(param_3,"SOCKS5 GSS-API protection not yet implemented.");
    return 6;
  }
  *(ulonglong *)(param_2 + 2) = uVar14 + 2;
  *(int **)(param_2 + 0x9a) = piVar1;
  if (*param_2 != 0xe) {
    *param_2 = 0xe;
  }
LAB_1e5dd00d859:
  lVar7 = local_90;
  param_1 = local_98;
  local_b8 = (ulonglong **)0x1e5dd1b31a8;
  uVar10 = FUN_1e5dd00db60(local_98,param_2,param_3,0x1e);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  if (*(longlong *)(param_2 + 2) != 0) {
    return 0;
  }
  if (*(int *)(lVar7 + 0x7c8) != 0) goto LAB_1e5dd00d89a;
  param_2[2] = 10;
  param_2[3] = 0;
  *(int **)(param_2 + 0x9a) = piVar1;
  if (*param_2 != 0xf) {
    *param_2 = 0xf;
  }
LAB_1e5dd00d8d7:
  local_b8 = (ulonglong **)0x1e5dd1b31c0;
  uVar10 = FUN_1e5dd00daa0(param_1,param_2,param_3,0x10);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  if (*(longlong *)(param_2 + 2) != 0) {
    return 0;
  }
  if ((char)*piVar1 != '\x05') {
    FUN_1e5dcfe90a0(param_3,"SOCKS5 reply has wrong version, version should be 5.");
    return 2;
  }
  if (*(byte *)((longlong)param_2 + 0x11) != 0) {
    uVar6 = (uint)*(byte *)((longlong)param_2 + 0x11);
    uVar8 = 0x19;
    FUN_1e5dcfe90a0(param_3,"cannot complete SOCKS5 connection to %s. (%d)",
                    *(undefined8 *)(param_2 + 0x9c),uVar6);
    if (uVar6 < 9) {
      uVar8 = *(uint *)(&DAT_1e5dd1b2950 + (ulonglong)uVar6 * 4);
    }
    return (ulonglong)uVar8;
  }
  cVar3 = *(char *)((longlong)param_2 + 0x13);
  if (cVar3 == '\x03') {
    uVar10 = (ulonglong)*(byte *)(param_2 + 5) + 7;
  }
  else if (cVar3 == '\x04') {
    uVar10 = 0x16;
  }
  else {
    if (cVar3 != '\x01') {
      FUN_1e5dcfe90a0(param_3,"SOCKS5 reply has wrong address type.");
      return 1;
    }
    uVar10 = 10;
  }
  if (*(int *)(lVar7 + 0x7c8) == 0) {
    iVar5 = *param_2;
    if (10 < uVar10) {
      *(ulonglong *)(param_2 + 2) = uVar10 - 10;
      *(longlong *)(param_2 + 0x9a) = (longlong)param_2 + 0x1a;
      if (iVar5 != 0x10) {
        *param_2 = 0x10;
      }
      goto LAB_1e5dd00d9e2;
    }
  }
  else {
LAB_1e5dd00d9e2:
    local_b8 = (ulonglong **)0x1e5dd1b3270;
    uVar10 = FUN_1e5dd00daa0(param_1,param_2,param_3,0xd);
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    if (*(longlong *)(param_2 + 2) != 0) {
      return 0;
    }
    iVar5 = *param_2;
  }
  if (iVar5 != 0x11) {
    *param_2 = 0x11;
  }
switchD_1e5dd00d0b4_caseD_5:
  FUN_1e5dcfe9190(param_3,"SOCKS5 request granted.");
  return 0;
}

