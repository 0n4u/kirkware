/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13c1a0
 * RVA: 0x53C1A0
 * Ghidra symbol: FUN_1e5dd13c1a0
 * Signature: undefined FUN_1e5dd13c1a0(void)
 */

int FUN_1e5dd13c1a0(longlong *param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  ulonglong uVar5;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x2073,"=> write finished");
  FUN_1e5dd142b20(param_1,param_1[0x12]);
  iVar3 = (**(code **)(param_1[0xe] + 0x28))
                    (param_1,param_1[0x30] + 4,*(undefined1 *)(*param_1 + 8));
  if (iVar3 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x2079,"calc_finished",iVar3);
  }
  puVar2 = (undefined1 *)param_1[0x30];
  param_1[0x3b] = 0xc;
  param_1[0x3c] = *(longlong *)(puVar2 + 4);
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)(puVar2 + 0xc);
  param_1[0x32] = 0x10;
  *(undefined4 *)(param_1 + 0x31) = 0x16;
  *puVar2 = 0x14;
  if (*(char *)param_1[0xe] == '\0') {
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    if (*(char *)(*param_1 + 8) == '\0') {
      *(undefined4 *)(param_1 + 1) = 0xf;
    }
    if (*(char *)(*param_1 + 8) == '\x01') {
      *(undefined4 *)(param_1 + 1) = 10;
    }
  }
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x20a4,"switching to new transform spec for outbound data");
  if (*(char *)(*param_1 + 9) == '\x01') {
    *(longlong *)(param_1[0xe] + 0x788) = param_1[0x10];
    *(longlong *)(param_1[0xe] + 0x790) = param_1[0x34];
    *(undefined4 *)((longlong)param_1 + 0x1a2) = 0;
    uVar5 = 2;
    *(undefined2 *)((longlong)param_1 + 0x1a6) = 0;
    while( true ) {
      pcVar1 = (char *)(uVar5 + 0x19f + (longlong)param_1);
      *pcVar1 = *pcVar1 + '\x01';
      if (*pcVar1 != '\0') break;
      bVar4 = (char)uVar5 - 1;
      uVar5 = (ulonglong)bVar4;
      if (bVar4 == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x20bc,"DTLS epoch would wrap");
        return -0x6b80;
      }
    }
  }
  else {
    param_1[0x34] = 0;
  }
  param_1[0x10] = param_1[0x12];
  param_1[0xb] = param_1[0xd];
  if (*(char *)(*param_1 + 9) == '\x01') {
    FUN_1e5dd1427a0(param_1);
  }
  iVar3 = FUN_1e5dd142ee0(param_1,1,1);
  if (iVar3 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x20cd,"mbedtls_ssl_write_handshake_msg",iVar3);
    return iVar3;
  }
  if (*(char *)(*param_1 + 9) == '\x01') {
    iVar3 = FUN_1e5dd140b10(param_1);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x20d4,"mbedtls_ssl_flight_transmit",iVar3);
      return iVar3;
    }
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x20d9,"<= write finished");
  return 0;
}

