/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13f8e0
 * RVA: 0x53F8E0
 * Ghidra symbol: FUN_1e5dd13f8e0
 * Signature: undefined FUN_1e5dd13f8e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd13f8e0(undefined8 param_1,longlong param_2,undefined8 *param_3,code *param_4,
                         undefined8 param_5)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 auStack_148 [32];
  code **local_128;
  undefined8 *local_120;
  code **local_118;
  undefined1 *local_110;
  longlong local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  code *local_e8;
  int local_e0;
  code **local_d8;
  code *local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 local_b8 [48];
  undefined1 local_88 [56];
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_148;
  uVar12 = 0;
  local_c8 = param_5;
  local_128 = (code **)0x1e5dd2196f0;
  local_e0 = 0;
  local_d0 = param_4;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x3a7);
  if (param_2 == 0) {
    local_128 = (code **)0x1e5dd219700;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x3aa);
    return 0xffff9400;
  }
  if ((param_3 == (undefined8 *)0x0) || (param_3[2] == 0)) {
LAB_1e5dd1403be:
    local_128 = (code **)0x1e5dd219728;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x3b5);
    return 0xffff9400;
  }
  if (((ulonglong)param_3[3] < (ulonglong)param_3[4]) ||
     (((ulonglong)(param_3[3] - param_3[4]) < (ulonglong)param_3[5] ||
      (*(char *)(param_3 + 6) != '\0')))) goto LAB_1e5dd1403be;
  uVar3 = FUN_1e5dd138ae0(param_2);
  local_118 = (code **)param_3[5];
  puVar9 = (undefined1 *)(param_3[2] + param_3[4]);
  lVar10 = (param_3[3] - (longlong)local_118) - param_3[4];
  local_e8 = (code *)CONCAT44(local_e8._4_4_,uVar3);
  local_128 = (code **)0x1e5dd219758;
  local_120 = (undefined8 *)puVar9;
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x3be);
  uVar11 = param_3[5];
  if (0x4000 < uVar11) {
    local_118 = (code **)0x4000;
    local_128 = (code **)0x1e5dd219778;
    local_120 = (undefined8 *)uVar11;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x3c4);
    return 0xffff8f00;
  }
  if (*(int *)(param_2 + 0x7c) == 0x304) {
    local_128 = (code **)(ulonglong)(-((int)uVar11 + 1) & 0xf);
    iVar4 = FUN_1e5dd1440c0(puVar9,param_3 + 5,lVar10,*(undefined1 *)(param_3 + 1));
    if (iVar4 != 0) {
      return 0xffff9600;
    }
    *(undefined1 *)(param_3 + 1) = 0x17;
  }
  *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_2 + 0x141);
  FUN_1e5dd16b4d0((undefined1 *)((longlong)param_3 + 0x31),param_2 + 0x162,
                  *(undefined1 *)(param_2 + 0x141));
  local_118 = (code **)(ulonglong)*(byte *)(param_3 + 6);
  local_128 = (code **)&DAT_1e5dd199f34;
  local_120 = (undefined8 *)((longlong)param_3 + 0x31);
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x3eb);
  if (*(char *)(param_3 + 6) != '\0') {
    local_128 = (code **)(ulonglong)(-((int)param_3[5] + 1) & 0xf);
    iVar4 = FUN_1e5dd1440c0(puVar9,param_3 + 5,lVar10,*(undefined1 *)(param_3 + 1));
    if (iVar4 != 0) {
      return 0xffff9600;
    }
    *(undefined1 *)(param_3 + 1) = 0x19;
  }
  uVar11 = (param_3[3] - param_3[5]) - param_3[4];
  if ((uint)local_e8 < 2) {
    if (uVar11 < *(ulonglong *)(param_2 + 0x18)) {
      local_128 = (code **)0x1e5dd2197a8;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x40d);
      return 0xffff9600;
    }
    local_128 = *(code ***)(param_2 + 0x20);
    FUN_1e5dd1444c0(local_88,&local_d8,param_3,*(undefined4 *)(param_2 + 0x7c));
    uVar5 = FUN_1e5dd101e40(param_2 + 0x48,local_88,local_d8);
    if ((((uVar5 == 0) && (uVar5 = FUN_1e5dd101e40(param_2 + 0x48,puVar9,param_3[5]), uVar5 == 0))
        && (uVar5 = FUN_1e5dd101bb0(param_2 + 0x48,local_b8), uVar5 == 0)) &&
       (uVar5 = FUN_1e5dd101c90(param_2 + 0x48), uVar5 == 0)) {
      FUN_1e5dd16b4d0(puVar9 + param_3[5],local_b8,*(undefined8 *)(param_2 + 0x18));
      local_118 = *(code ***)(param_2 + 0x18);
      local_120 = (undefined8 *)(puVar9 + param_3[5]);
      local_128 = (code **)0x1e5dd2197e0;
      FUN_1e5dd159150(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,1099);
      param_3[5] = param_3[5] + *(longlong *)(param_2 + 0x18);
      uVar11 = uVar11 - *(longlong *)(param_2 + 0x18);
      local_e0 = 1;
      FUN_1e5dd1016b0(local_b8);
    }
    else {
      FUN_1e5dd1016b0(local_b8);
      if (uVar5 != 0) {
        local_120 = (undefined8 *)CONCAT44(local_120._4_4_,uVar5);
        local_128 = (code **)0x1e5dd2197f0;
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x45b);
        return (ulonglong)uVar5;
      }
    }
  }
  if ((uint)local_e8 == 3) {
    local_e8 = *(code **)(param_2 + 8);
    pcVar1 = *(code **)(param_2 + 0x10);
    local_d0 = pcVar1;
    if (uVar11 < *(ulonglong *)(param_2 + 0x20)) {
      local_128 = (code **)0x1e5dd2197a8;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x47d);
      return 0xffff9600;
    }
    local_c8 = 0;
    local_c0 = 0;
    FUN_1e5dd16b4d0(&local_c8,param_2 + 0x28,pcVar1);
    FUN_1e5dd0f9b40((longlong)&local_c8 + 4,(longlong)&local_c8 + 4,param_3,8);
    local_128 = *(code ***)(param_2 + 0x20);
    FUN_1e5dd1444c0(local_88,&local_d8,param_3,*(undefined4 *)(param_2 + 0x7c));
    local_118 = *(code ***)(param_2 + 8);
    local_120 = &local_c8;
    local_128 = (code **)0x1e5dd219808;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x49f);
    pcVar2 = local_e8;
    if (local_e8 != pcVar1) {
      uVar12 = 8;
    }
    local_128 = (code **)0x1e5dd219820;
    local_120 = param_3;
    local_118 = (code **)uVar12;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x4a2);
    local_120 = (undefined8 *)local_88;
    local_118 = local_d8;
    local_128 = (code **)0x1e5dd219838;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x4a4);
    local_120 = (undefined8 *)param_3[5];
    local_128 = (code **)0x1e5dd219858;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x4a7);
    local_f8 = *(undefined8 *)(param_2 + 0x20);
    local_100 = param_3 + 5;
    local_108 = (param_3[3] + param_3[2]) - (longlong)puVar9;
    local_118 = (code **)param_3[5];
    local_128 = local_d8;
    local_120 = (undefined8 *)puVar9;
    local_110 = puVar9;
    uVar5 = FUN_1e5dd12b070(param_2 + 0x80,&local_c8,*(undefined8 *)(param_2 + 8),local_88);
    if (uVar5 != 0) {
      local_120 = (undefined8 *)CONCAT44(local_120._4_4_,uVar5);
      local_128 = (code **)0x1e5dd219898;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x4c2);
      return (ulonglong)uVar5;
    }
    local_118 = *(code ***)(param_2 + 0x20);
    local_120 = (undefined8 *)(puVar9 + (param_3[5] - (longlong)local_118));
    local_128 = (code **)0x1e5dd2198b8;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x4c9);
    if (pcVar2 != local_d0) {
      if ((ulonglong)param_3[4] < 8) {
        local_128 = (code **)0x1e5dd2197a8;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x4d2);
        return 0xffff9600;
      }
      *(undefined8 *)(puVar9 + -8) = *param_3;
      param_3[4] = param_3[4] + -8;
      param_3[5] = param_3[5] + 8;
    }
    iVar4 = local_e0 + 1;
    goto LAB_1e5dd13ff49;
  }
  if (1 < (uint)local_e8 - 1) {
    uVar8 = 0x5b8;
    local_128 = (code **)0x1e5dd218750;
    goto LAB_1e5dd13ff65;
  }
  lVar10 = param_3[5];
  uVar6 = (lVar10 + 1U) % *(ulonglong *)(param_2 + 8);
  uVar7 = uVar12;
  if (uVar6 != 0) {
    uVar7 = *(ulonglong *)(param_2 + 8) - uVar6;
  }
  uVar6 = uVar7 + 1;
  if (uVar11 < uVar6) {
    local_128 = (code **)0x1e5dd2197a8;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x4f3);
    return 0xffff9600;
  }
  if (0xf < uVar6) {
    if ((param_3 + 5 < puVar9 + lVar10) || (puVar9 + lVar10 + uVar7 < param_3 + 5)) {
      uVar6 = uVar7 - ((uint)uVar6 & 0xf);
      do {
        uVar12 = uVar12 + 0x10;
      } while (uVar12 <= uVar6);
      FUN_1e5dd16b110(puVar9 + lVar10,uVar7 & 0xff,uVar6 + 0x10 & 0xfffffffffffffff0);
    }
  }
  for (; uVar12 <= uVar7; uVar12 = uVar12 + 1) {
    puVar9[param_3[5] + uVar12] = (char)uVar7;
  }
  param_3[5] = param_3[5] + 1 + uVar7;
  if (local_d0 == (code *)0x0) {
    uVar8 = 0x504;
    local_128 = (code **)0x1e5dd2198d0;
    goto LAB_1e5dd13ff65;
  }
  if ((ulonglong)param_3[4] < *(ulonglong *)(param_2 + 8)) {
    local_128 = (code **)0x1e5dd2197a8;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x509);
    return 0xffff9600;
  }
  uVar12 = (*local_d0)(local_c8,param_2 + 0x28);
  if ((int)uVar12 != 0) {
    return uVar12;
  }
  FUN_1e5dd16b4d0((longlong)puVar9 - *(longlong *)(param_2 + 8),param_2 + 0x28);
  local_110 = (undefined1 *)(uVar7 + 1);
  local_118 = *(code ***)(param_2 + 8);
  local_120 = (undefined8 *)param_3[5];
  local_128 = (code **)0x1e5dd219900;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x51d);
  local_118 = &local_e8;
  local_128 = (code **)param_3[5];
  local_120 = (undefined8 *)puVar9;
  uVar5 = FUN_1e5dd12b2b0(param_2 + 0x80,param_2 + 0x28,*(undefined8 *)(param_2 + 8),puVar9);
  if (uVar5 != 0) {
    local_120 = (undefined8 *)CONCAT44(local_120._4_4_,uVar5);
    local_128 = (code **)0x1e5dd219958;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x54f);
    return (ulonglong)uVar5;
  }
  if ((code *)param_3[5] != local_e8) {
    uVar8 = 0x555;
    local_128 = (code **)0x1e5dd218750;
    goto LAB_1e5dd13ff65;
  }
  lVar10 = *(longlong *)(param_2 + 8);
  param_3[4] = param_3[4] - lVar10;
  lVar10 = (longlong)puVar9 - lVar10;
  param_3[5] = (code *)param_3[5] + *(longlong *)(param_2 + 8);
  iVar4 = local_e0;
  if (local_e0 == 0) {
    if ((uVar11 - uVar7) - 1 < *(ulonglong *)(param_2 + 0x18)) {
      local_128 = (code **)0x1e5dd2197a8;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x569);
      return 0xffff9600;
    }
    local_128 = *(code ***)(param_2 + 0x20);
    FUN_1e5dd1444c0(local_88,&local_d8,param_3,*(undefined4 *)(param_2 + 0x7c));
    local_128 = (code **)0x1e5dd219970;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x571);
    local_120 = (undefined8 *)local_88;
    local_118 = local_d8;
    local_128 = (code **)0x1e5dd219988;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x573);
    uVar5 = FUN_1e5dd101e40(param_2 + 0x48,local_88,local_d8);
    if (((uVar5 == 0) && (uVar5 = FUN_1e5dd101e40(param_2 + 0x48,lVar10,param_3[5]), uVar5 == 0)) &&
       ((uVar5 = FUN_1e5dd101bb0(param_2 + 0x48,local_b8), uVar5 == 0 &&
        (uVar5 = FUN_1e5dd101c90(param_2 + 0x48), uVar5 == 0)))) {
      FUN_1e5dd16b4d0(param_3[5] + lVar10,local_b8,*(undefined8 *)(param_2 + 0x18));
      iVar4 = 1;
      param_3[5] = param_3[5] + *(longlong *)(param_2 + 0x18);
      FUN_1e5dd1016b0(local_b8,*(undefined8 *)(param_2 + 0x18));
      goto LAB_1e5dd13ff49;
    }
    FUN_1e5dd1016b0(local_b8,*(undefined8 *)(param_2 + 0x18));
    if (uVar5 != 0) {
      local_120 = (undefined8 *)CONCAT44(local_120._4_4_,uVar5);
      local_128 = (code **)0x1e5dd219998;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x5b0);
      return (ulonglong)uVar5;
    }
  }
  else {
LAB_1e5dd13ff49:
    if (iVar4 == 1) {
      local_128 = (code **)0x1e5dd2199b0;
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x5c2);
      return 0;
    }
  }
  uVar8 = 0x5be;
  local_128 = (code **)0x1e5dd218750;
LAB_1e5dd13ff65:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,uVar8);
  return 0xffff9400;
}

