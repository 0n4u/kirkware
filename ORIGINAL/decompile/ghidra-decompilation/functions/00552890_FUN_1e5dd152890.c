/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd152890
 * RVA: 0x552890
 * Ghidra symbol: FUN_1e5dd152890
 * Signature: undefined FUN_1e5dd152890(void)
 */

int FUN_1e5dd152890(longlong *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  
  lVar1 = param_1[0xe];
  iVar2 = FUN_1e5dd136fc0(param_2,param_3,0x23);
  if (iVar2 == 0) {
    if ((param_2 + 0x22U <= param_3) &&
       ((ulonglong)*(byte *)(param_2 + 0x22) + 4 <= param_3 - (param_2 + 0x22U))) {
      iVar2 = FUN_1e5dd15a460(param_1,param_2 + 0x26 + (ulonglong)*(byte *)(param_2 + 0x22),param_3,
                              local_res10,local_res8);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar3 = FUN_1e5dd136fc0(param_2,param_3,0x22);
      if (iVar2 == 0) {
        if (iVar3 == 0) {
          if (((*(int *)(param_2 + 0x1a) == 0x4e574f44) && (*(short *)(param_2 + 0x1e) == 0x5247))
             && (*(char *)(param_2 + 0x20) == 'D')) {
            bVar6 = *(byte *)(param_2 + 0x21) < 2;
          }
          else {
            bVar6 = false;
          }
          if ((*(int *)(lVar1 + 8) < 0x304) && (!bVar6)) {
            *(undefined4 *)((longlong)param_1 + 0x13c) = 1;
            *(undefined4 *)((longlong)param_1 + 0x14) = 0x303;
            iVar2 = FUN_1e5dd136da0(param_1,2,param_2,param_3 - param_2);
            if (iVar2 != 0) {
              return iVar2;
            }
            if ((*(byte *)(*param_1 + 0x20) & 6) == 0) {
              return 2;
            }
            iVar2 = FUN_1e5dd152b70(param_1);
            if (iVar2 == 0) {
              return 2;
            }
            return iVar2;
          }
LAB_1e5dd152ad7:
          FUN_1e5dd141770(param_1,0x2f,0xffff9a00);
          return -0x6600;
        }
        pcVar4 = "ssl_tls13_is_downgrade_negotiation";
        uVar5 = 0x568;
      }
      else {
        *(undefined4 *)(param_1[0xd] + 4) = *(undefined4 *)((longlong)param_1 + 0x14);
        *(undefined1 *)(param_1[0xd] + 2) = *(undefined1 *)(*param_1 + 8);
        *(undefined4 *)(lVar1 + 0xccc) = 0;
        if (iVar3 == 0) {
          iVar2 = memcmp((void *)(param_2 + 2),&DAT_1e5dd222f68,0x20);
          if (iVar2 != 0) {
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                            ,0x5de,"received ServerHello message");
            return 0;
          }
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x5e1,"received HelloRetryRequest message");
          if (*(char *)(lVar1 + 0x39) != '\0') {
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                            ,0x5e8,"Multiple HRRs received");
            FUN_1e5dd141770(param_1,10,0xffff8900);
            return -0x7700;
          }
          if ((*(byte *)(*param_1 + 0x20) & 6) != 0) {
            *(undefined1 *)(lVar1 + 0x39) = 1;
            return 1;
          }
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x5f6,"Unexpected HRR in pure PSK key exchange.");
          goto LAB_1e5dd152ad7;
        }
        pcVar4 = "ssl_server_hello_is_hrr";
        uVar5 = 0x593;
      }
      goto LAB_1e5dd152b1a;
    }
    uVar5 = 0x550;
  }
  else {
    uVar5 = 0x546;
  }
  pcVar4 = "ssl_tls13_is_supported_versions_ext_present";
LAB_1e5dd152b1a:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,uVar5,"missing input data in %s",pcVar4);
  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  return -0x7300;
}

