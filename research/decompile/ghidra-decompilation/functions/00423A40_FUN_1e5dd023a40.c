/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd023a40
 * RVA: 0x423A40
 * Ghidra symbol: FUN_1e5dd023a40
 * Signature: undefined FUN_1e5dd023a40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd023a40(longlong param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  u_short uVar6;
  u_short uVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong **pplVar11;
  longlong **pplVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined *puVar16;
  longlong **pplVar17;
  int iVar18;
  char *pcVar19;
  uint uVar20;
  longlong **pplVar21;
  undefined1 auStack_718 [32];
  undefined8 local_6f8;
  char *local_6f0;
  uint local_6e8;
  int local_6d8;
  uint local_6d4;
  uint local_6d0;
  longlong *local_6c8;
  longlong **local_6c0;
  longlong *local_6b8;
  longlong local_6b0 [3];
  sockaddr local_698 [8];
  char local_618 [48];
  longlong *local_5e8 [8];
  longlong *local_5a8 [10];
  undefined1 local_558 [256];
  longlong *local_458 [130];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_718;
  local_6b0[0] = *(longlong *)(param_1 + 0x18);
  pplVar11 = *(longlong ***)(param_1 + 0x820);
  bVar1 = true;
  pplVar17 = (longlong **)0x0;
  local_6c8 = (longlong *)0xffffffffffffffff;
  local_618[0] = '\0';
  local_618[0x21] = '\0';
  local_618[0x22] = '\0';
  local_618[0x23] = '\0';
  local_618[0x24] = '\0';
  local_618[0x25] = '\0';
  local_618[0x26] = '\0';
  local_618[0x27] = '\0';
  local_618[0x28] = '\0';
  local_618[0x29] = '\0';
  local_618[0x2a] = '\0';
  local_618[0x2b] = '\0';
  local_618[0x2c] = '\0';
  local_618[0x2d] = '\0';
  local_618[0x2e] = '\0';
  local_6b8 = (longlong *)0x0;
  local_6d0 = local_6d0 & 0xffff0000;
  local_6d4 = local_6d4 & 0xffff0000;
  local_6c0 = (longlong **)0x0;
  local_618[1] = '\0';
  local_618[2] = '\0';
  local_618[3] = '\0';
  local_618[4] = '\0';
  local_618[5] = '\0';
  local_618[6] = '\0';
  local_618[7] = '\0';
  local_618[8] = '\0';
  local_618[9] = '\0';
  local_618[10] = '\0';
  local_618[0xb] = '\0';
  local_618[0xc] = '\0';
  local_618[0xd] = '\0';
  local_618[0xe] = '\0';
  local_618[0xf] = '\0';
  local_618[0x10] = '\0';
  local_618[0x11] = '\0';
  local_618[0x12] = '\0';
  local_618[0x13] = '\0';
  local_618[0x14] = '\0';
  local_618[0x15] = '\0';
  local_618[0x16] = '\0';
  local_618[0x17] = '\0';
  local_618[0x18] = '\0';
  local_618[0x19] = '\0';
  local_618[0x1a] = '\0';
  local_618[0x1b] = '\0';
  local_618[0x1c] = '\0';
  local_618[0x1d] = '\0';
  local_618[0x1e] = '\0';
  local_618[0x1f] = '\0';
  local_618[0x20] = '\0';
  lVar13 = local_6b0[0];
  if (pplVar11 == (longlong **)0x0) {
LAB_1e5dd023cc2:
    local_6d8 = 0x80;
    iVar9 = getsockname(*(SOCKET *)(lVar13 + 0x238),local_698,&local_6d8);
    if (iVar9 == 0) {
      if (local_698[0].sa_family == 0x17) {
        pcVar19 = local_698[0].sa_data + 6;
        uVar6 = 0x17;
      }
      else {
        pcVar19 = local_698[0].sa_data + 2;
        uVar6 = local_698[0].sa_family;
      }
      lVar15 = inet_ntop(uVar6,pcVar19,local_458,0x401);
      if (lVar15 != 0) {
        pplVar17 = local_458;
        bVar1 = false;
LAB_1e5dd023d56:
        local_6f8 = &local_6b8;
        iVar9 = FUN_1e5dd013f40(param_1,pplVar17,0,0);
        if (iVar9 == 1) {
          FUN_1e5dcffe170(param_1,&local_6b8);
        }
        if ((local_6b8 == (longlong *)0x0) || (lVar15 = *local_6b8, lVar15 == 0)) {
          FUN_1e5dcfe90a0(param_1,"failed to resolve the address provided to PORT: %s",pplVar17);
        }
        else {
          do {
            local_6f8 = &local_6c8;
            iVar9 = FUN_1e5dcff1720(param_1,lVar15,0,*(undefined1 *)(lVar13 + 0x7de));
            if (iVar9 == 0) {
              if (*(longlong *)(param_1 + 0x18) == 0) {
                puVar16 = &DAT_1e5dd26f54c;
              }
              else {
                puVar16 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
              }
              FUN_1e5dcfe9350(param_1,"[%s] ftp_state_use_port(), opened socket",puVar16);
              FUN_1e5dd16b4d0(local_698,*(undefined8 *)(lVar15 + 0x20),
                              (longlong)*(int *)(lVar15 + 0x10));
              uVar2 = local_6d0;
              uVar20 = local_6d0 & 0xffff;
              local_6d8 = *(int *)(lVar15 + 0x10);
              if ((ushort)local_6d0 <= (ushort)local_6d4) goto LAB_1e5dd023e60;
              goto LAB_1e5dd023f11;
            }
            iVar9 = WSAGetLastError();
            lVar15 = *(longlong *)(lVar15 + 0x28);
          } while (lVar15 != 0);
          uVar14 = FUN_1e5dd0126f0(iVar9,local_558,0x100);
          FUN_1e5dcfe90a0(param_1,"socket failure: %s",uVar14);
        }
      }
    }
    else {
LAB_1e5dd023ce4:
      iVar9 = WSAGetLastError();
      uVar14 = FUN_1e5dd0126f0(iVar9,local_558,0x100);
      FUN_1e5dcfe90a0(param_1,"getsockname() failed: %s",uVar14);
    }
  }
  else {
    uVar10 = 0xffffffffffffffff;
    do {
      uVar10 = uVar10 + 1;
    } while (*(char *)((longlong)pplVar11 + uVar10) != '\0');
    if (uVar10 < 2) goto LAB_1e5dd023cc2;
    if (*(char *)pplVar11 == '[') {
      pplVar21 = (longlong **)((longlong)pplVar11 + 1);
      pplVar11 = (longlong **)FUN_1e5dd0bdd7c(pplVar21);
      local_6c0 = pplVar21;
      if (pplVar11 == (longlong **)0x0) {
        local_6c0 = pplVar17;
      }
      pplVar21 = (longlong **)((longlong)pplVar11 - (longlong)pplVar21);
      if (pplVar11 == (longlong **)0x0) {
        pplVar21 = pplVar17;
      }
LAB_1e5dd023b7b:
      uVar4 = 0;
      uVar5 = 0;
      if (pplVar11 != (longlong **)0x0) {
LAB_1e5dd023b83:
        lVar13 = FUN_1e5dd0bdd7c(pplVar11);
        uVar4 = 0;
        uVar5 = uVar4;
        if (lVar13 != 0) {
          uVar8 = FUN_1e5dd0c6c00(lVar13 + 1,0,10);
          uVar4 = FUN_1e5dcfe84c0(uVar8);
          lVar13 = FUN_1e5dd0bdd7c(lVar13);
          uVar5 = uVar4;
          if (lVar13 != 0) {
            uVar8 = FUN_1e5dd0c6c00(lVar13 + 1,0,10);
            uVar5 = FUN_1e5dcfe84c0(uVar8);
          }
        }
      }
    }
    else {
      pplVar21 = pplVar17;
      if (*(char *)pplVar11 == ':') goto LAB_1e5dd023b83;
      pplVar12 = (longlong **)FUN_1e5dd0bdd7c(pplVar11);
      local_6c0 = pplVar11;
      if (pplVar12 != (longlong **)0x0) {
        pplVar21 = (longlong **)((longlong)pplVar12 - (longlong)pplVar11);
        iVar9 = inet_pton(0x17,pplVar11,local_698[0].sa_data + 6);
        pplVar11 = (longlong **)0x0;
        if (iVar9 != 1) {
          pplVar11 = pplVar12;
        }
        goto LAB_1e5dd023b7b;
      }
      pplVar21 = (longlong **)&DAT_ffffffffffffffff;
      do {
        pplVar21 = (longlong **)((longlong)pplVar21 + 1);
      } while (*(char *)((longlong)pplVar11 + (longlong)pplVar21) != '\0');
      uVar4 = 0;
      uVar5 = uVar4;
    }
    local_6d0 = 0;
    local_6d4 = local_6d0;
    if (uVar4 <= uVar5) {
      local_6d4 = (uint)uVar5;
      local_6d0 = (uint)uVar4;
    }
    lVar13 = local_6b0[0];
    if (pplVar21 == (longlong **)0x0) goto LAB_1e5dd023cc2;
    if (pplVar21 < (longlong **)0x32) {
      FUN_1e5dd16b4d0(local_5e8,local_6c0,pplVar21);
      lVar13 = local_6b0[0];
      *(char *)((longlong)local_5e8 + (longlong)pplVar21) = '\0';
      uVar8 = FUN_1e5dd015770(*(longlong *)(local_6b0[0] + 0x50) + 0x10);
      local_6f8 = local_458;
      local_6f0 = (char *)0x401;
      iVar9 = FUN_1e5dcc15a70(**(undefined4 **)(lVar13 + 0x50),uVar8,*(undefined4 *)(lVar13 + 0x7d4)
                              ,local_5e8);
      if (iVar9 == 0) {
        pplVar17 = local_5e8;
      }
      else {
        if (iVar9 == 1) goto LAB_1e5dd024259;
        if (iVar9 == 2) {
          pplVar17 = local_458;
        }
      }
      if (pplVar17 == (longlong **)0x0) goto LAB_1e5dd023cc2;
      goto LAB_1e5dd023d56;
    }
  }
LAB_1e5dd024259:
  iVar9 = 0x1e;
LAB_1e5dd02425f:
  if (local_6b8 != (longlong *)0x0) {
    FUN_1e5dd014580(param_1,&local_6b8);
  }
  if (iVar9 == 0) {
    if (((*(char *)(lVar13 + 0x3c9) != '\0') && (*(char *)(param_1 + 0xa49) != '\0')) &&
       (cVar3 = FUN_1e5dd002db0(lVar13,1), cVar3 == '\0')) {
      iVar9 = FUN_1e5dcfec510(param_1,lVar13,1);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x3c4) = 0;
    FUN_1e5dd007230(local_6b0,param_1,10);
    iVar18 = 60000;
    if (*(int *)(param_1 + 0x6d8) != 0) {
      iVar18 = *(int *)(param_1 + 0x6d8);
    }
    FUN_1e5dcff9af0(param_1,iVar18,0xd);
  }
  else {
    lVar15 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar15 + 0x7a6) != 0) {
      if (lVar15 == 0) {
        puVar16 = &DAT_1e5dd26f54c;
      }
      else {
        puVar16 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar15 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar16,&DAT_1e5dd1b8ed0);
    }
    *(undefined1 *)(lVar15 + 0x7a6) = 0;
  }
  if (local_6c8 != (longlong *)0xffffffffffffffff) {
    FUN_1e5dcff1710(param_1,lVar13);
  }
  return iVar9;
  while( true ) {
    if ((iVar9 != 0x2740) && (iVar9 != 0xd)) {
      uVar14 = FUN_1e5dd0126f0(iVar9,local_558,0x100);
      FUN_1e5dcfe90a0(param_1,"bind(port=%hu) failed: %s",uVar20,uVar14);
      goto LAB_1e5dd024259;
    }
    uVar20 = (uint)(ushort)(uVar5 + 1);
    if ((ushort)local_6d4 < (ushort)(uVar5 + 1)) break;
LAB_1e5dd023e60:
    uVar5 = (ushort)uVar20;
    local_698[0].sa_data._0_2_ = htons(uVar5);
    iVar9 = bind((SOCKET)local_6c8,local_698,local_6d8);
    if (iVar9 == 0) {
      if (uVar5 <= (ushort)local_6d4) {
        local_6d8 = 0x80;
        iVar9 = getsockname((SOCKET)local_6c8,local_698,&local_6d8);
        if (iVar9 != 0) goto LAB_1e5dd023ce4;
        if (*(longlong *)(param_1 + 0x18) == 0) {
          puVar16 = &DAT_1e5dd26f54c;
        }
        else {
          puVar16 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
        }
        FUN_1e5dcfe9350(param_1,"[%s] ftp_state_use_port(), socket bound to port %d",puVar16,uVar20)
        ;
        iVar9 = listen((SOCKET)local_6c8,1);
        if (iVar9 != 0) {
          iVar9 = WSAGetLastError();
          uVar14 = FUN_1e5dd0126f0(iVar9,local_558,0x100);
          FUN_1e5dcfe90a0(param_1,"socket failure: %s",uVar14);
          goto LAB_1e5dd024259;
        }
        if (*(longlong *)(param_1 + 0x18) == 0) {
          puVar16 = &DAT_1e5dd26f54c;
        }
        else {
          puVar16 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
        }
        FUN_1e5dcfe9350(param_1,"[%s] ftp_state_use_port(), listening on %d",puVar16,uVar20);
        FUN_1e5dd013f00(lVar15,local_618,0x2f);
        if ((*(char *)(lVar13 + 0x3c8) == '\0') && (*(char *)(lVar13 + 0x3c3) != '\0')) {
          *(undefined1 *)(lVar13 + 0x3c8) = 1;
        }
        uVar6 = local_698[0].sa_family;
        if (param_2 != 2) goto LAB_1e5dd024064;
        goto LAB_1e5dd0240b7;
      }
      break;
    }
    iVar9 = WSAGetLastError();
    if ((bVar1) && (iVar9 == 0x2741)) {
      uVar14 = FUN_1e5dd0126f0(0x2741,local_558,0x100);
      FUN_1e5dcfe9190(param_1,"bind(port=%hu) on non-local address failed: %s",uVar20,uVar14);
      local_6d8 = 0x80;
      iVar9 = getsockname(*(SOCKET *)(lVar13 + 0x238),local_698,&local_6d8);
      if (iVar9 != 0) goto LAB_1e5dd023ce4;
      uVar20 = uVar2 & 0xffff;
      bVar1 = false;
      goto LAB_1e5dd023e60;
    }
  }
