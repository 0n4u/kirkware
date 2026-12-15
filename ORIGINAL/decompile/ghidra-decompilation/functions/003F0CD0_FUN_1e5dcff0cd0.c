/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff0cd0
 * RVA: 0x3F0CD0
 * Ghidra symbol: FUN_1e5dcff0cd0
 * Signature: undefined FUN_1e5dcff0cd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

byte FUN_1e5dcff0cd0(longlong param_1,longlong param_2,undefined8 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;
  SOCKET SVar10;
  undefined8 uVar11;
  int *piVar12;
  char *pcVar13;
  ulonglong uVar14;
  undefined1 auStack_2b8 [32];
  longlong local_298;
  undefined4 local_290;
  int local_288;
  int local_284 [3];
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 local_258 [16];
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  sockaddr local_238;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  sockaddr local_1b8 [8];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2b8;
  lVar2 = *(longlong *)(param_1 + 0x10);
  local_288 = 0x80;
  if (*(char *)(param_1 + 0x24) != '\0') {
    *param_4 = 1;
    return 0;
  }
  uVar14 = 60000;
  if (*(uint *)(param_2 + 0x6d8) != 0) {
    uVar14 = (ulonglong)*(uint *)(param_2 + 0x6d8);
  }
  puVar8 = (undefined4 *)FUN_1e5dd010ae0(local_258);
  local_248 = *puVar8;
  uStack_244 = puVar8[1];
  uStack_240 = puVar8[2];
  uStack_23c = puVar8[3];
  lVar9 = FUN_1e5dd004fa0(param_2,&local_248,0);
  if ((lVar9 == 0) || ((longlong)uVar14 <= lVar9)) {
    local_278 = *(undefined4 *)(lVar2 + 0x108);
    uStack_274 = *(undefined4 *)(lVar2 + 0x10c);
    uStack_270 = *(undefined4 *)(lVar2 + 0x110);
    uStack_26c = *(undefined4 *)(lVar2 + 0x114);
    local_268 = local_248;
    uStack_264 = uStack_244;
    uStack_260 = uStack_240;
    uStack_25c = uStack_23c;
    lVar9 = FUN_1e5dd010b70(&local_268,&local_278);
    lVar9 = uVar14 - lVar9;
    if (lVar9 == 0) goto LAB_1e5dcff1077;
  }
  if (lVar9 < 0) {
LAB_1e5dcff1077:
    FUN_1e5dcfe90a0(param_2,"Accept timeout occurred while waiting server connect");
    return 0xc;
  }
  local_290 = *(undefined4 *)(lVar2 + 0x100);
  local_298 = lVar2 + 0xce;
  FUN_1e5dcfe91e0(param_2,param_1,"Checking for incoming on fd=%qd ip=%s:%d",
                  *(undefined8 *)(lVar2 + 0x98));
  uVar6 = FUN_1e5dd015da0(*(undefined8 *)(lVar2 + 0x98),0xffffffffffffffff,0xffffffffffffffff,0);
  FUN_1e5dcfe91e0(param_2,param_1,"socket_check -> %x",uVar6);
  if (uVar6 == 0xffffffff) {
    FUN_1e5dcfe90a0(param_2,"Error while waiting for server connect");
    return 10;
  }
  if ((uVar6 & 1) == 0) {
    FUN_1e5dcfe91e0(param_2,param_1,"nothing heard from the server yet");
    *param_4 = 0;
    return 0;
  }
  FUN_1e5dcfe9190(param_2,"Ready to accept data connection from server");
  iVar7 = getsockname(*(SOCKET *)(lVar2 + 0x98),local_1b8,&local_288);
  if (iVar7 != 0) {
LAB_1e5dcff1038:
    FUN_1e5dcfe90a0(param_2,"Error accept()ing server connect");
    return 0x1e;
  }
  local_288 = 0x80;
  SVar10 = accept(*(SOCKET *)(lVar2 + 0x98),local_1b8,&local_288);
  if (SVar10 == 0xffffffffffffffff) goto LAB_1e5dcff1038;
  FUN_1e5dcfe9190(param_2,"Connection accepted from server");
  FUN_1e5dd015740(SVar10,1);
  *(undefined2 *)(lVar2 + 0x151) = 0x100;
  FUN_1e5dcff2420(param_2,*(undefined8 *)(param_1 + 0x18),1,*(undefined8 *)(lVar2 + 0x98));
  *(SOCKET *)(lVar2 + 0x98) = SVar10;
  *(SOCKET *)(*(longlong *)(param_1 + 0x18) + 0x238 + (longlong)*(int *)(param_1 + 0x20) * 8) =
       SVar10;
  lVar9 = *(longlong *)(param_1 + 0x10);
  *(undefined1 *)(lVar9 + 0xa0) = 0;
  *(undefined4 *)(lVar9 + 0xfc) = 0;
  local_284[0] = 0x80;
  local_238.sa_family = 0;
  local_238.sa_data[0] = '\0';
  local_238.sa_data[1] = '\0';
  local_238.sa_data[2] = '\0';
  local_238.sa_data[3] = '\0';
  local_238.sa_data[4] = '\0';
  local_238.sa_data[5] = '\0';
  local_238.sa_data[6] = '\0';
  local_238.sa_data[7] = '\0';
  local_238.sa_data[8] = '\0';
  local_238.sa_data[9] = '\0';
  local_238.sa_data[10] = '\0';
  local_238.sa_data[0xb] = '\0';
  local_238.sa_data[0xc] = '\0';
  local_238.sa_data[0xd] = '\0';
  local_228 = 0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  iVar7 = getpeername(*(SOCKET *)(lVar9 + 0x98),&local_238,local_284);
  if (iVar7 == 0) {
    cVar5 = FUN_1e5dd0048f0(&local_238,local_284[0],(undefined1 *)(lVar9 + 0xa0),
                            (undefined4 *)(lVar9 + 0xfc));
    if (cVar5 != '\0') goto LAB_1e5dcff0f98;
    puVar8 = (undefined4 *)FUN_1e5dd0c5c70();
    uVar1 = *puVar8;
    piVar12 = (int *)FUN_1e5dd0c5c70();
    uVar11 = FUN_1e5dd0126f0(uVar1,local_138,0x100);
    iVar7 = *piVar12;
    pcVar13 = "ssrem inet_ntop() failed with errno %d: %s";
  }
  else {
    iVar7 = WSAGetLastError();
    uVar11 = FUN_1e5dd0126f0(iVar7,local_138,0x100);
    pcVar13 = "getpeername() failed with errno %d: %s";
  }
  FUN_1e5dcfe90a0(param_2,pcVar13,iVar7,uVar11);
LAB_1e5dcff0f98:
  FUN_1e5dcff22a0(param_1,param_2);
  *(undefined1 *)(lVar2 + 0x154) = 1;
  puVar8 = (undefined4 *)FUN_1e5dd010ae0(local_258);
  local_298 = lVar2 + 0xa0;
  uVar1 = puVar8[1];
  uVar3 = puVar8[2];
  uVar4 = puVar8[3];
  *(undefined4 *)(lVar2 + 0x118) = *puVar8;
  *(undefined4 *)(lVar2 + 0x11c) = uVar1;
  *(undefined4 *)(lVar2 + 0x120) = uVar3;
  *(undefined4 *)(lVar2 + 0x124) = uVar4;
  *(undefined1 *)(param_1 + 0x24) = 1;
  local_290 = *(undefined4 *)(lVar2 + 0xfc);
  FUN_1e5dcfe91e0(param_2,param_1,"accepted_set(sock=%qd, remote=%s port=%d)",
                  *(undefined8 *)(lVar2 + 0x98));
  if (*(longlong *)(param_2 + 0x288) == 0) {
    return 0;
  }
  FUN_1e5dcffa720(param_2,1);
  iVar7 = (**(code **)(param_2 + 0x288))
                    (*(undefined8 *)(param_2 + 0x290),*(undefined8 *)(lVar2 + 0x98),1);
  FUN_1e5dcffa720(param_2,0);
  return -(iVar7 != 0) & 0x2a;
}

