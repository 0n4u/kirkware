/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff1790
 * RVA: 0x3F1790
 * Ghidra symbol: FUN_1e5dcff1790
 * Signature: undefined FUN_1e5dcff1790(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1e5dcff1790(longlong param_1,longlong param_2,SOCKET param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  SOCKET s;
  u_short uVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  char *pcVar8;
  u_short hostshort;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_348 [32];
  longlong **local_328;
  undefined8 local_320;
  int local_318;
  longlong local_310;
  longlong *local_308;
  undefined1 *local_300;
  undefined1 *local_2f8;
  undefined1 *local_2f0;
  SOCKET local_2e8;
  sockaddr local_2d8;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_348;
  iVar10 = 0;
  hostshort = *(u_short *)(param_1 + 0xa2e);
  uVar11 = (uint)*(ushort *)(param_1 + 0xa30);
  local_2f0 = *(undefined1 **)(param_1 + 0x7f8);
  local_2f8 = *(undefined1 **)(param_1 + 0x800);
  puVar6 = *(undefined1 **)(param_1 + 0x7f0);
  if (local_2f0 != (undefined1 *)0x0) {
    puVar6 = local_2f0;
  }
  local_308 = (longlong *)0x0;
  local_300 = *(undefined1 **)(param_1 + 0x7f0);
  if (local_2f8 != (undefined1 *)0x0) {
    local_300 = local_2f8;
  }
  if (puVar6 == (undefined1 *)0x0) {
    if ((local_300 == (undefined1 *)0x0) && (hostshort == 0)) {
      return 0;
    }
  }
  else {
    uVar5 = 0xffffffffffffffff;
    do {
      uVar5 = uVar5 + 1;
    } while (puVar6[uVar5] != '\0');
    if (0xfe < uVar5) {
      return 0x2b;
    }
  }
  local_2d8.sa_family = 0;
  local_2d8.sa_data[0] = '\0';
  local_2d8.sa_data[1] = '\0';
  local_2d8.sa_data[2] = '\0';
  local_2d8.sa_data[3] = '\0';
  local_2d8.sa_data[4] = '\0';
  local_2d8.sa_data[5] = '\0';
  local_2d8.sa_data[6] = '\0';
  local_2d8.sa_data[7] = '\0';
  local_2d8.sa_data[8] = '\0';
  local_2d8.sa_data[9] = '\0';
  local_2d8.sa_data[10] = '\0';
  local_2d8.sa_data[0xb] = '\0';
  local_2d8.sa_data[0xc] = '\0';
  local_2d8.sa_data[0xd] = '\0';
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_298 = 0;
  uStack_290 = 0;
  local_288 = 0;
  uStack_280 = 0;
  local_278 = 0;
  uStack_270 = 0;
  local_268 = 0;
  uStack_260 = 0;
  local_310 = param_2;
  local_2e8 = param_3;
  if ((puVar6 == (undefined1 *)0x0) && (local_300 == (undefined1 *)0x0)) {
    if (param_4 == 0x17) {
      local_2d8.sa_family = 0x17;
      local_2d8.sa_data[0] = '\0';
      local_2d8.sa_data[1] = '\0';
      local_2d8.sa_data[2] = '\0';
      local_2d8.sa_data[3] = '\0';
      local_2d8.sa_data[4] = '\0';
      local_2d8.sa_data[5] = '\0';
      uVar2 = htons(hostshort);
      local_2d8.sa_data[0] = (char)uVar2;
      local_2d8.sa_data[1] = (char)(uVar2 >> 8);
      iVar10 = 0x1c;
    }
    else if (param_4 == 2) {
      local_2d8.sa_family = 2;
      local_2d8.sa_data[0] = '\0';
      local_2d8.sa_data[1] = '\0';
      local_2d8.sa_data[2] = '\0';
      local_2d8.sa_data[3] = '\0';
      local_2d8.sa_data[4] = '\0';
      local_2d8.sa_data[5] = '\0';
      uVar2 = htons(hostshort);
      local_2d8.sa_data[0] = (char)uVar2;
      local_2d8.sa_data[1] = (char)(uVar2 >> 8);
      iVar10 = 0x10;
      param_2 = local_310;
    }
    goto LAB_1e5dcff1b4e;
  }
  local_258._0_1_ = 0;
  FUN_1e5dd16b110((undefined1 *)((longlong)&local_258 + 1),0,0xff);
  local_318 = 0;
  if (local_2f8 == (undefined1 *)0x0) {
    local_328 = (longlong **)&local_258;
    local_320 = 0x100;
    iVar4 = FUN_1e5dcc15a70(param_4,param_5,*(undefined4 *)(local_310 + 0x7d4),puVar6);
    if (iVar4 == 0) goto LAB_1e5dcff1994;
    if (iVar4 == 1) {
      return 1;
    }
    if (iVar4 == 2) {
      local_300 = (undefined1 *)&local_258;
      local_328 = (longlong **)CONCAT44(local_328._4_4_,param_4);
      FUN_1e5dcfe9190(param_1,"Local Interface %s is ip %s using address family %i",puVar6,
                      &local_258);
      local_318 = 1;
    }
    if ((local_2f0 == (undefined1 *)0x0) || (local_2f8 != (undefined1 *)0x0)) goto LAB_1e5dcff19ce;
    iVar9 = local_318;
    if (iVar4 == 2) goto LAB_1e5dcff1a9b;
LAB_1e5dcff1b3f:
    param_2 = local_310;
    puVar6 = local_300;
    if (iVar9 != 0) {
LAB_1e5dcff1b4e:
      s = local_2e8;
      iVar4 = bind(local_2e8,&local_2d8,iVar10);
      while( true ) {
        if (-1 < iVar4) {
          FUN_1e5dcfe9190(param_1,"Local port: %hu",hostshort);
          *(undefined1 *)(param_2 + 0x3cc) = 1;
          return 0;
        }
        uVar11 = uVar11 - 1;
        if (((int)uVar11 < 1) || (hostshort = hostshort + 1, hostshort == 0)) break;
        FUN_1e5dcfe9190(param_1,"Bind to local port %d failed, trying next",hostshort - 1);
        uVar2 = ntohs(hostshort);
        local_2d8.sa_data[0] = (char)uVar2;
        local_2d8.sa_data[1] = (char)(uVar2 >> 8);
        iVar4 = bind(s,&local_2d8,iVar10);
      }
      iVar10 = WSAGetLastError();
      *(int *)(param_1 + 0xcb0) = iVar10;
      uVar7 = FUN_1e5dd0126f0(iVar10,local_158,0x100);
      FUN_1e5dcfe90a0(param_1,"bind failed with errno %d: %s",iVar10,uVar7);
      return 0x2d;
    }
  }
  else {
LAB_1e5dcff1994:
    if ((local_2f0 != (undefined1 *)0x0) && (local_2f8 == (undefined1 *)0x0)) {
      iVar10 = WSAGetLastError();
      *(int *)(param_1 + 0xcb0) = iVar10;
      local_328 = (longlong **)FUN_1e5dd0126f0(iVar10,local_158,0x100);
      pcVar8 = "Couldn\'t bind to interface \'%s\' with errno %d: %s";
      goto LAB_1e5dcff1c3e;
    }
LAB_1e5dcff19ce:
    puVar6 = local_300;
    uVar1 = *(undefined1 *)(local_310 + 0x7df);
    if (param_4 == 2) {
      *(undefined1 *)(local_310 + 0x7df) = 1;
    }
    else if (param_4 == 0x17) {
      *(undefined1 *)(local_310 + 0x7df) = 2;
    }
    local_328 = &local_308;
    iVar4 = FUN_1e5dd013f40(param_1,local_300,0x50);
    if (iVar4 == 1) {
      FUN_1e5dcffe170(param_1,&local_308);
    }
    *(undefined1 *)(local_310 + 0x7df) = uVar1;
    if (local_308 != (longlong *)0x0) {
      iVar4 = *(int *)(*local_308 + 4);
      FUN_1e5dd013f00(*local_308,&local_258,0x100);
      local_328 = (longlong **)&local_258;
      local_320 = CONCAT44(local_320._4_4_,iVar4);
      FUN_1e5dcfe9190(param_1,"Name \'%s\' family %i resolved to \'%s\' family %i",puVar6,param_4);
      FUN_1e5dd014580(param_1,&local_308);
      if (param_4 != iVar4) {
        return 1;
      }
      iVar9 = 1;
LAB_1e5dcff1a9b:
      if (param_4 == 0x17) {
        puVar6 = (undefined1 *)FUN_1e5dd0bdd7c(&local_258,0x25);
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        iVar10 = inet_pton(0x17,&local_258,local_2d8.sa_data + 6);
        if (0 < iVar10) {
          local_2d8.sa_family = 0x17;
          uVar2 = htons(hostshort);
          local_2d8.sa_data[0] = (char)uVar2;
          local_2d8.sa_data[1] = (char)(uVar2 >> 8);
          if (puVar6 != (undefined1 *)0x0) {
            uVar3 = FUN_1e5dd0c6c00(puVar6,0,10);
            uStack_2c0 = CONCAT44(uStack_2c0._4_4_,uVar3);
          }
        }
        iVar10 = 0x1c;
      }
      else if ((param_4 == 2) && (iVar4 = inet_pton(2,&local_258,local_2d8.sa_data + 2), 0 < iVar4))
      {
        local_2d8.sa_family = 2;
        uVar2 = htons(hostshort);
        local_2d8.sa_data[0] = (char)uVar2;
        local_2d8.sa_data[1] = (char)(uVar2 >> 8);
        iVar10 = 0x10;
      }
      goto LAB_1e5dcff1b3f;
    }
  }
  *(undefined1 *)(param_1 + 0x135b) = 0;
  iVar10 = WSAGetLastError();
  *(int *)(param_1 + 0xcb0) = iVar10;
  local_328 = (longlong **)FUN_1e5dd0126f0(iVar10,local_158,0x100);
  pcVar8 = "Couldn\'t bind to \'%s\' with errno %d: %s";
LAB_1e5dcff1c3e:
  FUN_1e5dcfe90a0(param_1,pcVar8,puVar6,iVar10);
  return 0x2d;
}

