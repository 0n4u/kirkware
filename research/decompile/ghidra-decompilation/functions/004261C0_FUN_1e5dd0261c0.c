/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0261c0
 * RVA: 0x4261C0
 * Ghidra symbol: FUN_1e5dd0261c0
 * Signature: undefined FUN_1e5dd0261c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0261c0(longlong param_1,undefined1 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  char *pcVar11;
  longlong lVar12;
  char cVar13;
  undefined1 *puVar14;
  undefined *puVar15;
  undefined1 auStack_188 [32];
  char *local_168;
  undefined1 *local_160;
  undefined1 *local_158;
  undefined1 *local_150;
  char *local_148;
  undefined1 *local_140;
  undefined1 *local_138;
  undefined1 *local_130;
  char *local_128;
  char *local_120;
  undefined1 *local_118;
  char *local_108;
  char *local_100;
  undefined1 *local_f8;
  undefined1 local_f0 [32];
  char *local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  undefined1 local_98 [80];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_188;
  lVar10 = *(longlong *)(param_1 + 0x18);
  *param_2 = 1;
  local_d0 = "";
  local_f8 = (undefined1 *)0x0;
  if ((((*(char *)(lVar10 + 0x7dc) != '\x02') && (*(char *)(lVar10 + 0x7dc) == '\x03')) &&
      (cVar3 = FUN_1e5dd002c30(param_1), cVar3 != '\x14')) &&
     ((*(char *)(lVar10 + 0x3bc) != '\0' && (*(char *)(lVar10 + 0x3bb) == '\0')))) {
    return 1;
  }
  iVar6 = FUN_1e5dd034f60(param_1);
  if ((iVar6 != 0) || (iVar6 = FUN_1e5dd029640(param_1,lVar10), iVar6 != 0)) goto LAB_1e5dd026bff;
  lVar7 = FUN_1e5dd032ca0(param_1,"User-Agent",10);
  if (lVar7 != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12e0));
    *(undefined8 *)(param_1 + 0x12e0) = 0;
  }
  cVar3 = *(char *)(param_1 + 0x1352);
  if (((*(byte *)(*(longlong *)(lVar10 + 0x3e0) + 0x94) & 7) != 0) &&
     (*(char *)(param_1 + 0x1369) != '\0')) {
    cVar3 = '\x04';
  }
  puVar15 = *(undefined **)(param_1 + 0x7e0);
  if (puVar15 != (undefined *)0x0) goto LAB_1e5dd02630b;
  if (*(char *)(param_1 + 0x1ea) == '\0') {
    switch(cVar3) {
    default:
      puVar15 = &DAT_1e5dd268a58;
      break;
    case '\x01':
    case '\x02':
    case '\x03':
      puVar15 = &DAT_1e5dd268a4c;
      break;
    case '\x04':
      puVar15 = &DAT_1e5dd268a54;
      break;
    case '\x05':
      goto switchD_1e5dd0262f0_caseD_5;
    }
  }
  else {
switchD_1e5dd0262f0_caseD_5:
    puVar15 = &DAT_1e5dd268a5c;
  }
