/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15c5d0
 * RVA: 0x55C5D0
 * Ghidra symbol: FUN_1e5dd15c5d0
 * Signature: undefined FUN_1e5dd15c5d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15c5d0(longlong param_1,undefined1 *param_2,ulonglong param_3,char *param_4,int param_5
                   )

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_d8 [32];
  ulonglong *local_b8;
  undefined1 *local_b0;
  ulonglong local_a8;
  ulonglong local_98 [2];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  lVar6 = *(longlong *)(param_1 + 0x70);
  uVar4 = (uint)*(byte *)(*(longlong *)(lVar6 + 0x10) + 0x11);
  uVar5 = uVar4 | 0x2000000;
  if (uVar5 == 0x2000003) {
    uVar3 = 0x10;
  }
  else if (uVar5 == 0x2000004) {
    uVar3 = 0x14;
  }
  else if (uVar5 == 0x2000005) {
    uVar3 = 0x14;
  }
  else if (uVar5 == 0x2000008) {
    uVar3 = 0x1c;
  }
  else if (uVar5 == 0x2000009) {
    uVar3 = 0x20;
  }
  else if (uVar5 == 0x200000a) {
    uVar3 = 0x30;
  }
  else if (uVar5 == 0x200000b) {
    uVar3 = 0x40;
  }
  else if (uVar5 == 0x200000c) {
    uVar3 = 0x1c;
  }
  else if (uVar5 == 0x200000d) {
    uVar3 = 0x20;
  }
  else if (uVar5 == 0x2000010) {
    uVar3 = 0x1c;
  }
  else if (uVar5 == 0x2000011) {
    uVar3 = 0x20;
  }
  else if (uVar5 == 0x2000012) {
    uVar3 = 0x30;
  }
  else {
    uVar3 = 0;
    if (uVar5 == 0x2000013) {
      uVar3 = 0x40;
    }
  }
  local_b8 = (ulonglong *)0x1e5dd2236d0;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,0x31a);
  lVar2 = 0xd28;
  if (param_5 != 0) {
    lVar2 = 0xd68;
  }
  lVar6 = lVar6 + lVar2;
  if (param_3 < uVar3) {
    iVar1 = -0x6a00;
  }
  else {
    local_b8 = local_98;
    iVar1 = FUN_1e5dd138490(param_1,uVar4,local_88,0x40);
    if (iVar1 == 0) {
      local_a8 = local_98[0];
      local_b0 = local_88;
      local_b8 = (ulonglong *)0x1e5dd223138;
      FUN_1e5dd159150(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x330);
      local_b8 = (ulonglong *)param_4;
      iVar1 = FUN_1e5dd15e400(uVar5,lVar6,local_88,param_2);
      if (iVar1 == 0) {
        local_b8 = (ulonglong *)0x1e5dd223700;
        local_b0 = param_2;
        local_a8 = uVar3;
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x338);
        local_b8 = (ulonglong *)0x1e5dd223728;
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,0x339);
      }
    }
    else {
      local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,iVar1);
      local_b8 = (ulonglong *)0x1e5dd2233f0;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x32d);
    }
  }
  FUN_1e5dd1016b0(lVar6,0x40);
  FUN_1e5dd1016b0(local_88,0x40);
  return iVar1;
}

