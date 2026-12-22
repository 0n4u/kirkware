/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15b1d0
 * RVA: 0x55B1D0
 * Ghidra symbol: FUN_1e5dd15b1d0
 * Signature: undefined FUN_1e5dd15b1d0(void)
 */

int FUN_1e5dd15b1d0(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  uVar7 = 0x1e5;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x46b,"=> parse finished message");
  iVar5 = FUN_1e5dd141fb0(param_1,0);
  if (iVar5 == 0) {
    if (((int)param_1[0x1f] == 0x16) && (*(char *)param_1[0x1d] == '\x14')) {
      pcVar1 = (char *)param_1[0x1d] + 4;
      lVar3 = param_1[0x26];
      iVar5 = FUN_1e5dd15c5d0(param_1,param_1[0xe] + 0x7f9,0x40,param_1[0xe] + 0x840,
                              CONCAT44(uVar7,(uint)(*(char *)(*param_1 + 8) == '\0')));
      if (iVar5 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x434,"mbedtls_ssl_tls13_calculate_verify_data",CONCAT44(uVar8,iVar5));
        goto LAB_1e5dd15b3ff;
      }
      lVar4 = *(longlong *)(param_1[0xe] + 0x840);
      lVar2 = param_1[0xe] + 0x7f9;
      if (lVar3 + -4 == lVar4) {
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x454,"verify_data (self-computed):",lVar2,lVar4);
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x456,"verify_data (received message):",pcVar1,lVar4);
        iVar5 = FUN_1e5dd115540(pcVar1,lVar2,lVar4);
        if (iVar5 == 0) {
          iVar5 = FUN_1e5dd136da0(param_1,0x14,pcVar1,lVar3 + -4);
          goto LAB_1e5dd15b3ff;
        }
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x45c,"bad finished message");
        uVar6 = 0x33;
        iVar5 = -0x6e00;
      }
      else {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,1099,"bad finished message");
        uVar6 = 0x32;
        iVar5 = -0x7300;
      }
    }
    else {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x47,"Receive unexpected handshake message.");
      uVar6 = 10;
      iVar5 = -0x7700;
    }
    FUN_1e5dd141770(param_1,uVar6,iVar5);
  }
  else {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x41,"mbedtls_ssl_read_record",CONCAT44(uVar8,iVar5));
  }
LAB_1e5dd15b3ff:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x47b,"<= parse finished message");
  return iVar5;
}

