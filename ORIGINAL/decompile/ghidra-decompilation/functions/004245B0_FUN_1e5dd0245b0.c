/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0245b0
 * RVA: 0x4245B0
 * Ghidra symbol: FUN_1e5dd0245b0
 * Signature: undefined FUN_1e5dd0245b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dd0245b0(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  char local_68 [4];
  int local_64;
  undefined8 local_60;
  char local_58 [32];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  uVar6 = 0;
  lVar15 = param_2 + 0x698;
  local_60 = 0;
  if (*(longlong *)(param_2 + 0x6b0) != 0) {
    uVar7 = FUN_1e5dd03e1c0(param_1,lVar15);
    return uVar7;
  }
  local_78 = &local_60;
  uVar3 = FUN_1e5dd03e320(param_1,0,lVar15,&local_64);
  *(int *)(param_1 + 0x1378) = local_64;
  if (local_64 == 0x1a5) {
    FUN_1e5dcfe9190(param_1,"We got a 421 - timeout");
    lVar15 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar15 + 0x7a6) != 0) {
      if (lVar15 == 0) {
        puVar12 = &DAT_1e5dd26f54c;
      }
      else {
        puVar12 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar15 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar12,&DAT_1e5dd1b8ed0);
    }
    *(undefined1 *)(lVar15 + 0x7a6) = 0;
    return 0x1c;
  }
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  if (local_64 == 0) {
    return 0;
  }
  cVar2 = *(char *)(param_2 + 0x7a6);
  switch(cVar2) {
  case '\x01':
    if (local_64 == 0xe6) {
      if ((*(byte *)(param_1 + 0xa34) < 2) || (*(char *)(param_2 + 0x3ca) != '\0')) {
        uVar7 = FUN_1e5dd024440(param_1,0xe6);
        return uVar7;
      }
    }
    else if (local_64 != 0xdc) {
      FUN_1e5dcfe90a0(param_1,"Got a %03d ftp-server response when 220 was expected",local_64);
      return 8;
    }
    if ((*(char *)(param_1 + 0xa34) == '\0') || (*(char *)(param_2 + 0x3ca) != '\0'))
    goto LAB_1e5dd024883;
    *(undefined4 *)(param_2 + 0x7a0) = 0;
    cVar2 = *(char *)(param_1 + 0x6dd);
    if ((cVar2 == '\0') || (cVar2 == '\x01')) {
      uVar13 = 1;
    }
    else {
      if (cVar2 != '\x02') {
        FUN_1e5dcfe90a0(param_1,"unsupported parameter to CURLOPT_FTPSSLAUTH: %d");
        return 0x30;
      }
      uVar6 = 1;
      uVar13 = 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x79c) = uVar13;
    *(uint *)(param_2 + 0x798) = uVar6;
    uVar6 = FUN_1e5dd03e590(param_1,lVar15,"AUTH %s",(&PTR_DAT_1e5dd1b9378)[uVar6]);
    if (uVar6 != 0) {
      return (ulonglong)uVar6;
    }
    uVar14 = 2;
    goto LAB_1e5dd0251d6;
  case '\x02':
    if (*(longlong *)(param_2 + 0x718) != 0) {
      return 8;
    }
    if ((local_64 == 0xea) || (local_64 == 0x14e)) {
      cVar2 = FUN_1e5dd002db0(param_2,0);
      if ((cVar2 == '\0') && (iVar4 = FUN_1e5dcfec510(param_1,param_2,0), iVar4 != 0)) {
        return 0x40;
      }
      uVar6 = FUN_1e5dd0025d0(param_1,0,1,local_68);
      if (uVar6 != 0) {
        return (ulonglong)uVar6;
      }
      *(undefined2 *)(param_2 + 0x3c9) = 0x100;
    }
    else {
      if (*(int *)(param_2 + 0x7a0) < 1) {
        *(int *)(param_2 + 0x7a0) = *(int *)(param_2 + 0x7a0) + 1;
        *(int *)(param_2 + 0x798) = *(int *)(param_2 + 0x798) + *(int *)(param_2 + 0x79c);
        uVar6 = FUN_1e5dd03e590(param_1,lVar15,"AUTH %s",
                                (&PTR_DAT_1e5dd1b9378)[*(int *)(param_2 + 0x798)]);
        return (ulonglong)uVar6;
      }
      if (1 < *(byte *)(param_1 + 0xa34)) {
        return 0x40;
      }
    }
LAB_1e5dd024883:
    uVar6 = FUN_1e5dd0243a0(param_1,param_2);
    uVar7 = (ulonglong)uVar6;
    break;
  case '\x03':
  case '\x04':
    uVar6 = FUN_1e5dd024440(param_1,local_64);
    uVar7 = (ulonglong)uVar6;
    break;
  case '\x05':
    if (local_64 == 0xe6) {
      uVar6 = FUN_1e5dd022250(param_1);
      uVar7 = (ulonglong)uVar6;
    }
    else {
      FUN_1e5dcfe90a0(param_1,"ACCT rejected by server: %03d",local_64);
      uVar7 = 0xb;
    }
    break;
  case '\x06':
    uVar14 = 0x50;
    if (*(char *)(param_1 + 0xa34) == '\x02') {
      uVar14 = 0x43;
    }
    uVar6 = FUN_1e5dd03e590(param_1,lVar15,"PROT %c",uVar14);
    if (uVar6 != 0) {
      return (ulonglong)uVar6;
    }
    uVar14 = 7;
    goto LAB_1e5dd0251d6;
  case '\a':
    if (local_64 / 100 == 2) {
      *(bool *)(param_2 + 0x3c9) = *(byte *)(param_1 + 0xa34) != 2;
    }
    else if (2 < *(byte *)(param_1 + 0xa34)) {
      return 0x40;
    }
    if (*(char *)(param_1 + 0x6de) == '\0') {
      uVar6 = FUN_1e5dd022d10(param_1,param_2);
      return (ulonglong)uVar6;
    }
    uVar6 = FUN_1e5dd03e590(param_1,lVar15,&DAT_1e5dd24786c,&DAT_1e5dd2700b4);
    if (uVar6 != 0) {
      return (ulonglong)uVar6;
    }
    uVar14 = 8;
    goto LAB_1e5dd0251d6;
  case '\b':
    if (local_64 < 500) {
      uVar6 = FUN_1e5dcfec570(param_1,0,*(char *)(param_1 + 0x6de) == '\x02');
      if (uVar6 != 0) {
        FUN_1e5dcfe90a0(param_1,"Failed to clear the command channel (CCC)");
        return (ulonglong)uVar6;
      }
    }
    uVar6 = FUN_1e5dd022d10(param_1,param_2);
    uVar7 = (ulonglong)uVar6;
    break;
  case '\t':
    if (local_64 == 0x101) {
      lVar9 = FUN_1e5dcc0eab0(param_2 + 0x6f8);
      pcVar10 = (char *)(lVar9 + 4);
      FUN_1e5dcfe85a0(local_58,1000);
      cVar2 = *pcVar10;
      while (((cVar2 != '\n' && (cVar2 != '\0')) && (cVar2 != '\"'))) {
        pcVar11 = pcVar10 + 1;
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar11;
      }
      if (cVar2 == '\"') {
        cVar2 = pcVar10[1];
        while (cVar2 != '\0') {
          pcVar11 = pcVar10 + 1;
          if ((cVar2 == '\"') && (pcVar11 = pcVar10 + 2, *pcVar11 != '\"')) {
            lVar9 = FUN_1e5dcc0eaa0(local_58);
            if (lVar9 != 0) {
              pcVar10 = (char *)FUN_1e5dcc0eab0(local_58);
              if ((*(longlong *)(param_2 + 0x780) != 0) || (*pcVar10 == '/')) {
                (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x748));
                *(char **)(param_2 + 0x748) = pcVar10;
                FUN_1e5dcfe9190(param_1,"Entry path is \'%s\'",pcVar10);
                *(undefined8 *)(param_1 + 0x1118) = *(undefined8 *)(param_2 + 0x748);
                goto LAB_1e5dd024a81;
              }
              uVar6 = FUN_1e5dd03e590(param_1,lVar15,&DAT_1e5dd24786c,&DAT_1e5dd1b94f4);
              if (uVar6 != 0) goto LAB_1e5dd024b01;
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x748));
              *(char **)(param_2 + 0x748) = pcVar10;
              FUN_1e5dcfe9190(param_1,"Entry path is \'%s\'",pcVar10);
              uVar14 = 10;
              *(undefined8 *)(param_1 + 0x1118) = *(undefined8 *)(param_2 + 0x748);
              goto LAB_1e5dd0251d6;
            }
            break;
          }
          uVar7 = thunk_FUN_1e5dcfe86d0(local_58,pcVar11,1);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          pcVar10 = pcVar11;
          cVar2 = pcVar11[1];
        }
      }
      FUN_1e5dcfe8570(local_58);
      FUN_1e5dcfe9190(param_1,"Failed to figure out path");
    }
    goto LAB_1e5dd024a81;
  case '\n':
    if (local_64 == 0xd7) {
      lVar8 = FUN_1e5dcc0eab0(param_2 + 0x6f8);
      lVar9 = lVar8 + 4;
      cVar2 = *(char *)(lVar8 + 4);
      while (lVar8 = lVar9, cVar2 == ' ') {
        pcVar10 = (char *)(lVar9 + 1);
        lVar9 = lVar9 + 1;
        cVar2 = *pcVar10;
      }
      while ((cVar2 != '\0' && (cVar2 != ' '))) {
        cVar2 = *(char *)(lVar8 + 1);
        lVar8 = lVar8 + 1;
      }
      pcVar10 = (char *)FUN_1e5dcfe9670(lVar9,lVar8 - lVar9);
      if (pcVar10 == (char *)0x0) {
        return 0x1b;
      }
      iVar4 = FUN_1e5dcfe83b0(pcVar10,"OS/400");
      if (iVar4 != 0) {
        uVar6 = FUN_1e5dd03e590(param_1,lVar15,&DAT_1e5dd24786c,"SITE NAMEFMT 1");
        if (uVar6 != 0) {
LAB_1e5dd024b01:
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar10);
          return (ulonglong)uVar6;
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x780));
        uVar14 = 0xb;
        *(char **)(param_2 + 0x780) = pcVar10;
        goto LAB_1e5dd0251d6;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x780));
      *(char **)(param_2 + 0x780) = pcVar10;
    }
    goto LAB_1e5dd024a81;
  case '\v':
    if (local_64 == 0xfa) {
      FUN_1e5dd022d10(param_1,param_2);
      return 0;
    }
