/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd028b20
 * RVA: 0x428B20
 * Ghidra symbol: FUN_1e5dd028b20
 * Signature: undefined FUN_1e5dd028b20(void)
 */

ulonglong FUN_1e5dd028b20(longlong param_1,undefined1 *param_2,ulonglong param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  char *pcVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  longlong local_res8;
  
  lVar9 = *(longlong *)(param_1 + 0x18);
  switch(*param_2) {
  case 0x41:
  case 0x61:
    if (((*(longlong *)(param_1 + 0xa88) != 0) && (cVar3 = FUN_1e5dd002db0(lVar9,0), cVar3 != '\0'))
       && (7 < param_3)) {
      uVar12 = 8;
      iVar6 = FUN_1e5dcfe8420("Alt-Svc:",param_2,8);
      if ((iVar6 != 0) && (param_2 + 8 != (undefined1 *)0x0)) {
        if (*(char *)(param_1 + 0x151) == '\x1e') {
          uVar12 = 0x20;
        }
        else if (*(char *)(param_1 + 0x151) == '\x14') {
          uVar12 = 0x10;
        }
        uVar4 = FUN_1e5dcfe84c0(*(undefined4 *)(lVar9 + 0x7cc));
        uVar8 = FUN_1e5dcff7c20(param_1,*(undefined8 *)(param_1 + 0xa88),param_2 + 8,uVar12,
                                *(undefined8 *)(lVar9 + 0x68),uVar4);
        return uVar8;
      }
    }
    break;
  case 0x43:
  case 99:
    if (*(char *)(param_1 + 0x1e4) == '\0') {
      if ((((*(char *)(param_1 + 0xa5e) == '\0') && (0xe < param_3)) &&
          (iVar6 = FUN_1e5dcfe8420("Content-Length:",param_2,0xf), iVar6 != 0)) &&
         (param_2 + 0xf != (undefined1 *)0x0)) {
        iVar6 = FUN_1e5dd014aa0(param_2 + 0xf,0,10,&local_res8);
        if (iVar6 != 0) {
          if (iVar6 != 1) {
            FUN_1e5dcfe90a0(param_1,"Invalid Content-Length: value");
            return 8;
          }
          if (*(longlong *)(param_1 + 0x6d0) != 0) {
            FUN_1e5dcfe90a0(param_1,"Maximum file size exceeded");
            return 0x3f;
          }
          FUN_1e5dd004d60(lVar9,2);
          pcVar10 = "Overflow Content-Length: value";
          goto LAB_1e5dd028cc1;
        }
        *(longlong *)(param_1 + 0x100) = local_res8;
        *(longlong *)(param_1 + 0x108) = local_res8;
        goto LAB_1e5dd028cc9;
      }
      if (((*(char *)(param_1 + 0x1e4) != '\0') || (*(longlong *)(param_1 + 0x808) == 0)) ||
         (param_3 < 0x11)) goto LAB_1e5dd028d3c;
      iVar6 = FUN_1e5dcfe8420("Content-Encoding:",param_2,0x11);
      if ((iVar6 != 0) && (param_2 + 0x11 != (undefined1 *)0x0)) {
        uVar8 = FUN_1e5dcff7220(param_1,param_2 + 0x11,0);
        return uVar8;
      }
LAB_1e5dd028d42:
      iVar6 = FUN_1e5dcfe8420("Content-Type:",param_2,0xd);
      if (iVar6 == 0) goto LAB_1e5dd028da4;
      if (param_2 != (undefined1 *)0xfffffffffffffff3) {
        pcVar10 = (char *)FUN_1e5dd027c20(param_2);
        if (pcVar10 == (char *)0x0) {
          return 0x1b;
        }
        if (*pcVar10 == '\0') {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar10);
        }
        else {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x13b0));
          *(char **)(param_1 + 0x13b0) = pcVar10;
        }
        goto LAB_1e5dd028cc9;
      }
