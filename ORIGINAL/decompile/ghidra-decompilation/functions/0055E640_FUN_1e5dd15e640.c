/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15e640
 * RVA: 0x55E640
 * Ghidra symbol: FUN_1e5dd15e640
 * Signature: undefined FUN_1e5dd15e640(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15e640(longlong param_1,longlong param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 auStack_f8 [32];
  longlong *local_d8;
  longlong local_d0;
  ulonglong local_c8;
  undefined1 local_b8 [8];
  longlong local_b0;
  longlong local_a8;
  undefined1 local_a0 [8];
  longlong local_98;
  undefined8 local_90;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  lVar2 = *(longlong *)(param_1 + 0x68);
  lVar3 = *(longlong *)(param_1 + 0x70);
  uVar8 = 0;
  local_b0 = 0;
  local_d8 = (longlong *)0x1e5dd2239f0;
  lVar9 = lVar2 + 0xec;
  local_a8 = param_2;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,0x63d);
  local_d8 = &local_98;
  uVar5 = 8;
  if ((*(byte *)(*(longlong *)(lVar3 + 0x10) + 0x13) & 2) == 0) {
    uVar5 = 0x10;
  }
  iVar4 = FUN_1e5dd136fe0(*(undefined1 *)(*(longlong *)(lVar3 + 0x10) + 0x10),uVar5,local_a0,
                          local_b8);
  if (iVar4 == 0) {
    local_b0 = 0xc;
    uVar8 = local_98 + 7U >> 3;
  }
  else {
    iVar4 = FUN_1e5dd1178a0(iVar4,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
    if (iVar4 != 0) {
      local_d0 = CONCAT44(local_d0._4_4_,iVar4);
      local_d8 = (longlong *)0x1e5dd223848;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x644);
      goto LAB_1e5dd15eacf;
    }
  }
  bVar1 = *(byte *)(*(longlong *)(lVar3 + 0x10) + 0x11);
  uVar6 = bVar1 | 0x2000000;
  uVar7 = 0x10;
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
    else {
      uVar7 = 0x40;
      if (uVar6 != 0x200000b) {
        if (uVar6 == 0x200000c) {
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
    }
  }
  local_d8 = &local_90;
  iVar4 = FUN_1e5dd138490(param_1,bVar1,local_88,0x40);
  if (iVar4 == 0) {
    local_d8 = (longlong *)lVar9;
    iVar4 = FUN_1e5dd15d270(uVar6,lVar3 + 0xce8,local_88,local_90);
    if (iVar4 == 0) {
      local_c8 = local_a8;
      local_d0 = local_b0;
      lVar2 = lVar2 + 300;
      local_d8 = (longlong *)uVar8;
      iVar4 = FUN_1e5dd15e0a0(uVar6,lVar9,lVar2,uVar7);
      if (iVar4 == 0) {
        local_d8 = (longlong *)0x1e5dd223a48;
        local_d0 = lVar9;
        local_c8 = uVar7;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x670);
        local_d8 = (longlong *)0x1e5dd223a70;
        local_d0 = lVar2;
        local_c8 = uVar7;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x674);
        if (*(code **)(param_1 + 0x220) != (code *)0x0) {
          local_c8 = local_c8 & 0xffffffff00000000;
          local_d8 = (longlong *)(lVar3 + 0x848);
          local_d0 = lVar3 + 0x868;
          (**(code **)(param_1 + 0x220))(*(undefined8 *)(param_1 + 0x228),5,lVar9,uVar7);
          local_c8 = local_c8 & 0xffffffff00000000;
          local_d8 = (longlong *)(lVar3 + 0x848);
          local_d0 = lVar3 + 0x868;
          (**(code **)(param_1 + 0x220))(*(undefined8 *)(param_1 + 0x228),6,lVar2,uVar7);
        }
        lVar3 = local_a8;
        local_d0 = local_a8;
        local_d8 = (longlong *)0x1e5dd223a98;
        local_c8 = uVar8;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x68e);
        local_d0 = lVar3 + 0x20;
        local_d8 = (longlong *)0x1e5dd223ab8;
        local_c8 = uVar8;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x690);
        lVar2 = local_b0;
        local_d0 = lVar3 + 0x40;
        local_c8 = local_b0;
        local_d8 = (longlong *)0x1e5dd223ad8;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x692);
        local_d0 = lVar3 + 0x50;
        local_c8 = lVar2;
        local_d8 = (longlong *)0x1e5dd223af8;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x694);
        local_d8 = (longlong *)0x1e5dd223b18;
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x696);
      }
      else {
        local_d0 = CONCAT44(local_d0._4_4_,iVar4);
        local_d8 = (longlong *)0x1e5dd2238d8;
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x66a);
      }
    }
    else {
      local_d0 = CONCAT44(local_d0._4_4_,iVar4);
      local_d8 = (longlong *)0x1e5dd223a18;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x65e);
    }
  }
LAB_1e5dd15eacf:
  FUN_1e5dd1016b0(*(longlong *)(param_1 + 0x70) + 0x848,0x40);
  FUN_1e5dd1016b0(local_88,0x40);
  return iVar4;
}

