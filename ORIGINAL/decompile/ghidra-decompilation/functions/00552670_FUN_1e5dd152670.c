/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd152670
 * RVA: 0x552670
 * Ghidra symbol: FUN_1e5dd152670
 * Signature: undefined FUN_1e5dd152670(void)
 */

int FUN_1e5dd152670(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  lVar1 = param_1[0xe];
  uVar2 = *(uint *)(lVar1 + 0xccc) & 0x402000;
  if (uVar2 == 0x2000) {
    *(undefined1 *)(lVar1 + 0x38) = 1;
    uVar2 = 1;
  }
  else if (uVar2 == 0x400000) {
    *(undefined1 *)(lVar1 + 0x38) = 2;
    uVar2 = 2;
  }
  else {
    if (uVar2 != 0x402000) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x76b,"Unknown key exchange.");
      iVar3 = -0x6e00;
      goto LAB_1e5dd152818;
    }
    *(undefined1 *)(lVar1 + 0x38) = 4;
    uVar2 = 4;
  }
  if ((*(uint *)(*param_1 + 0x20) & uVar2) == 0) {
    iVar3 = -0x6e00;
    if (uVar2 == 1) {
      pcVar4 = "psk";
    }
    else if (uVar2 == 2) {
      pcVar4 = "ephemeral";
    }
    else if (uVar2 == 4) {
      pcVar4 = "psk_ephemeral";
    }
    else {
      pcVar4 = "unknown mode";
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x775,"Key exchange mode(%s) is not supported.",pcVar4);
  }
  else {
    if (uVar2 == 1) {
      pcVar4 = "psk";
    }
    else if (uVar2 == 2) {
      pcVar4 = "ephemeral";
    }
    else if (uVar2 == 4) {
      pcVar4 = "psk_ephemeral";
    }
    else {
      pcVar4 = "unknown mode";
    }
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x77b,"Selected key exchange mode: %s",pcVar4);
    iVar3 = FUN_1e5dd15dea0(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_1e5dd15cb00(param_1);
      if (iVar3 == 0) {
        FUN_1e5dd142880(param_1,*(undefined8 *)(lVar1 + 0xce0));
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x79d,"Switch to handshake keys for inbound traffic",pcVar4);
        param_1[10] = param_1[0xd];
        return 0;
      }
      uVar5 = 0x798;
      pcVar4 = "mbedtls_ssl_tls13_compute_handshake_transform";
    }
    else {
      uVar5 = 0x78f;
      pcVar4 = "mbedtls_ssl_tls13_key_schedule_stage_early";
    }
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,uVar5,pcVar4,iVar3);
  }
LAB_1e5dd152818:
  FUN_1e5dd141770(param_1,0x28,0xffff9200);
  return iVar3;
}