LAB_1e5dd028daa:
      iVar6 = FUN_1e5dcfe8420("Connection:",param_2,0xb);
      if (((iVar6 != 0) && (0x10 < param_3)) &&
         (cVar3 = FUN_1e5dd027b50(param_2,"Connection:",0xb,"close",5), cVar3 != '\0')) {
        FUN_1e5dd004d60(lVar9,2);
        goto LAB_1e5dd028cc9;
      }
    }
    else {
LAB_1e5dd028d3c:
      if (0xc < param_3) goto LAB_1e5dd028d42;
LAB_1e5dd028da4:
      if (10 < param_3) goto LAB_1e5dd028daa;
    }
    if (((*(char *)(param_1 + 0x151) != '\n') || (param_3 < 0xb)) ||
       ((iVar6 = FUN_1e5dcfe8420("Connection:",param_2,0xb), iVar6 == 0 ||
        ((param_3 < 0x16 ||
         (cVar3 = FUN_1e5dd027b50(param_2,"Connection:",0xb,"keep-alive",10), cVar3 == '\0')))))) {
      if ((*(char *)(param_1 + 0x1e4) == '\0') &&
         (((0xd < param_3 && (iVar6 = FUN_1e5dcfe8420("Content-Range:",param_2,0xe), iVar6 != 0)) &&
          (pcVar10 = param_2 + 0xe, pcVar10 != (char *)0x0)))) {
        cVar3 = *pcVar10;
        while (((cVar3 != '\0' && ((cVar3 < '0' || ('9' < cVar3)))) && (cVar3 != '*'))) {
          pcVar1 = pcVar10 + 1;
          pcVar10 = pcVar10 + 1;
          cVar3 = *pcVar1;
        }
        if ((byte)(cVar3 - 0x30U) < 10) {
          iVar6 = FUN_1e5dd014aa0(pcVar10,0,10,param_1 + 0x140);
          if ((iVar6 == 0) && (*(longlong *)(param_1 + 0x1128) == *(longlong *)(param_1 + 0x140))) {
            *(undefined1 *)(param_1 + 0x1db) = 1;
          }
        }
        else if (*(int *)(param_1 + 0x148) < 300) {
          *(undefined8 *)(param_1 + 0x1128) = 0;
        }
      }
      break;
    }
    FUN_1e5dd004d60(lVar9,0);
    pcVar10 = "HTTP/1.0 connection set to keep alive";
