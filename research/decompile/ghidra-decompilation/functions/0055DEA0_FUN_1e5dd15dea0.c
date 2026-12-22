/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15dea0
 * RVA: 0x55DEA0
 * Ghidra symbol: FUN_1e5dd15dea0
 * Signature: undefined FUN_1e5dd15dea0(void)
 */

int FUN_1e5dd15dea0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar7;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  lVar1 = *(longlong *)(param_1 + 0x70);
  lVar3 = 0;
  if (*(longlong *)(lVar1 + 0x10) == 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                    ,0x505,"cipher suite info not found");
    return -0x6c00;
  }
  uVar4 = *(byte *)(*(longlong *)(lVar1 + 0x10) + 0x11) | 0x2000000;
  lVar5 = lVar3;
  lVar6 = lVar3;
  if ((*(byte *)(lVar1 + 0x38) & 5) != 0) {
    lVar5 = *(longlong *)(lVar1 + 0x690);
    lVar6 = *(longlong *)(lVar1 + 0x698);
    if (lVar5 == 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x50f,"mbedtls_ssl_tls13_export_handshake_psk",CONCAT44(uVar7,0xffff9400));
      return -0x6c00;
    }
  }
  iVar2 = FUN_1e5dd15d890(uVar4,0,lVar5,lVar6,lVar1 + 0xce8);
  if (iVar2 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                    ,0x51c,"mbedtls_ssl_tls13_evolve_secret",CONCAT44(uVar7,iVar2));
    return iVar2;
  }
  if (uVar4 == 0x2000003) {
    lVar3 = 0x10;
    goto LAB_1e5dd15e054;
  }
  if ((uVar4 == 0x2000004) || (uVar4 == 0x2000005)) {
    lVar3 = 0x14;
    goto LAB_1e5dd15e054;
  }
  if (uVar4 == 0x2000008) goto LAB_1e5dd15e01d;
  if (uVar4 == 0x2000009) goto LAB_1e5dd15e02c;
  if (uVar4 == 0x200000a) {
LAB_1e5dd15e03b:
    lVar3 = 0x30;
    goto LAB_1e5dd15e054;
  }
  if (uVar4 == 0x200000b) {
    lVar3 = 0x40;
    goto LAB_1e5dd15e054;
  }
  if (uVar4 == 0x200000c) {
LAB_1e5dd15e01d:
    lVar3 = 0x1c;
  }
  else {
    if (uVar4 != 0x200000d) {
      if (uVar4 == 0x2000010) goto LAB_1e5dd15e01d;
      if (uVar4 != 0x2000011) {
        if (uVar4 != 0x2000012) {
          if (uVar4 == 0x2000013) {
            lVar3 = 0x40;
          }
          goto LAB_1e5dd15e054;
        }
        goto LAB_1e5dd15e03b;
      }
    }
LAB_1e5dd15e02c:
    lVar3 = 0x20;
  }
LAB_1e5dd15e054:
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,0x522,"mbedtls_ssl_tls13_key_schedule_stage_early",lVar1 + 0xce8,lVar3);
  return 0;
}

