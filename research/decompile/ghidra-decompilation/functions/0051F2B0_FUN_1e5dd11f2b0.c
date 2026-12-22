/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11f2b0
 * RVA: 0x51F2B0
 * Ghidra symbol: FUN_1e5dd11f2b0
 * Signature: undefined FUN_1e5dd11f2b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd11f2b0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                   longlong param_5,longlong param_6,longlong *param_7)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  char *pcVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  longlong lVar14;
  longlong *_Buf1;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 auStack_2c8 [32];
  longlong local_2a8;
  longlong local_2a0;
  ulonglong local_298;
  longlong *local_290;
  undefined1 local_288 [128];
  undefined1 local_208 [384];
  longlong *local_88;
  undefined1 local_80 [16];
  undefined1 local_70 [24];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2c8;
  iVar5 = 0;
  local_88 = param_7;
  if (param_1 == (longlong *)0x0) {
    return -0x1480;
  }
  local_290 = param_1;
  pcVar6 = (char *)FUN_1e5dd0bde40(param_4);
  if (((pcVar6 == (char *)0x0) ||
      (pcVar7 = (char *)FUN_1e5dd0bde40(param_4,param_3), pcVar7 == (char *)0x0)) ||
     (pcVar7 <= pcVar6)) {
    return -0x1080;
  }
  lVar10 = -1;
  lVar14 = -1;
  do {
    pcVar8 = (char *)(param_2 + 1 + lVar14);
    lVar14 = lVar14 + 1;
  } while (*pcVar8 != '\0');
  pcVar8 = pcVar6 + lVar14;
  cVar2 = pcVar6[lVar14];
  if (cVar2 == ' ') {
    cVar2 = pcVar8[1];
    pcVar8 = pcVar8 + 1;
  }
  if (cVar2 == '\r') {
    cVar2 = pcVar8[1];
    pcVar8 = pcVar8 + 1;
  }
  if (cVar2 != '\n') {
    return -0x1080;
  }
  pcVar6 = pcVar8 + 1;
  do {
    pcVar11 = (char *)(param_3 + 1 + lVar10);
    lVar10 = lVar10 + 1;
  } while (*pcVar11 != '\0');
  cVar2 = pcVar7[lVar10];
  pcVar11 = pcVar7 + lVar10;
  if (cVar2 == ' ') {
    cVar2 = pcVar11[1];
    pcVar11 = pcVar11 + 1;
  }
  if (cVar2 == '\r') {
    cVar2 = pcVar11[1];
    pcVar11 = pcVar11 + 1;
  }
  pcVar9 = pcVar11 + 1;
  if (cVar2 != '\n') {
    pcVar9 = pcVar11;
  }
  bVar1 = false;
  *local_88 = (longlong)pcVar9 - param_4;
  iVar4 = 0;
  if ((0x15 < (longlong)pcVar7 - (longlong)pcVar6) &&
     (iVar3 = memcmp(pcVar6,"Proc-Type: 4,ENCRYPTED",0x16), iVar4 = iVar5, iVar3 == 0)) {
    pcVar6 = pcVar8 + 0x17;
    bVar1 = true;
    cVar2 = *pcVar6;
    if (cVar2 == '\r') {
      cVar2 = pcVar8[0x18];
      pcVar6 = pcVar8 + 0x18;
    }
    if (cVar2 != '\n') {
      return -0x1100;
    }
    _Buf1 = (longlong *)(pcVar6 + 1);
    if ((longlong)pcVar7 - (longlong)_Buf1 < 0x17) {
      if (0x11 < (longlong)pcVar7 - (longlong)_Buf1) {
LAB_1e5dd11f488:
        iVar4 = 0;
        if (((*_Buf1 == 0x6f666e492d4b4544) &&
            (iVar4 = iVar5, *(longlong *)(pcVar6 + 9) == 0x42432d534544203a)) &&
           (*(short *)(pcVar6 + 0x11) == 0x2c43)) {
          iVar4 = 0x21;
          pcVar6 = pcVar6 + 0x13;
          goto LAB_1e5dd11f4ae;
        }
      }
    }
    else {
      iVar4 = memcmp(_Buf1,"DEK-Info: DES-EDE3-CBC,",0x17);
      if (iVar4 != 0) goto LAB_1e5dd11f488;
      iVar4 = 0x25;
      pcVar6 = pcVar6 + 0x18;
LAB_1e5dd11f4ae:
      if ((longlong)pcVar7 - (longlong)pcVar6 < 0x10) {
        return -0x1200;
      }
      iVar5 = FUN_1e5dd11f9b0(pcVar6,local_80,8);
      if (iVar5 != 0) {
        return -0x1200;
      }
      _Buf1 = (longlong *)(pcVar6 + 0x10);
    }
    if ((((0xd < (longlong)pcVar7 - (longlong)_Buf1) && (*_Buf1 == 0x6f666e492d4b4544)) &&
        ((int)_Buf1[1] == 0x4541203a)) && (*(short *)((longlong)_Buf1 + 0xc) == 0x2d53)) {
      if ((longlong)pcVar7 - (longlong)_Buf1 < 0x16) {
        return -0x1280;
      }
      iVar5 = memcmp(_Buf1,"DEK-Info: AES-128-CBC,",0x16);
      if (iVar5 == 0) {
        iVar4 = 5;
      }
      else {
        iVar5 = memcmp(_Buf1,"DEK-Info: AES-192-CBC,",0x16);
        if (iVar5 == 0) {
          iVar4 = 6;
        }
        else {
          iVar5 = memcmp(_Buf1,"DEK-Info: AES-256-CBC,",0x16);
          if (iVar5 != 0) {
            return -0x1280;
          }
          iVar4 = 7;
        }
      }
      if (((longlong)pcVar7 - ((longlong)_Buf1 + 0x16) < 0x20) ||
         (iVar5 = FUN_1e5dd11f9b0((char *)((longlong)_Buf1 + 0x16),local_80,0x10), iVar5 != 0)) {
        return -0x1200;
      }
      _Buf1 = (longlong *)((longlong)_Buf1 + 0x36);
    }
    if (iVar4 == 0) {
      return -0x1280;
    }
    cVar2 = (char)*_Buf1;
    if (cVar2 == '\r') {
      cVar2 = *(char *)((longlong)_Buf1 + 1);
      _Buf1 = (longlong *)((longlong)_Buf1 + 1);
    }
    if (cVar2 != '\n') {
      return -0x1100;
    }
    pcVar6 = (char *)((longlong)_Buf1 + 1);
  }
  if (pcVar7 <= pcVar6) {
    return -0x1100;
  }
  local_2a8 = (longlong)pcVar7 - (longlong)pcVar6;
  iVar5 = FUN_1e5dd130c40(0,0,&local_298,pcVar6);
  if (iVar5 == -0x2c) {
    return -0x112c;
  }
  if (local_298 == 0) {
    return -0x1480;
  }
  lVar14 = _calloc_base(1);
  if (lVar14 == 0) {
    return -0x1180;
  }
  local_2a8 = (longlong)pcVar7 - (longlong)pcVar6;
  iVar5 = FUN_1e5dd130c40(lVar14,local_298,&local_298,pcVar6);
  uVar16 = local_298;
  if (iVar5 != 0) {
    FUN_1e5dd1016d0(lVar14,local_298);
    return iVar5 + -0x1100;
  }
  if (!bVar1) goto LAB_1e5dd11f875;
  if (param_5 == 0) {
    FUN_1e5dd1016d0(lVar14,local_298);
    return -0x1300;
  }
  if (iVar4 == 0x25) {
    FUN_1e5dd118fd0(local_208);
    local_2a8 = param_6;
    iVar5 = FUN_1e5dd11fa60(local_70,0x18,local_80,param_5);
    if ((iVar5 == 0) && (iVar5 = FUN_1e5dd119090(local_208,local_70), iVar5 == 0)) {
      local_2a8 = lVar14;
      local_2a0 = lVar14;
      iVar5 = FUN_1e5dd117c50(local_208,0,uVar16,local_80);
    }
    FUN_1e5dd118fc0(local_208);
    FUN_1e5dd1016b0(local_70,0x18);
LAB_1e5dd11f80b:
    if (iVar5 != 0) {
      FUN_1e5dd1016d0(lVar14,local_298);
      return iVar5;
    }
  }
  else {
    if (iVar4 == 0x21) {
      FUN_1e5dd119b40(local_288);
      local_2a8 = param_6;
      iVar5 = FUN_1e5dd11fa60(&local_88,8,local_80,param_5);
      if ((iVar5 == 0) && (iVar5 = FUN_1e5dd11a070(local_288,&local_88), iVar5 == 0)) {
        local_2a8 = lVar14;
        local_2a0 = lVar14;
        iVar5 = FUN_1e5dd119140(local_288,0,uVar16,local_80);
      }
      FUN_1e5dd119b30(local_288);
      FUN_1e5dd1016b0(&local_88,8);
      goto LAB_1e5dd11f80b;
    }
    if (iVar4 == 5) {
      uVar13 = 0x10;
LAB_1e5dd11f7e4:
      local_2a0 = param_6;
      local_2a8 = param_5;
      iVar5 = FUN_1e5dd11f8c0(local_80,uVar13,lVar14,local_298);
      goto LAB_1e5dd11f80b;
    }
    if (iVar4 == 6) {
      uVar13 = 0x18;
      goto LAB_1e5dd11f7e4;
    }
    if (iVar4 == 7) {
      uVar13 = 0x20;
      goto LAB_1e5dd11f7e4;
    }
  }
  uVar15 = (ulonglong)*(byte *)(lVar14 + -1 + local_298);
  if (uVar15 <= local_298) {
    uVar16 = local_298 - uVar15;
    uVar12 = uVar16;
    if (local_298 <= uVar16) {
LAB_1e5dd11f875:
      *local_290 = lVar14;
      local_290[1] = uVar16;
      return 0;
    }
    while (*(byte *)(uVar12 + lVar14) == uVar15) {
      uVar12 = uVar12 + 1;
      if (local_298 <= uVar12) {
        *local_290 = lVar14;
        local_290[1] = uVar16;
        return 0;
      }
    }
  }
  FUN_1e5dd1016d0(lVar14);
  return -0x1380;
}