LAB_1e5dd028cc1:
    FUN_1e5dcfe9190(param_1,pcVar10);
    goto LAB_1e5dd028cc9;
  case 0x4c:
  case 0x6c:
    if (((*(char *)(param_1 + 0x1e4) == '\0') &&
        (((*(char *)(param_1 + 0xa36) != '\0' || (*(char *)(param_1 + 0xa44) != '\0')) &&
         (0xd < param_3)))) &&
       ((iVar6 = FUN_1e5dcfe8420("Last-Modified:",param_2,0xe), iVar6 != 0 &&
        (param_2 != (undefined1 *)0xfffffffffffffff2)))) {
      uVar7 = FUN_1e5dd014c90();
      *(undefined8 *)(param_1 + 0x1b0) = uVar7;
      if (*(char *)(param_1 + 0xa44) != '\0') {
        *(undefined8 *)(param_1 + 5000) = uVar7;
      }
      goto LAB_1e5dd028cc9;
    }
    if (((*(int *)(param_1 + 0x148) - 300U < 100) && (8 < param_3)) &&
       ((iVar6 = FUN_1e5dcfe8420("Location:",param_2,9), iVar6 != 0 &&
        (*(longlong *)(param_1 + 0x1b8) == 0)))) {
      pcVar10 = (char *)FUN_1e5dd027c20(param_2);
      if (pcVar10 == (char *)0x0) {
        return 0x1b;
      }
      if (*pcVar10 == '\0') goto LAB_1e5dd028ffb;
      *(char **)(param_1 + 0x1b8) = pcVar10;
      if (*(char *)(param_1 + 0xa52) != '\0') {
        lVar13 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar10);
        *(longlong *)(param_1 + 0x1c0) = lVar13;
        if (lVar13 == 0) {
          return 0x1b;
        }
        uVar8 = FUN_1e5dd02a290(param_1,lVar9);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *(undefined1 *)(param_1 + 0x1359) = 1;
      }
    }
    break;
  case 0x50:
  case 0x70:
    if (((0x10 < param_3) && (iVar6 = FUN_1e5dcfe8420("Proxy-Connection:",param_2,0x11), iVar6 != 0)
        ) && (param_2 != (undefined1 *)0xffffffffffffffef)) {
      if (((*(char *)(param_1 + 0x151) == '\n') && (*(char *)(lVar9 + 0x3b8) != '\0')) &&
         ((iVar6 = FUN_1e5dcfe8420("Proxy-Connection:",param_2,0x11), iVar6 != 0 &&
          ((0x1b < param_3 &&
           (cVar3 = FUN_1e5dd027b50(param_2,"Proxy-Connection:",0x11,"keep-alive",10), cVar3 != '\0'
           )))))) {
        FUN_1e5dd004d60(lVar9,0);
        pcVar10 = "HTTP/1.0 proxy connection set to keep alive";
      }
      else {
        if ((*(char *)(param_1 + 0x151) != '\v') ||
           ((((*(char *)(lVar9 + 0x3b8) == '\0' ||
              (iVar6 = FUN_1e5dcfe8420("Proxy-Connection:",param_2,0x11), iVar6 == 0)) ||
             (param_3 < 0x17)) ||
            (cVar3 = FUN_1e5dd027b50(param_2,"Proxy-Connection:",0x11,"close",5), cVar3 == '\0'))))
        goto LAB_1e5dd028cc9;
        FUN_1e5dd004d60(lVar9,1);
        pcVar10 = "HTTP/1.1 proxy connection set close";
      }
      goto LAB_1e5dd028cc1;
    }
    if ((*(int *)(param_1 + 0x148) == 0x197) && (0x12 < param_3)) {
      iVar6 = FUN_1e5dcfe8420("Proxy-authenticate:",param_2,0x13);
      if (iVar6 != 0) {
        lVar9 = FUN_1e5dd027c20(param_2);
        if (lVar9 == 0) {
          return 0x1b;
        }
        uVar7 = 1;
        goto LAB_1e5dd0291d6;
      }
    }
    else if (param_3 < 0x10) break;
    iVar6 = FUN_1e5dcfe8420("Persistent-Auth:",param_2,0x10);
    if ((iVar6 != 0) && (*(int *)(param_1 + 0xd1c) == 4)) {
      pcVar10 = (char *)FUN_1e5dd027c20(param_2);
      if (pcVar10 == (char *)0x0) {
        return 0x1b;
      }
      iVar6 = FUN_1e5dcfe8420(pcVar10,"false",5);
      *(undefined1 *)(lVar9 + 0x611) = 1;
      *(bool *)(lVar9 + 0x610) = iVar6 != 0;
      FUN_1e5dcfe9190(param_1,"Negotiate: noauthpersist -> %d, header part: %s",iVar6 != 0,pcVar10);
LAB_1e5dd028ffb:
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar10);
    }
    break;
  case 0x52:
  case 0x72:
    if (((0xb < param_3) && (iVar6 = FUN_1e5dcfe8420("Retry-After:",param_2,0xc), iVar6 != 0)) &&
       (puVar2 = param_2 + 0xc, puVar2 != (undefined1 *)0x0)) {
      local_res8 = 0;
      FUN_1e5dd014aa0(puVar2,0,10,&local_res8);
      if (local_res8 == 0) {
        lVar9 = FUN_1e5dd014c90(puVar2);
        lVar13 = FUN_1e5dd0d5d34(0);
        if ((lVar9 != -1) && (lVar13 < lVar9)) {
          local_res8 = lVar9 - lVar13;
        }
      }
      if (local_res8 < 0) {
        *(undefined8 *)(param_1 + 0x13c0) = 0;
      }
      else {
        if (0x5460 < local_res8) {
          local_res8 = 0x5460;
        }
        *(longlong *)(param_1 + 0x13c0) = local_res8;
      }
      goto LAB_1e5dd028cc9;
    }
    break;
  case 0x53:
  case 0x73:
    if ((((*(longlong *)(param_1 + 0xa78) != 0) && (*(char *)(param_1 + 0x1363) != '\0')) &&
        (10 < param_3)) &&
       ((iVar6 = FUN_1e5dcfe8420("Set-Cookie:",param_2,0xb), iVar6 != 0 &&
        (param_2 + 0xb != (undefined1 *)0x0)))) {
      pcVar10 = *(char **)(param_1 + 0x1310);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = *(char **)(lVar9 + 0x68);
      }
      if ((((*(byte *)(*(longlong *)(lVar9 + 0x3e0) + 0x94) & 2) == 0) &&
          (iVar6 = FUN_1e5dcfe83b0("localhost",pcVar10), iVar6 == 0)) &&
         (iVar6 = strcmp(pcVar10,"127.0.0.1"), iVar6 != 0)) {
        lVar9 = 0;
        do {
          lVar13 = lVar9 + 1;
          if (pcVar10[lVar9] != (&DAT_1e5dd269950)[lVar9]) {
            uVar11 = 0;
            goto LAB_1e5dd0293e6;
          }
          lVar9 = lVar13;
        } while (lVar13 != 4);
      }
      uVar11 = 1;
