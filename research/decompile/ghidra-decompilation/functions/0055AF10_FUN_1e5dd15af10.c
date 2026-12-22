/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15af10
 * RVA: 0x55AF10
 * Ghidra symbol: FUN_1e5dd15af10
 * Signature: undefined FUN_1e5dd15af10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15af10(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_158 [32];
  longlong *local_138;
  undefined1 *local_130;
  longlong local_128;
  longlong local_118 [2];
  char local_108 [80];
  char local_b8 [96];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  local_138 = (longlong *)0x1e5dd220698;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x166);
  iVar3 = FUN_1e5dd141fb0(param_1,0);
  if (iVar3 == 0) {
    if (((int)param_1[0x1f] == 0x16) && (*(char *)param_1[0x1d] == '\x0f')) {
      lVar2 = param_1[0x26];
      pcVar1 = (char *)param_1[0x1d] + 4;
      local_138 = local_118;
      iVar3 = FUN_1e5dd138490(param_1,*(undefined1 *)(*(longlong *)(param_1[0xe] + 0x10) + 0x11),
                              local_58,0x40);
      if (iVar3 != 0) {
        FUN_1e5dd141770(param_1,0x50,0xffff9400);
        return iVar3;
      }
      local_128 = local_118[0];
      local_130 = local_58;
      local_138 = (longlong *)0x1e5dd223138;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x17c);
      builtin_strncpy(local_108,"                                                                ",
                      0x40);
      if (*(char *)(*param_1 + 8) == '\0') {
        local_108[0x48] = ' ';
        local_108[0x49] = 's';
        local_108[0x4a] = 'e';
        local_108[0x4b] = 'r';
        local_108[0x4c] = 'v';
        local_108[0x4d] = 'e';
        local_108[0x4e] = 'r';
        local_108[0x4f] = ' ';
      }
      else {
        local_108[0x48] = ' ';
        local_108[0x49] = 'c';
        local_108[0x4a] = 'l';
        local_108[0x4b] = 'i';
        local_108[0x4c] = 'e';
        local_108[0x4d] = 'n';
        local_108[0x4e] = 't';
        local_108[0x4f] = ' ';
      }
      builtin_strncpy(local_b8,"CertificateVerify",0x12);
      builtin_strncpy(local_108 + 0x40,"TLS 1.3,",8);
      FUN_1e5dd16b4d0(local_b8 + 0x12,local_58,local_118[0]);
      local_138 = (longlong *)(local_118[0] + 0x62);
      iVar3 = FUN_1e5dd15bb60(param_1,pcVar1,pcVar1 + lVar2 + -4,local_108);
      if (iVar3 == 0) {
        iVar3 = FUN_1e5dd136da0(param_1,0xf,pcVar1,lVar2 + -4);
      }
    }
    else {
      local_138 = (longlong *)0x1e5dd223000;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                     );
      iVar3 = -0x7700;
      FUN_1e5dd141770(param_1,10,0xffff8900);
    }
  }
  else {
    local_130 = (undefined1 *)CONCAT44(local_130._4_4_,iVar3);
    local_138 = (longlong *)0x1e5dd218f68;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                   );
  }
  local_138 = (longlong *)0x1e5dd220760;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x192);
  local_130 = (undefined1 *)CONCAT44(local_130._4_4_,iVar3);
  local_138 = (longlong *)0x1e5dd223148;
  FUN_1e5dd159ac0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x193);
  return iVar3;
}