LAB_1e5dd023f11:
  FUN_1e5dcfe90a0(param_1,"bind() failed, we ran out of ports");
  goto LAB_1e5dd024259;
LAB_1e5dd024064:
  if ((((*(char *)(lVar13 + 0x3c8) == '\0') && (param_2 == 0)) || ((param_2 == 1 && (uVar6 != 2))))
     || ((uVar6 != 2 && (uVar6 != 0x17)))) {
LAB_1e5dd0240a9:
    param_2 = param_2 + 1;
    if (param_2 == 2) goto LAB_1e5dd0240b7;
    goto LAB_1e5dd024064;
  }
  uVar7 = ntohs(local_698[0].sa_data._0_2_);
  if (param_2 == 0) {
    local_6e8 = (uint)uVar7;
    local_6f8 = (longlong **)CONCAT44(local_6f8._4_4_,(local_698[0].sa_family != 2) + 1);
    local_6f0 = local_618;
    iVar9 = FUN_1e5dd03e590(param_1,lVar13 + 0x698,"%s |%d|%s|%hu|",&DAT_1e5dd1b9358);
    if (iVar9 != 0) {
      uVar14 = FUN_1e5dd0128d0(iVar9);
      FUN_1e5dcfe90a0(param_1,"Failure sending EPRT command: %s",uVar14);
      goto LAB_1e5dd02425f;
    }
    goto LAB_1e5dd0240b7;
  }
  uVar6 = local_698[0].sa_family;
  if (param_2 != 1) goto LAB_1e5dd0240a9;
  pplVar17 = local_5a8;
  if (local_618[0] != '\0') {
    cVar3 = local_618[0];
    do {
      if (cVar3 == '.') {
        cVar3 = ',';
      }
      *(char *)pplVar17 = cVar3;
      pplVar17 = (longlong **)((longlong)pplVar17 + 1);
      cVar3 = *(char *)((longlong)pplVar17 + ((longlong)local_618 - (longlong)local_5a8));
    } while (cVar3 != '\0');
  }
  local_6f8 = (longlong **)(CONCAT44(local_6f8._4_4_,(uint)uVar7) & 0xffffffff000000ff);
  *(char *)pplVar17 = '\0';
  FUN_1e5dcfe9aa0(pplVar17,0x14,",%d,%d",uVar7 >> 8);
  local_6f8 = local_5a8;
  iVar9 = FUN_1e5dd03e590(param_1,lVar13 + 0x698,"%s %s",&DAT_1e5dd1b935d);
  if (iVar9 == 0) {
LAB_1e5dd0240b7:
    *(int *)(lVar13 + 0x798) = param_2;
    lVar15 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar15 + 0x7a6) != 0x1c) {
      if (lVar15 == 0) {
        puVar16 = &DAT_1e5dd26f54c;
      }
      else {
        puVar16 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar15 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar16,&DAT_1e5dd1b95bc);
    }
    *(undefined1 *)(lVar15 + 0x7a6) = 0x1c;
    iVar9 = FUN_1e5dcff1310(param_1,lVar13,1,&local_6c8);
    if (iVar9 == 0) {
      local_6c8 = (longlong *)0xffffffffffffffff;
    }
    goto LAB_1e5dd02425f;
  }
  uVar14 = FUN_1e5dd0128d0(iVar9);
  FUN_1e5dcfe90a0(param_1,"Failure sending PORT command: %s",uVar14);
  goto LAB_1e5dd02425f;
}

