/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15c050
 * RVA: 0x55C050
 * Ghidra symbol: FUN_1e5dd15c050
 * Signature: undefined FUN_1e5dd15c050(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd15c050(longlong *param_1,ushort *param_2,longlong param_3,longlong *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  ushort *puVar7;
  longlong lVar8;
  ushort uVar9;
  ushort *puVar10;
  bool bVar11;
  undefined1 auStack_208 [32];
  longlong *local_1e8;
  ushort *local_1e0;
  longlong local_1d8;
  longlong *local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  longlong local_1b8;
  undefined8 local_1b0;
  longlong *local_1a8;
  longlong local_1a0;
  longlong local_198;
  longlong local_190;
  char local_188 [80];
  char local_138 [96];
  undefined1 local_d8 [64];
  undefined1 local_98 [64];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_208;
  lVar5 = param_1[0xe];
  *param_4 = 0;
  lVar8 = param_1[0xe];
  puVar10 = (ushort *)(lVar5 + 0x40);
  local_1a0 = 0;
  local_1a8 = param_4;
  local_190 = param_3;
  if ((((lVar8 == 0) || (lVar5 = *(longlong *)(lVar8 + 0x6a8), lVar5 == 0)) &&
      (lVar5 = *(longlong *)(*param_1 + 0xd0), lVar5 == 0)) ||
     (lVar5 = *(longlong *)(lVar5 + 8), lVar5 == 0)) {
    local_1e8 = (longlong *)0x1e5dd218750;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x398);
    uVar6 = 0xffff9400;
  }
  else {
    local_1e8 = &local_1b8;
    uVar6 = FUN_1e5dd138490(param_1,*(undefined1 *)(*(longlong *)(lVar8 + 0x10) + 0x11),local_d8,
                            0x40);
    if ((int)uVar6 == 0) {
      local_1d8 = local_1b8;
      local_1e0 = (ushort *)local_d8;
      local_1e8 = (longlong *)0x1e5dd223138;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x3a5);
      builtin_strncpy(local_188,"                                                                ",
                      0x40);
      if (*(char *)(*param_1 + 8) == '\0') {
        local_188[0x48] = ' ';
        local_188[0x49] = 'c';
        local_188[0x4a] = 'l';
        local_188[0x4b] = 'i';
        local_188[0x4c] = 'e';
        local_188[0x4d] = 'n';
        local_188[0x4e] = 't';
        local_188[0x4f] = ' ';
      }
      else {
        local_188[0x48] = ' ';
        local_188[0x49] = 's';
        local_188[0x4a] = 'e';
        local_188[0x4b] = 'r';
        local_188[0x4c] = 'v';
        local_188[0x4d] = 'e';
        local_188[0x4e] = 'r';
        local_188[0x4f] = ' ';
      }
      builtin_strncpy(local_138,"CertificateVerify",0x12);
      builtin_strncpy(local_188 + 0x40,"TLS 1.3,",8);
      FUN_1e5dd16b4d0(local_138 + 0x12,local_d8,local_1b8);
      local_198 = local_1b8 + 0x62;
      iVar2 = FUN_1e5dd136fc0(param_2,param_3,4);
      if (iVar2 == 0) {
        uVar9 = *puVar10;
        while (uVar9 != 0) {
          lVar8 = param_1[0xe];
          if (((((lVar8 != 0) && (*(char *)(lVar8 + 0xf) == '\x01')) &&
               (puVar7 = *(ushort **)(lVar8 + 0x70), puVar7 != (ushort *)0x0)) ||
              (puVar7 = *(ushort **)(*param_1 + 0xf0), puVar7 != (ushort *)0x0)) &&
             (uVar9 = *puVar7, uVar9 != 0)) {
            do {
              if (uVar9 == *puVar10) {
                uVar9 = *puVar10;
                if (uVar9 < 0x805) {
                  if (((uVar9 != 0x804) && (uVar9 != 0x403)) && (uVar9 != 0x503)) {
                    bVar11 = uVar9 == 0x603;
LAB_1e5dd15c2a0:
                    if (!bVar11) break;
                  }
                }
                else if (uVar9 != 0x805) {
                  bVar11 = uVar9 == 0x806;
                  goto LAB_1e5dd15c2a0;
                }
                cVar1 = FUN_1e5dd13b680(lVar5);
                lVar8 = FUN_1e5dd0feb80(lVar5);
                if (cVar1 == '\x01') {
                  if (((uVar9 != 0x804) && (uVar9 != 0x805)) && (uVar9 != 0x806)) break;
                }
                else {
                  if (cVar1 != '\x03') break;
                  if (lVar8 == 0x100) {
                    bVar11 = uVar9 == 0x403;
                  }
                  else if (lVar8 == 0x180) {
                    bVar11 = uVar9 == 0x503;
                  }
                  else {
                    if (lVar8 != 0x209) break;
                    bVar11 = uVar9 == 0x603;
                  }
                  if (!bVar11) break;
                }
                uVar9 = *puVar10;
                iVar2 = FUN_1e5dd13a2e0(uVar9 & 0xff);
                uVar3 = FUN_1e5dd139450(uVar9 >> 8);
                if ((iVar2 == 0) || (uVar3 == 0)) {
                  if (uVar9 == 0x804) {
                    uVar3 = 9;
                  }
                  else if (uVar9 == 0x805) {
                    uVar3 = 10;
                  }
                  else {
                    if (uVar9 != 0x806) {
                      return 0xffff9400;
                    }
                    uVar3 = 0xb;
                  }
                  iVar2 = 6;
                }
                local_1e0 = (ushort *)&local_1b0;
                local_1e8 = (longlong *)0x40;
                iVar4 = FUN_1e5dd0fb170(uVar3 | 0x2000000,local_188,local_198,local_98);
                if (iVar4 != 0) {
                  uVar6 = FUN_1e5dd1178a0(iVar4,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
                  return uVar6;
                }
                local_1d8 = local_1b0;
                local_1e0 = (ushort *)local_98;
                local_1e8 = (longlong *)0x1e5dd223110;
                FUN_1e5dd159150(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                                ,0x3da);
                local_1e0 = param_2 + 2;
                local_1d8 = (local_190 - (longlong)param_2) + -4;
                local_1c0 = *(undefined8 *)(*param_1 + 0x40);
                local_1c8 = *(undefined8 *)(*param_1 + 0x38);
                local_1d0 = &local_1a0;
                local_1e8 = (longlong *)local_1b0;
                iVar2 = FUN_1e5dd0fed20(iVar2,lVar5,uVar3,local_98);
                if (iVar2 == 0) {
                  local_1e0 = (ushort *)FUN_1e5dd158e90(*puVar10);
                  local_1e8 = (longlong *)0x1e5dd223220;
                  FUN_1e5dd1599b0(param_1,2,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                                  ,0x3ed);
                  param_4 = local_1a8;
                  goto LAB_1e5dd15c4c7;
                }
                local_1e0 = (ushort *)FUN_1e5dd158e90(*puVar10);
                local_1e8 = (longlong *)0x1e5dd2231d8;
                FUN_1e5dd1599b0(param_1,2,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                                ,0x3e1);
                local_1e0 = (ushort *)CONCAT44(local_1e0._4_4_,iVar2);
                local_1e8 = (longlong *)0x1e5dd223208;
                FUN_1e5dd159ac0(param_1,2,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                                ,0x3e2);
                break;
              }
              uVar9 = puVar7[1];
              puVar7 = puVar7 + 1;
            } while (uVar9 != 0);
          }
          puVar10 = puVar10 + 1;
          param_4 = local_1a8;
          uVar9 = *puVar10;
        }
LAB_1e5dd15c4c7:
        uVar9 = *puVar10;
        if (uVar9 == 0) {
          local_1e8 = (longlong *)0x1e5dd223248;
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                          ,0x3f3);
          FUN_1e5dd141770(param_1,0x28,0xffff9200);
          uVar6 = 0xffff9200;
        }
        else {
          *param_2 = uVar9 >> 8 | uVar9 << 8;
          param_2[1] = (ushort)local_1a0 >> 8 | (ushort)local_1a0 << 8;
          *param_4 = local_1a0 + 4;
          uVar6 = 0;
        }
      }
      else {
        uVar6 = 0xffff9600;
      }
    }
  }
  return uVar6;
}