LAB_1e5dd0293e6:
      FUN_1e5dcff7940(param_1,2,2);
      FUN_1e5dcfed900(param_1,*(undefined8 *)(param_1 + 0xa78),1,0,param_2 + 0xb,pcVar10,
                      *(undefined8 *)(param_1 + 0x11b0),uVar11);
      FUN_1e5dcff7980(param_1,2);
      goto LAB_1e5dd028cc9;
    }
    if (((((*(longlong *)(param_1 + 0xa80) != 0) &&
          (cVar3 = FUN_1e5dd002db0(lVar9,0), cVar3 != '\0')) && (0x19 < param_3)) &&
        ((iVar6 = FUN_1e5dcfe8420("Strict-Transport-Security:",param_2,0x1a), iVar6 != 0 &&
         (param_2 != (undefined1 *)0xffffffffffffffe6)))) &&
       (iVar6 = FUN_1e5dcff9030(*(undefined8 *)(param_1 + 0xa80),*(undefined8 *)(lVar9 + 0x68)),
       iVar6 != 0)) {
      FUN_1e5dcfe9190(param_1,"Illegal STS header skipped");
    }
    break;
  case 0x54:
  case 0x74:
    if (((*(char *)(param_1 + 0x1e4) == '\0') && (*(char *)(param_1 + 0x1352) != '\x05')) &&
       ((*(int *)(param_1 + 0x148) != 0x130 && (0x11 < param_3)))) {
      iVar6 = FUN_1e5dcfe8420("Transfer-Encoding:",param_2,0x12);
      if ((iVar6 != 0) && (param_2 + 0x12 != (undefined1 *)0x0)) {
        uVar8 = FUN_1e5dcff7220(param_1,param_2 + 0x12,1);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        if ((*(char *)(param_1 + 0x1e5) == (char)uVar8) &&
           (*(char *)(param_1 + 0xa53) != (char)uVar8)) {
          FUN_1e5dd004d60(lVar9,1);
          *(undefined1 *)(param_1 + 0x1e7) = 1;
        }
        goto LAB_1e5dd028cc9;
      }
    }
    else if (param_3 < 8) break;
    iVar6 = FUN_1e5dcfe8420("Trailer:",param_2,8);
    if ((iVar6 != 0) && (param_2 != (undefined1 *)0xfffffffffffffff8)) {
      *(undefined1 *)(param_1 + 0x1e6) = 1;
      goto LAB_1e5dd028cc9;
    }
    break;
  case 0x57:
  case 0x77:
    if (((*(int *)(param_1 + 0x148) == 0x191) && (0x10 < param_3)) &&
       (iVar6 = FUN_1e5dcfe8420("WWW-Authenticate:",param_2,0x11), iVar6 != 0)) {
      lVar9 = FUN_1e5dd027c20(param_2);
      if (lVar9 == 0) {
        return 0x1b;
      }
      uVar7 = 0;
LAB_1e5dd0291d6:
      uVar5 = FUN_1e5dd027f40(param_1,uVar7,lVar9);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar9);
      return (ulonglong)uVar5;
    }
  }
  if ((*(uint *)(*(longlong *)(lVar9 + 0x3e0) + 0x94) & 0x40000) == 0) {
LAB_1e5dd028cc9:
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_1e5dd02c3b0(param_1,param_2);
  }
  return uVar8;
}

