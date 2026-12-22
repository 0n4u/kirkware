/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd159c00
 * RVA: 0x559C00
 * Ghidra symbol: FUN_1e5dd159c00
 * Signature: undefined FUN_1e5dd159c00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd159c00(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_b8 [32];
  longlong *local_98;
  undefined2 *local_90;
  longlong local_88;
  longlong local_78 [2];
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64 [76];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x10);
  local_98 = (longlong *)0x1e5dd2233d0;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x593);
  local_98 = local_78;
  iVar2 = FUN_1e5dd138490(param_1,*(undefined1 *)(lVar1 + 0x11),local_64,0x40);
  if (iVar2 == 0) {
    local_65 = (undefined1)local_78[0];
    local_88 = local_78[0] + 4;
    local_68 = 0xfe;
    local_90 = &local_68;
    local_98 = (longlong *)0x1e5dd223418;
    local_66 = 0;
    local_78[0] = local_88;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x5a6);
    iVar2 = FUN_1e5dd13abc0(param_1);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(longlong *)(param_1 + 0x70) + 0x18))(param_1,&local_68,local_78[0]);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        local_90 = (undefined2 *)CONCAT44(local_90._4_4_,iVar2);
        local_98 = (longlong *)0x1e5dd219fb0;
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x5b0);
      }
    }
    else {
      local_90 = (undefined2 *)CONCAT44(local_90._4_4_,iVar2);
      local_98 = (longlong *)0x1e5dd218790;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x5ab);
    }
  }
  else {
    local_90 = (undefined2 *)CONCAT44(local_90._4_4_,iVar2);
    local_98 = (longlong *)0x1e5dd2233f0;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x59a);
  }
  return iVar2;
}

