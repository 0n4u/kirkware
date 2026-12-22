/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15eb20
 * RVA: 0x55EB20
 * Ghidra symbol: FUN_1e5dd15eb20
 * Signature: undefined FUN_1e5dd15eb20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15eb20(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 auStack_108 [32];
  longlong *local_e8;
  longlong local_e0;
  ulonglong local_d8;
  undefined1 local_c8 [8];
  undefined8 local_c0;
  undefined1 local_b8 [8];
  longlong local_b0;
  undefined8 local_a8;
  longlong local_a0;
  longlong local_98;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  lVar2 = *(longlong *)(param_1 + 0x70);
  uVar9 = 0;
  local_c0 = 0;
  lVar3 = *(longlong *)(lVar2 + 0x10);
  lVar1 = lVar2 + 0xd28;
  local_e8 = (longlong *)0x1e5dd223820;
  local_a0 = lVar2;
  local_98 = param_2;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,0x549);
  local_e8 = &local_b0;
  uVar7 = 0x10;
  uVar5 = 8;
  if ((*(byte *)(lVar3 + 0x13) & 2) == 0) {
    uVar5 = 0x10;
  }
  iVar4 = FUN_1e5dd136fe0(*(undefined1 *)(lVar3 + 0x10),uVar5,local_b8,local_c8);
  if (iVar4 == 0) {
    local_c0 = 0xc;
    uVar9 = local_b0 + 7U >> 3;
  }
  else {
    iVar4 = FUN_1e5dd1178a0(iVar4,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
    if (iVar4 != 0) {
      local_e0 = CONCAT44(local_e0._4_4_,iVar4);
      local_e8 = (longlong *)0x1e5dd223848;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x54d);
      return iVar4;
    }
  }
  uVar6 = *(byte *)(lVar3 + 0x11) | 0x2000000;
  if (uVar6 != 0x2000003) {
    if (uVar6 == 0x2000004) {
      uVar7 = 0x14;
    }
    else if (uVar6 == 0x2000005) {
      uVar7 = 0x14;
    }
    else if (uVar6 == 0x2000008) {
      uVar7 = 0x1c;
    }
    else if (uVar6 == 0x2000009) {
      uVar7 = 0x20;
    }
    else if (uVar6 == 0x200000a) {
      uVar7 = 0x30;
    }
    else if (uVar6 == 0x200000b) {
      uVar7 = 0x40;
    }
    else if (uVar6 == 0x200000c) {
      uVar7 = 0x1c;
    }
    else if (uVar6 == 0x200000d) {
      uVar7 = 0x20;
    }
    else if (uVar6 == 0x2000010) {
      uVar7 = 0x1c;
    }
    else if (uVar6 == 0x2000011) {
      uVar7 = 0x20;
    }
    else if (uVar6 == 0x2000012) {
      uVar7 = 0x30;
    }
    else {
      uVar7 = 0;
      if (uVar6 == 0x2000013) {
        uVar7 = 0x40;
      }
    }
  }
  local_e8 = &local_a8;
  iVar4 = FUN_1e5dd138490(param_1,*(byte *)(lVar3 + 0x11),local_88);
  if (iVar4 == 0) {
    local_e8 = (longlong *)lVar1;
    iVar4 = FUN_1e5dd15d4b0(uVar6,lVar2 + 0xce8,local_88,local_a8);
    if (iVar4 == 0) {
      local_e8 = (longlong *)0x1e5dd223898;
      local_e0 = lVar1;
      local_d8 = uVar7;
      FUN_1e5dd159150(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x56c);
      lVar2 = lVar2 + 0xd68;
      local_e8 = (longlong *)0x1e5dd2238b8;
      local_e0 = lVar2;
      local_d8 = uVar7;
      FUN_1e5dd159150(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x56f);
      if (*(code **)(param_1 + 0x220) != (code *)0x0) {
        local_d8 = local_d8 & 0xffffffff00000000;
        lVar3 = local_a0 + 0x868;
        lVar8 = local_a0 + 0x848;
        local_e8 = (longlong *)lVar8;
        local_e0 = lVar3;
        (**(code **)(param_1 + 0x220))(*(undefined8 *)(param_1 + 0x228),3,lVar1,uVar7);
        local_d8 = local_d8 & 0xffffffff00000000;
        local_e8 = (longlong *)lVar8;
        local_e0 = lVar3;
        (**(code **)(param_1 + 0x220))(*(undefined8 *)(param_1 + 0x228),4,lVar2,uVar7);
      }
      lVar3 = local_98;
      local_d8 = local_98;
      local_e0 = local_c0;
      local_e8 = (longlong *)uVar9;
      iVar4 = FUN_1e5dd15e0a0(uVar6,lVar1,lVar2,uVar7);
      if (iVar4 == 0) {
        local_d8 = *(undefined8 *)(lVar3 + 0x60);
        local_e0 = lVar3;
        local_e8 = (longlong *)0x1e5dd223900;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x594);
        local_d8 = *(undefined8 *)(lVar3 + 0x60);
        local_e0 = lVar3 + 0x20;
        local_e8 = (longlong *)0x1e5dd223920;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x598);
        local_d8 = *(undefined8 *)(lVar3 + 0x68);
        local_e0 = lVar3 + 0x40;
        local_e8 = (longlong *)0x1e5dd223940;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x59c);
        local_d8 = *(undefined8 *)(lVar3 + 0x68);
        local_e0 = lVar3 + 0x50;
        local_e8 = (longlong *)0x1e5dd223960;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x5a0);
        local_e8 = (longlong *)0x1e5dd223980;
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x5a2);
      }
      else {
        local_e0 = CONCAT44(local_e0._4_4_,iVar4);
        local_e8 = (longlong *)0x1e5dd2238d8;
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x58e);
      }
    }
    else {
      local_e0 = CONCAT44(local_e0._4_4_,iVar4);
      local_e8 = (longlong *)0x1e5dd223868;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x566);
    }
  }
  else {
    local_e0 = CONCAT44(local_e0._4_4_,iVar4);
    local_e8 = (longlong *)0x1e5dd2233f0;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                    ,0x55d);
  }
  return iVar4;
}