LAB_1e5dd02630b:
  pcVar8 = *(char **)(param_1 + 0x11b0);
  local_108 = (char *)0x0;
  if ((*(longlong *)(param_1 + 0x11b8) != 0) &&
     (local_100 = pcVar8, pcVar8 = (char *)FUN_1e5dcfe99d0("%s?%s",pcVar8), local_108 = pcVar8,
     pcVar8 == (char *)0x0)) {
    return 0x1b;
  }
  pbVar1 = (byte *)(param_1 + 0xd28);
  pbVar2 = (byte *)(param_1 + 0xd18);
  local_100 = pcVar8;
  if ((((*(char *)(lVar10 + 0x3b8) == '\0') || (*(char *)(lVar10 + 0x3ba) == '\0')) &&
      (*(longlong *)(param_1 + 0x1328) == 0)) &&
     ((((*pbVar2 & 4) == 0 && ((*pbVar1 & 4) == 0)) && (*(longlong *)(param_1 + 0x8c0) == 0)))) {
    *(undefined1 *)(param_1 + 0xd24) = 1;
    *(undefined1 *)(param_1 + 0xd34) = 1;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_108);
  }
  else {
    if ((*(int *)pbVar2 != 0) && (*(int *)(param_1 + 0xd1c) == 0)) {
      *(int *)(param_1 + 0xd1c) = *(int *)pbVar2;
    }
    if ((*(int *)pbVar1 != 0) && (*(int *)(param_1 + 0xd2c) == 0)) {
      *(int *)(param_1 + 0xd2c) = *(int *)pbVar1;
    }
    if ((*(char *)(lVar10 + 0x3b8) == '\0') || (*(char *)(lVar10 + 0x3bb) != '\0')) {
      *(undefined1 *)(param_1 + 0xd34) = 1;
      iVar6 = 0;
    }
    else {
      local_160 = (undefined1 *)CONCAT71(local_160._1_7_,1);
      local_168 = pcVar8;
      iVar6 = FUN_1e5dd02b060(param_1,lVar10,pbVar1,puVar15);
      if (iVar6 != 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_108);
        goto LAB_1e5dd026bff;
      }
    }
    cVar13 = FUN_1e5dd038650(param_1);
    if ((cVar13 == '\0') && (*(char *)(lVar10 + 0x3cb) == '\0')) {
      *(undefined1 *)(param_1 + 0xd24) = 1;
    }
    else {
      local_160 = (undefined1 *)((ulonglong)local_160 & 0xffffffffffffff00);
      local_168 = local_100;
      iVar6 = FUN_1e5dd02b060(param_1,lVar10,pbVar2,puVar15);
    }
    if ((((*(char *)(param_1 + 0xd25) == '\0') || (*(char *)(param_1 + 0xd24) != '\0')) &&
        ((*(char *)(param_1 + 0xd35) == '\0' || (*(char *)(param_1 + 0xd34) != '\0')))) ||
       ((cVar3 == '\0' || (cVar3 == '\x05')))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    *(undefined1 *)(param_1 + 0x1eb) = uVar4;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_108);
    if (iVar6 != 0) goto LAB_1e5dd026bff;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1300));
  *(undefined8 *)(param_1 + 0x1300) = 0;
  if ((*(longlong *)(param_1 + 0x11c8) != 0) &&
     (lVar7 = FUN_1e5dd032ca0(param_1,"Referer",7), lVar7 == 0)) {
    lVar7 = FUN_1e5dcfe99d0("Referer: %s\r\n",*(undefined8 *)(param_1 + 0x11c8));
    *(longlong *)(param_1 + 0x1300) = lVar7;
    if (lVar7 == 0) {
      return 0x1b;
    }
  }
  lVar7 = FUN_1e5dd032ca0(param_1,"Accept-Encoding",0xf);
  if ((lVar7 == 0) && (*(longlong *)(param_1 + 0x808) != 0)) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12e8));
    *(undefined8 *)(param_1 + 0x12e8) = 0;
    lVar7 = FUN_1e5dcfe99d0("Accept-Encoding: %s\r\n",*(undefined8 *)(param_1 + 0x808));
    *(longlong *)(param_1 + 0x12e8) = lVar7;
    if (lVar7 == 0) {
      return 0x1b;
    }
  }
  else {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12e8));
    *(undefined8 *)(param_1 + 0x12e8) = 0;
  }
  lVar7 = FUN_1e5dd032ca0(param_1,&DAT_1e5dd267e94,2);
  if ((lVar7 == 0) && (*(char *)(param_1 + 0xa53) != '\0')) {
    lVar7 = FUN_1e5dd032ca0(param_1,"Connection",10);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1320));
    *(undefined8 *)(param_1 + 0x1320) = 0;
    pcVar8 = (char *)0x0;
    if (lVar7 == 0) {
LAB_1e5dd0265d8:
      puVar14 = &DAT_1e5dd243c45;
    }
    else {
      pcVar8 = (char *)FUN_1e5dd027c20(lVar7);
      if (pcVar8 == (char *)0x0) {
        return 0x1b;
      }
      if (*pcVar8 == '\0') goto LAB_1e5dd0265d8;
      puVar14 = &DAT_1e5dd26d1d8;
    }
    pcVar11 = "";
    if (pcVar8 != (char *)0x0) {
      pcVar11 = pcVar8;
    }
    uVar9 = FUN_1e5dcfe99d0("Connection: %s%sTE\r\nTE: gzip\r\n",pcVar11,puVar14);
    *(undefined8 *)(param_1 + 0x1320) = uVar9;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar8);
    if (*(longlong *)(param_1 + 0x1320) == 0) {
      return 0x1b;
    }
  }
  bVar5 = FUN_1e5dd002c30(param_1);
  if (bVar5 == 0) {
    if (*(char *)(param_1 + 0x1351) == '\n') {
LAB_1e5dd02663a:
      cVar13 = '\0';
    }
    else {
      bVar5 = *(byte *)(*(longlong *)(param_1 + 0x18) + 0x7e0);
      if (bVar5 == 10) {
        cVar13 = '\0';
      }
      else if (*(char *)(param_1 + 0x1350) == '\x01') {
        if (10 < bVar5) goto LAB_1e5dd02663a;
        cVar13 = '\0';
      }
      else {
        cVar13 = '\x01';
      }
    }
    bVar5 = cVar13 + 10;
  }
  if (bVar5 == 0xb) {
    local_108 = "1.1";
  }
  else if (bVar5 == 0x14) {
    local_108 = "2";
  }
  else {
    local_108 = "1.0";
    if (bVar5 == 0x1e) {
      local_108 = "3";
    }
  }
  iVar6 = FUN_1e5dd02b470(param_1,cVar3);
  if (iVar6 != 0) goto LAB_1e5dd026bff;
  if (((cVar3 == '\x01') || (cVar3 == '\x04')) && (*(longlong *)(param_1 + 0x1128) != 0)) {
    if (*(longlong *)(param_1 + 0x1128) < 0) {
      *(undefined8 *)(param_1 + 0x1128) = 0;
    }
    else if ((*(char *)(param_1 + 0x1eb) == '\0') && (iVar6 = FUN_1e5dcfe7550(param_1), iVar6 != 0))
    {
      FUN_1e5dcfe90a0(param_1,"Unable to resume from offset %lld",*(undefined8 *)(param_1 + 0x1128))
      ;
      goto LAB_1e5dd026bff;
    }
  }
  lVar7 = FUN_1e5dd032ca0(param_1,"Transfer-Encoding",0x11);
  if (lVar7 == 0) {
    lVar7 = FUN_1e5dcfe7800(param_1);
    if (-1 < lVar7) goto LAB_1e5dd026776;
    if (bVar5 < 0xb) {
      FUN_1e5dcfe90a0(param_1,"Chunky upload is not supported by HTTP 1.0");
      return 0x19;
    }
    *(bool *)(param_1 + 0x1e8) = bVar5 < 0x14;
    local_d0 = "Transfer-Encoding: chunked\r\n";
    if (bVar5 >= 0x14) {
      local_d0 = "";
    }
  }
  else {
    local_168 = (char *)0x7;
    cVar13 = FUN_1e5dd027b50(lVar7,"Transfer-Encoding:",0x12,"chunked");
    *(char *)(param_1 + 0x1e8) = cVar13;
    if ((cVar13 != '\0') && (0x13 < bVar5)) {
      FUN_1e5dcfe9190(param_1,
                      "suppressing chunked transfer encoding on connection using HTTP version 2 or higher"
                     );
LAB_1e5dd026776:
      *(undefined1 *)(param_1 + 0x1e8) = 0;
    }
  }
  lVar7 = FUN_1e5dd032ca0(param_1,"Accept",6);
  local_100 = "Accept: */*\r\n";
  if (lVar7 != 0) {
    local_100 = (char *)0x0;
  }
  if (*(char *)(param_1 + 0x1360) != '\0') {
    if (((cVar3 == '\0') || (cVar3 == '\x05')) &&
       (lVar7 = FUN_1e5dd032ca0(param_1,"Range",5), lVar7 == 0)) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12f8));
      uVar9 = FUN_1e5dcfe99d0("Range: bytes=%s\r\n",*(undefined8 *)(param_1 + 0x1120));
      *(undefined8 *)(param_1 + 0x12f8) = uVar9;
    }
    else if (((cVar3 == '\x01') || (cVar3 == '\x04')) &&
            (lVar7 = FUN_1e5dd032ca0(param_1,"Content-Range",0xd), lVar7 == 0)) {
      lVar7 = FUN_1e5dcfe7800(param_1);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12f8));
      if (*(longlong *)(param_1 + 0x330) < 0) {
        lVar12 = lVar7 + -1;
        pcVar8 = "Content-Range: bytes 0-%lld/%lld\r\n";
LAB_1e5dd02690f:
        lVar7 = FUN_1e5dcfe99d0(pcVar8,lVar12,lVar7);
      }
      else {
        if (*(longlong *)(param_1 + 0x1128) == 0) {
          lVar12 = *(longlong *)(param_1 + 0x1120);
          pcVar8 = "Content-Range: bytes %s/%lld\r\n";
          goto LAB_1e5dd02690f;
        }
        if (*(char *)(param_1 + 0x1eb) == '\0') {
          lVar7 = lVar7 + *(longlong *)(param_1 + 0x1128);
        }
        else {
          lVar7 = *(longlong *)(param_1 + 0x1160);
        }
        lVar7 = FUN_1e5dcfe99d0("Content-Range: bytes %s%lld/%lld\r\n",
                                *(undefined8 *)(param_1 + 0x1120),lVar7 + -1);
      }
      *(longlong *)(param_1 + 0x12f8) = lVar7;
      if (lVar7 == 0) {
        return 0x1b;
      }
    }
  }
  FUN_1e5dcfe85a0(local_f0,0x100000);
  FUN_1e5dcfe85c0(param_1 + 0xc60);
  iVar6 = FUN_1e5dcfe8520(local_f0,&DAT_1e5dd1b7a10,puVar15);
  if ((iVar6 == 0) && (iVar6 = FUN_1e5dd02ad20(param_1,lVar10,local_f0), iVar6 == 0)) {
    if ((*(char *)(lVar10 + 0x3bf) != '\0') &&
       ((lVar7 = FUN_1e5dd032ca0(param_1,"Alt-Used",8), lVar7 == 0 &&
        (local_f8 = (undefined1 *)
                    FUN_1e5dcfe99d0("Alt-Used: %s:%d\r\n",*(undefined8 *)(lVar10 + 0x98),
                                    *(undefined4 *)(lVar10 + 2000)), local_f8 == (undefined1 *)0x0))
       )) {
      FUN_1e5dcfe8570(local_f0);
      return 0x1b;
    }
    if ((((*(char *)(lVar10 + 0x3b8) == '\0') || (*(char *)(lVar10 + 0x3bb) != '\0')) ||
        (lVar7 = FUN_1e5dd032ca0(param_1,"Proxy-Connection",0x10), lVar7 != 0)) ||
       (lVar7 = FUN_1e5dd027ac0(param_1,lVar10,"Proxy-Connection",0x10), lVar7 != 0)) {
      local_c8 = "";
    }
    else {
      local_c8 = "Proxy-Connection: Keep-Alive\r\n";
    }
    if ((*(longlong *)(param_1 + 0x11c8) == 0) ||
       (local_130 = *(undefined1 **)(param_1 + 0x1300), local_130 == (undefined1 *)0x0)) {
      local_130 = &DAT_1e5dd243c45;
    }
    if (((*(char **)(param_1 + 0x808) == (char *)0x0) || (**(char **)(param_1 + 0x808) == '\0')) ||
       (local_138 = *(undefined1 **)(param_1 + 0x12e8), local_138 == (undefined1 *)0x0)) {
      local_138 = &DAT_1e5dd243c45;
    }
    local_140 = &DAT_1e5dd243c45;
    if (*(undefined1 **)(param_1 + 0x1320) != (undefined1 *)0x0) {
      local_140 = *(undefined1 **)(param_1 + 0x1320);
    }
    if (((*(char **)(param_1 + 0x858) == (char *)0x0) || (**(char **)(param_1 + 0x858) == '\0')) ||
       (local_150 = *(undefined1 **)(param_1 + 0x12e0), local_150 == (undefined1 *)0x0)) {
      local_150 = &DAT_1e5dd243c45;
    }
    if ((*(char *)(param_1 + 0x1360) == '\0') ||
       (local_158 = *(undefined1 **)(param_1 + 0x12f8), local_158 == (undefined1 *)0x0)) {
      local_158 = &DAT_1e5dd243c45;
    }
    local_160 = &DAT_1e5dd243c45;
    if (*(undefined1 **)(param_1 + 0x12f0) != (undefined1 *)0x0) {
      local_160 = *(undefined1 **)(param_1 + 0x12f0);
    }
    local_168 = "";
    if (*(char **)(param_1 + 0x1338) != (char *)0x0) {
      local_168 = *(char **)(param_1 + 0x1338);
    }
    puVar14 = &DAT_1e5dd243c45;
    if (*(undefined1 **)(param_1 + 0x1308) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(param_1 + 0x1308);
    }
    local_118 = &DAT_1e5dd243c45;
    if (local_f8 != (undefined1 *)0x0) {
      local_118 = local_f8;
    }
    local_148 = "";
    if (local_100 != (char *)0x0) {
      local_148 = local_100;
    }
    local_120 = local_d0;
    local_128 = local_c8;
    iVar6 = FUN_1e5dcfe8520(local_f0," HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s%s",local_108,puVar14);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12f0));
    *(undefined8 *)(param_1 + 0x12f0) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1338));
    *(undefined8 *)(param_1 + 0x1338) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_f8);
    if (iVar6 == 0) {
      cVar13 = FUN_1e5dd002db0(lVar10,0);
      if (((cVar13 == '\0') && (bVar5 < 0x14)) && (*(char *)(param_1 + 0x1350) == '\x03')) {
        FUN_1e5dcfe8570(local_f0);
        return 1;
      }
      iVar6 = FUN_1e5dd028810(param_1,lVar10,local_f0);
      if (iVar6 == 0) {
        if (*(char *)(param_1 + 0xa36) != '\0') {
          iVar6 = FUN_1e5dd014ce0(*(undefined8 *)(param_1 + 0x518),&local_c0);
          if (iVar6 != 0) {
            FUN_1e5dcfe90a0(param_1,"Invalid TIMEVALUE");
            goto LAB_1e5dd026bf6;
          }
          cVar13 = *(char *)(param_1 + 0xa36);
          if (cVar13 == '\x01') {
            pcVar8 = "If-Modified-Since";
            uVar9 = 0x11;
          }
          else if (cVar13 == '\x02') {
            pcVar8 = "If-Unmodified-Since";
            uVar9 = 0x13;
          }
          else {
            if (cVar13 != '\x03') {
              FUN_1e5dcfe8570(local_f0);
              return 0x2b;
            }
            pcVar8 = "Last-Modified";
            uVar9 = 0xd;
          }
          lVar10 = FUN_1e5dd032ca0(param_1,pcVar8,uVar9);
          if (lVar10 == 0) {
            if (local_a8 == 0) {
              local_a8 = 6;
            }
            else {
              local_a8 = local_a8 + -1;
            }
            local_138 = (undefined1 *)CONCAT44(local_138._4_4_,local_c0);
            local_140 = (undefined1 *)CONCAT44(local_140._4_4_,local_bc);
            local_148 = (char *)CONCAT44(local_148._4_4_,local_b8);
            local_150 = (undefined1 *)CONCAT44(local_150._4_4_,local_ac + 0x76c);
            local_158 = (&PTR_DAT_1e5dd1b6e40)[local_b0];
            local_160 = (undefined1 *)CONCAT44(local_160._4_4_,local_b4);
            local_168 = (&PTR_DAT_1e5dd1b6e00)[local_a8];
            FUN_1e5dcfe9aa0(local_98,0x50,"%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",pcVar8);
            iVar6 = FUN_1e5dcfe8500(local_f0,local_98);
            if (iVar6 != 0) goto LAB_1e5dd026d74;
          }
        }
        iVar6 = FUN_1e5dd027580(param_1,0,bVar5,local_f0);
        if ((iVar6 == 0) && (iVar6 = FUN_1e5dd02a420(param_1,local_f0,bVar5,cVar3), iVar6 == 0)) {
          iVar6 = FUN_1e5dcffe9c0(param_1,local_f0,bVar5);
        }
      }
LAB_1e5dd026d74:
      FUN_1e5dcfe8570(local_f0);
      if (iVar6 == 0) {
        if (bVar5 < 0x14) {
          return 0;
        }
        if (*(char *)(param_1 + 0x1e8) != '\0') {
          *(undefined1 *)(param_1 + 0x1e8) = 0;
          return 0;
        }
        return 0;
      }
      goto LAB_1e5dd026bff;
    }
  }
LAB_1e5dd026bf6:
  FUN_1e5dcfe8570(local_f0);
LAB_1e5dd026bff:
  if (iVar6 == 100) {
    FUN_1e5dcfe90a0(param_1,"HTTP request too large");
  }
  return iVar6;
}

