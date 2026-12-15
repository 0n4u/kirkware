/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14fbb0
 * RVA: 0x54FBB0
 * Ghidra symbol: FUN_1e5dd14fbb0
 * Signature: undefined FUN_1e5dd14fbb0(void)
 */

undefined8
FUN_1e5dd14fbb0(longlong *param_1,undefined2 *param_2,undefined2 *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  longlong lVar9;
  undefined2 *puVar10;
  bool bVar11;
  longlong local_res10;
  
  lVar9 = 0;
  *param_4 = 0;
  uVar7 = FUN_1e5dd159fd0();
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar6 = 2;
  if (*(int *)(param_1[0xe] + 8) < 0x304) {
    uVar6 = 4;
  }
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,0x39,"client hello, adding supported versions extension");
  if ((param_2 <= param_3) &&
     ((ulonglong)uVar6 + 5 <= (ulonglong)((longlong)param_3 - (longlong)param_2))) {
    *param_2 = 0x2b00;
    param_2[1] = ((short)uVar6 + 1) * 0x100;
    *(char *)(param_2 + 2) = (char)uVar6;
    FUN_1e5dd143940((longlong)param_2 + 5,0,0x304);
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x50,"supported version: [3:4]");
    if (*(int *)(param_1[0xe] + 8) < 0x304) {
      FUN_1e5dd143940((longlong)param_2 + 7,0,0x303);
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x56,"supported version: [3:3]");
    }
    lVar1 = param_1[0xe];
    uVar4 = FUN_1e5dd138470(0x2b);
    *(uint *)(lVar1 + 0xcc8) = *(uint *)(lVar1 + 0xcc8) | uVar4;
    lVar1 = param_1[0xe];
    local_res10 = 0;
    puVar8 = (undefined2 *)((ulonglong)uVar6 + 5 + (longlong)param_2);
    if (*(longlong *)(lVar1 + 0x750) == 0) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x23c,"no cookie to send; skip extension");
    }
    else {
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x242,"client hello, cookie",*(longlong *)(lVar1 + 0x750),
                      *(undefined2 *)(lVar1 + 0x758));
      if (param_3 < puVar8) {
        return 0xffff9600;
      }
      if ((ulonglong)((longlong)param_3 - (longlong)puVar8) <
          (ulonglong)*(ushort *)(lVar1 + 0x758) + 6) {
        return 0xffff9600;
      }
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x246,"client hello, adding cookie extension");
      *puVar8 = 0x2c00;
      uVar3 = *(short *)(lVar1 + 0x758) + 2;
      puVar8[1] = uVar3 >> 8 | uVar3 * 0x100;
      puVar8[2] = *(ushort *)(lVar1 + 0x758) >> 8 | *(ushort *)(lVar1 + 0x758) << 8;
      FUN_1e5dd16b4d0(puVar8 + 3,*(undefined8 *)(lVar1 + 0x750),*(undefined2 *)(lVar1 + 0x758));
      lVar2 = param_1[0xe];
      lVar9 = (ulonglong)*(ushort *)(lVar1 + 0x758) + 6;
      local_res10 = lVar9;
      uVar6 = FUN_1e5dd138470(0x2c);
      *(uint *)(lVar2 + 0xcc8) = *(uint *)(lVar2 + 0xcc8) | uVar6;
    }
    puVar8 = (undefined2 *)((longlong)puVar8 + lVar9);
    if ((*(byte *)(*param_1 + 0x20) & 6) != 0) {
      uVar7 = FUN_1e5dd152ef0(param_1,puVar8,param_3,&local_res10);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      puVar8 = (undefined2 *)((longlong)puVar8 + local_res10);
    }
    if ((*(byte *)(*param_1 + 0x20) & 5) == 0) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x271,"skip psk_key_exchange_modes extension");
      *param_4 = (longlong)puVar8 - (longlong)param_2;
      return 0;
    }
    iVar5 = FUN_1e5dd136fc0(puVar8,param_3,7);
    if (iVar5 == 0) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x27a,"client hello, adding psk_key_exchange_modes extension");
      *puVar8 = 0x2d00;
      puVar10 = (undefined2 *)((longlong)puVar8 + 5);
      bVar11 = (*(byte *)(*param_1 + 0x20) & 4) != 0;
      if (bVar11) {
        *(undefined1 *)puVar10 = 1;
        puVar10 = puVar8 + 3;
        FUN_1e5dd1599b0(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x287,"Adding PSK-ECDHE key exchange mode");
      }
      uVar3 = (ushort)bVar11;
      if ((*(byte *)(*param_1 + 0x20) & 1) != 0) {
        *(undefined1 *)puVar10 = 0;
        puVar10 = (undefined2 *)((longlong)puVar10 + 1);
        uVar3 = bVar11 + 1;
        FUN_1e5dd1599b0(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x28e,"Adding pure PSK key exchange mode");
      }
      puVar8[1] = (uVar3 + 1) * 0x100;
      *(char *)(puVar8 + 2) = (char)uVar3;
      lVar9 = param_1[0xe];
      uVar6 = FUN_1e5dd138470(0x2d);
      *(uint *)(lVar9 + 0xcc8) = *(uint *)(lVar9 + 0xcc8) | uVar6;
      *param_4 = (longlong)puVar10 - (longlong)param_2;
      return 0;
    }
  }
  return 0xffff9600;
}

