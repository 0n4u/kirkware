/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00ca40
 * RVA: 0x40CA40
 * Ghidra symbol: FUN_1e5dd00ca40
 * Signature: undefined FUN_1e5dd00ca40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd00ca40(longlong param_1,int *param_2,longlong param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  char *pcVar12;
  char *pcVar13;
  longlong lVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 auStack_d8 [32];
  longlong **local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  longlong *local_98 [2];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  piVar1 = param_2 + 4;
  lVar14 = *(longlong *)(param_1 + 0x18);
  puVar17 = &DAT_1e5dd243c45;
  cVar2 = *(char *)(lVar14 + 0xcc);
  local_98[0] = (longlong *)0x0;
  switch(*param_2) {
  case 1:
    *(undefined1 *)(lVar14 + 0x7df) = 1;
    if (*(char *)(lVar14 + 0x3b8) != '\0') {
      local_b8 = (longlong **)CONCAT44(local_b8._4_4_,param_2[0x9e]);
      puVar15 = &DAT_1e5dd243c45;
      if (cVar2 == '\x06') {
        puVar15 = &DAT_1e5dd25fc4c;
      }
      FUN_1e5dcfe9190(param_3,"SOCKS4%s: connecting to HTTP proxy %s port %d",puVar15,
                      *(undefined8 *)(param_2 + 0x9c));
    }
    FUN_1e5dcfe9190(param_3,"SOCKS4 communication to %s:%d",*(undefined8 *)(param_2 + 0x9c),
                    param_2[0x9e]);
    *(undefined2 *)piVar1 = 0x104;
    *(char *)((longlong)param_2 + 0x12) = (char)((uint)param_2[0x9e] >> 8);
    *(char *)((longlong)param_2 + 0x13) = (char)param_2[0x9e];
    if (cVar2 == '\x06') {
      if (*param_2 != 9) {
        *param_2 = 9;
      }
      goto switchD_1e5dd00cab9_caseD_9;
    }
    local_b8 = local_98;
    iVar7 = FUN_1e5dd013f40(param_3,*(undefined8 *)(param_2 + 0x9c),param_2[0x9e],1);
    if (iVar7 == -1) {
      return 0x1b;
    }
    iVar8 = *param_2;
    if (iVar7 != 1) goto LAB_1e5dd00cb90;
    if (iVar8 != 10) {
      *param_2 = 10;
    }
    puVar17 = *(undefined1 **)(param_2 + 0x9c);
    pcVar13 = "SOCKS4 non-blocking resolve of %s";
    goto LAB_1e5dd00cfa2;
  default:
    goto switchD_1e5dd00cab9_caseD_2;
  case 4:
    goto switchD_1e5dd00cab9_caseD_4;
  case 9:
    goto switchD_1e5dd00cab9_caseD_9;
  case 10:
    break;
  case 0xb:
    goto switchD_1e5dd00cab9_caseD_b;
  case 0xe:
    goto switchD_1e5dd00cab9_caseD_e;
  }
  local_98[0] = (longlong *)
                FUN_1e5dd0136b0(param_3,*(undefined8 *)(param_2 + 0x9c),
                                *(undefined4 *)(lVar14 + 0x174));
  if (local_98[0] == (longlong *)0x0) {
    iVar8 = FUN_1e5dd0144d0(param_3,local_98);
    if (local_98[0] == (longlong *)0x0) {
      if (iVar8 == 0) {
        return 0;
      }
      return 0x1b;
    }
  }
  else {
    *(longlong **)(param_3 + 0xd40) = local_98[0];
    *(undefined1 *)(param_3 + 0xd60) = 1;
    FUN_1e5dcfe9190(param_3,"Hostname \'%s\' was found",*(undefined8 *)(param_2 + 0x9c));
    iVar8 = *param_2;
LAB_1e5dd00cb90:
    if (iVar8 != 0xb) {
      *param_2 = 0xb;
    }
  }
switchD_1e5dd00cab9_caseD_b:
  if (local_98[0] == (longlong *)0x0) {
    FUN_1e5dcfe90a0(param_3,"Failed to resolve \"%s\" for SOCKS4 connect.",
                    *(undefined8 *)(param_2 + 0x9c));
  }
  else {
    for (lVar14 = *local_98[0]; lVar14 != 0; lVar14 = *(longlong *)(lVar14 + 0x28)) {
      if (*(int *)(lVar14 + 4) == 2) {
        FUN_1e5dd013f00(lVar14,local_88,0x40);
        lVar9 = *(longlong *)(lVar14 + 0x20);
        *(undefined1 *)(param_2 + 5) = *(undefined1 *)(lVar9 + 4);
        *(undefined1 *)((longlong)param_2 + 0x15) = *(undefined1 *)(lVar9 + 5);
        *(undefined1 *)((longlong)param_2 + 0x16) = *(undefined1 *)(lVar9 + 6);
        *(undefined1 *)((longlong)param_2 + 0x17) = *(undefined1 *)(lVar9 + 7);
        FUN_1e5dcfe9190(param_3,"SOCKS4 connect to IPv4 %s (locally resolved)",local_88);
        FUN_1e5dd014580(param_3,local_98);
        goto LAB_1e5dd00cbd9;
      }
    }
    FUN_1e5dcfe90a0(param_3,"SOCKS4 connection to %s not supported",*(undefined8 *)(param_2 + 0x9c))
    ;
LAB_1e5dd00cbd9:
    if (lVar14 != 0) {
switchD_1e5dd00cab9_caseD_9:
      *(undefined1 *)(param_2 + 6) = 0;
      lVar14 = *(longlong *)(param_2 + 0xa0);
      if (lVar14 != 0) {
        uVar16 = 0xffffffffffffffff;
        do {
          uVar10 = uVar16;
          uVar16 = uVar10 + 1;
        } while (*(char *)(lVar14 + uVar16) != '\0');
        if (0xff < uVar16) {
          FUN_1e5dcfe90a0(param_3,"Too long SOCKS proxy username");
          return 0xb;
        }
        FUN_1e5dd16b4d0(param_2 + 6,lVar14,uVar10 + 2);
      }
      lVar14 = -1;
      do {
        lVar9 = lVar14;
        lVar14 = lVar9 + 1;
      } while (*(char *)((longlong)param_2 + lVar9 + 0x19) != '\0');
      uVar10 = lVar9 + 10;
      uVar16 = uVar10;
      if (cVar2 == '\x06') {
        param_2[5] = 0x1000000;
        pcVar13 = *(char **)(param_2 + 0x9c);
        lVar14 = -1;
        do {
          lVar9 = lVar14;
          lVar14 = lVar9 + 1;
        } while (pcVar13[lVar14] != '\0');
        uVar16 = lVar9 + 2;
        if ((0xff < uVar16) || (uVar16 = uVar16 + uVar10, 599 < uVar16)) {
          FUN_1e5dcfe90a0(param_3,"SOCKS4: too long hostname");
          return 9;
        }
        pcVar12 = (char *)(uVar10 + (longlong)piVar1);
        do {
          cVar3 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          *pcVar12 = cVar3;
          pcVar12 = pcVar12 + 1;
        } while (cVar3 != '\0');
      }
      *(int **)(param_2 + 0x9a) = piVar1;
      *(ulonglong *)(param_2 + 2) = uVar16;
      if (*param_2 != 0xe) {
        *param_2 = 0xe;
      }
switchD_1e5dd00cab9_caseD_e:
      local_b8 = (longlong **)0x1e5dd1b2b38;
      uVar11 = FUN_1e5dd00db60(param_1,param_2,param_3,0x1d);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      if (*(longlong *)(param_2 + 2) == 0) {
        param_2[2] = 8;
        param_2[3] = 0;
        *(int **)(param_2 + 0x9a) = piVar1;
        if (*param_2 != 4) {
          *param_2 = 4;
        }
switchD_1e5dd00cab9_caseD_4:
        local_b8 = (longlong **)0x1e5dd1b2b50;
        uVar11 = FUN_1e5dd00daa0(param_1,param_2,param_3,0xf);
        if ((int)uVar11 != 0) {
          return uVar11;
        }
        if (*(longlong *)(param_2 + 2) == 0) {
          if (*param_2 != 0x11) {
            *param_2 = 0x11;
          }
switchD_1e5dd00cab9_caseD_2:
          if ((char)*piVar1 != '\0') {
            FUN_1e5dcfe90a0(param_3,"SOCKS4 reply has wrong version, version should be 0.");
            return 2;
          }
          bVar4 = *(byte *)((longlong)param_2 + 0x11);
          local_a0 = (uint)bVar4;
          if (bVar4 != 0x5a) {
            uVar5 = *(undefined1 *)((longlong)param_2 + 0x15);
            uVar6 = (undefined1)param_2[5];
            if (bVar4 == 0x5b) {
              local_a8 = (uint)CONCAT11(*(undefined1 *)((longlong)param_2 + 0x12),
                                        *(undefined1 *)((longlong)param_2 + 0x13));
              local_b0 = (uint)*(byte *)((longlong)param_2 + 0x17);
              local_b8 = (longlong **)
                         CONCAT44(local_b8._4_4_,(uint)*(byte *)((longlong)param_2 + 0x16));
              FUN_1e5dcfe90a0(param_3,
                              "cannot complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed."
                              ,uVar6,uVar5);
              return 0x1a;
            }
            if (bVar4 == 0x5c) {
              local_a8 = (uint)CONCAT11(*(undefined1 *)((longlong)param_2 + 0x12),
                                        *(undefined1 *)((longlong)param_2 + 0x13));
              local_b0 = (uint)*(byte *)((longlong)param_2 + 0x17);
              local_b8 = (longlong **)
                         CONCAT44(local_b8._4_4_,(uint)*(byte *)((longlong)param_2 + 0x16));
              FUN_1e5dcfe90a0(param_3,
                              "cannot complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client."
                              ,uVar6,uVar5);
              return 7;
            }
            if (bVar4 == 0x5d) {
              local_a8 = (uint)CONCAT11(*(undefined1 *)((longlong)param_2 + 0x12),
                                        *(undefined1 *)((longlong)param_2 + 0x13));
              local_b0 = (uint)*(byte *)((longlong)param_2 + 0x17);
              local_b8 = (longlong **)
                         CONCAT44(local_b8._4_4_,(uint)*(byte *)((longlong)param_2 + 0x16));
              FUN_1e5dcfe90a0(param_3,
                              "cannot complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids."
                              ,uVar6,uVar5);
              return 8;
            }
            local_a8 = (uint)CONCAT11(*(undefined1 *)((longlong)param_2 + 0x12),
                                      *(undefined1 *)((longlong)param_2 + 0x13));
            local_b0 = (uint)*(byte *)((longlong)param_2 + 0x17);
            local_b8 = (longlong **)
                       CONCAT44(local_b8._4_4_,(uint)*(byte *)((longlong)param_2 + 0x16));
            FUN_1e5dcfe90a0(param_3,
                            "cannot complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
                            uVar6,uVar5);
            return 0x1f;
          }
          pcVar13 = "SOCKS4%s request granted.";
          if (cVar2 == '\x06') {
            puVar17 = &DAT_1e5dd25fc4c;
          }
LAB_1e5dd00cfa2:
          FUN_1e5dcfe9190(param_3,pcVar13,puVar17);
        }
      }
      return 0;
    }
  }
  return 0x1b;
}