LAB_1e5dd024a81:
    uVar7 = 0;
    FUN_1e5dd0211d0(param_1,0);
    if (*(longlong *)(param_1 + 0x18) == 0) {
      FUN_1e5dcfe9350(param_1,"[%s] protocol connect phase DONE",&DAT_1e5dd26f54c);
    }
    else {
      FUN_1e5dcfe9350(param_1,"[%s] protocol connect phase DONE",
                      (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)]);
    }
    break;
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
    if ((local_64 < 400) || (*(int *)(param_2 + 0x79c) != 0)) {
      uVar6 = FUN_1e5dd022da0(param_1,0,cVar2);
      uVar7 = (ulonglong)uVar6;
    }
    else {
      FUN_1e5dcfe90a0(param_1,"QUOT command failed with %03d",local_64);
      uVar7 = 0x15;
    }
    break;
  case '\x10':
    if (local_64 / 100 == 2) {
      iVar4 = *(int *)(param_2 + 0x794);
      *(undefined4 *)(param_2 + 0x79c) = 0;
      iVar5 = iVar4 + 1;
      *(int *)(param_2 + 0x794) = iVar5;
      if (*(int *)(param_2 + 0x790) < iVar5) {
        uVar6 = FUN_1e5dd0222f0(param_1);
        return (ulonglong)uVar6;
      }
      uVar6 = FUN_1e5dd03e590(param_1,lVar15,"CWD %s",
                              *(undefined8 *)(*(longlong *)(param_2 + 0x758) + (longlong)iVar4 * 8))
      ;
      return (ulonglong)uVar6;
    }
    if (((*(char *)(param_1 + 0xa33) == '\0') || (*(int *)(param_2 + 0x794) == 0)) ||
       (*(int *)(param_2 + 0x79c) != 0)) {
      FUN_1e5dcfe90a0(param_1,"Server denied you to change to the given directory");
      *(undefined1 *)(param_2 + 0x7ae) = 1;
      return 9;
    }
    *(undefined4 *)(param_2 + 0x79c) = 1;
    *(uint *)(param_2 + 0x7a0) = (uint)(*(char *)(param_1 + 0xa33) == '\x02');
    uVar6 = FUN_1e5dd03e590(param_1,lVar15,"MKD %s",
                            *(undefined8 *)
                             (*(longlong *)(param_2 + 0x758) + -8 +
                             (longlong)*(int *)(param_2 + 0x794) * 8));
    if (uVar6 != 0) {
      return (ulonglong)uVar6;
    }
    uVar14 = 0x11;
    goto LAB_1e5dd0251d6;
  case '\x11':
    if ((local_64 / 100 == 2) ||
       (iVar4 = *(int *)(param_2 + 0x7a0), *(int *)(param_2 + 0x7a0) = iVar4 + -1, iVar4 != 0)) {
      FUN_1e5dd0211d0(param_1,CONCAT71((uint7)(uint3)((uint)(local_64 / 100) >> 8),0x10));
      uVar6 = FUN_1e5dd03e590(param_1,lVar15,"CWD %s",
                              *(undefined8 *)
                               (*(longlong *)(param_2 + 0x758) + -8 +
                               (longlong)*(int *)(param_2 + 0x794) * 8));
      uVar7 = (ulonglong)uVar6;
    }
    else {
      FUN_1e5dcfe90a0(param_1,"Failed to MKD dir: %03d",local_64);
      uVar7 = 9;
    }
    break;
  case '\x12':
    uVar6 = FUN_1e5dd022360(param_1,local_64);
    uVar7 = (ulonglong)uVar6;
    break;
  case '\x13':
  case '\x14':
  case '\x15':
  case '\x16':
    uVar6 = FUN_1e5dd023540(param_1,local_64,cVar2);
    uVar7 = (ulonglong)uVar6;
    break;
  case '\x17':
  case '\x18':
  case '\x19':
    uVar6 = FUN_1e5dd023310(param_1,local_64,cVar2);
    uVar7 = (ulonglong)uVar6;
    break;
  case '\x1a':
  case '\x1b':
    if ((cVar2 == '\x1a') || (cVar2 != '\x1b')) {
      if (local_64 == 0x15e) {
        builtin_strncpy(local_58,"Accept-ranges: bytes\r\n",0x17);
        local_58[0x17] = 0;
        lVar15 = -1;
        do {
          lVar9 = lVar15 + 1;
          lVar15 = lVar15 + 1;
        } while (local_58[lVar9] != '\0');
        uVar1 = *(undefined1 *)(param_1 + 0xa55);
        *(undefined1 *)(param_1 + 0xa55) = 1;
        uVar6 = FUN_1e5dcfe71b0(param_1,4,local_58);
        *(undefined1 *)(param_1 + 0xa55) = uVar1;
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
      }
      uVar6 = FUN_1e5dd022be0(param_1);
      return (ulonglong)uVar6;
    }
    if (local_64 != 0x15e) {
      FUN_1e5dcfe90a0(param_1,"Couldn\'t use REST");
      return 0x1f;
    }
    uVar6 = FUN_1e5dd03e590(param_1,lVar15,"RETR %s",*(undefined8 *)(param_2 + 0x750));
    if (uVar6 != 0) {
      return (ulonglong)uVar6;
    }
    uVar14 = 0x20;
    goto LAB_1e5dd0251d6;
  case '\x1c':
    lVar15 = *(longlong *)(param_1 + 0x18);
    iVar4 = *(int *)(lVar15 + 0x798);
    if (local_64 / 100 == 2) {
      FUN_1e5dcfe9190(param_1,"Connect data stream actively");
      lVar15 = *(longlong *)(param_1 + 0x18);
      if (*(byte *)(lVar15 + 0x7a6) != 0) {
        if (lVar15 == 0) {
          puVar12 = &DAT_1e5dd26f54c;
        }
        else {
          puVar12 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar15 + 0x7a6)];
        }
        FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar12,&DAT_1e5dd1b8ed0);
      }
      *(undefined1 *)(lVar15 + 0x7a6) = 0;
      lVar15 = *(longlong *)(param_1 + 0x18);
      if (*(int *)(*(longlong *)(param_1 + 0x1c8) + 0x10) == 0) {
        *(undefined1 *)(lVar15 + 0x3c4) = 1;
        uVar7 = 0;
        *(undefined1 *)(lVar15 + 0x7ac) = 1;
      }
      else {
        FUN_1e5dd0337a0(param_1);
        *(undefined1 *)(lVar15 + 0x7ac) = 1;
        uVar7 = 0;
      }
    }
    else {
      if (iVar4 == 0) {
        FUN_1e5dcfe9190(param_1,"disabling EPRT usage");
        *(undefined1 *)(lVar15 + 0x3c8) = 0;
      }
      else if (iVar4 + 1 == 2) {
        FUN_1e5dcfe90a0(param_1,"Failed to do PORT");
        return (ulonglong)(iVar4 + 0x1d);
      }
      uVar6 = FUN_1e5dd023a40(param_1,iVar4 + 1);
      uVar7 = (ulonglong)uVar6;
    }
    break;
  case '\x1d':
    if (local_64 == 200) {
      uVar6 = FUN_1e5dd023960(param_1,param_2);
      uVar7 = (ulonglong)uVar6;
    }
    else {
      FUN_1e5dcfe90a0(param_1,"PRET command not accepted: %03d",local_64);
      uVar7 = 0x54;
    }
    break;
  case '\x1e':
    uVar6 = FUN_1e5dd0226b0(param_1,local_64);
    uVar7 = (ulonglong)uVar6;
    break;
  case '\x1f':
  case ' ':
    uVar6 = FUN_1e5dd022010(param_1,local_64,cVar2);
    uVar7 = (ulonglong)uVar6;
    break;
  case '!':
    lVar15 = *(longlong *)(param_1 + 0x18);
    if (local_64 < 400) {
      *(char *)(lVar15 + 0x7a7) = cVar2;
      if (*(char *)(param_1 + 0xa49) != '\0') {
        lVar9 = *(longlong *)(param_1 + 0x18);
        if (*(byte *)(lVar9 + 0x7a6) != 0) {
          if (lVar9 == 0) {
            puVar12 = &DAT_1e5dd26f54c;
          }
          else {
            puVar12 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar9 + 0x7a6)];
          }
          FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar12,&DAT_1e5dd1b8ed0);
        }
        *(undefined1 *)(lVar9 + 0x7a6) = 0;
        uVar6 = FUN_1e5dd0025d0(param_1,1,0,local_68);
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
        if (local_68[0] == '\0') {
          FUN_1e5dcfe9190(param_1,"Data conn was not available immediately");
          *(undefined1 *)(lVar15 + 0x7af) = 1;
          uVar6 = FUN_1e5dd0212f0(param_1);
          return (ulonglong)uVar6;
        }
        *(undefined1 *)(lVar15 + 0x7af) = 0;
      }
      uVar6 = FUN_1e5dd0210d0(param_1);
      uVar7 = (ulonglong)uVar6;
    }
    else {
      FUN_1e5dcfe90a0(param_1,"Failed FTP upload: %0d",local_64);
      lVar15 = *(longlong *)(param_1 + 0x18);
      if (*(byte *)(lVar15 + 0x7a6) != 0) {
        if (lVar15 == 0) {
          puVar12 = &DAT_1e5dd26f54c;
        }
        else {
          puVar12 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar15 + 0x7a6)];
        }
        FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar12,&DAT_1e5dd1b8ed0);
      }
      *(undefined1 *)(lVar15 + 0x7a6) = 0;
      uVar7 = 0x19;
    }
    break;
  default:
    uVar14 = 0;
LAB_1e5dd0251d6:
    uVar7 = 0;
    FUN_1e5dd0211d0(param_1,uVar14);
  }
  return uVar7;
}

