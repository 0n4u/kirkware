/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd152120
 * RVA: 0x552120
 * Ghidra symbol: FUN_1e5dd152120
 * Signature: undefined FUN_1e5dd152120(void)
 */

int FUN_1e5dd152120(longlong *param_1,ushort *param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  ushort uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 in_stack_fffffffffffffff0;
  undefined4 uVar11;
  undefined8 uVar10;
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffff0 >> 0x20);
  iVar2 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar2 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x43c,"missing input data in %s","ssl_tls13_parse_server_pre_shared_key_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return -0x7300;
  }
  uVar5 = *param_2 >> 8 | *param_2 << 8;
  *(ushort *)(param_1[0xe] + 0x6a0) = uVar5;
  uVar10 = CONCAT44(uVar11,(uint)uVar5);
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,0x440,"selected_identity = %d",uVar10);
  iVar2 = FUN_1e5dd150320(param_1);
  if ((int)(uint)uVar5 < iVar2) {
    if ((((uVar5 == 0) && (lVar1 = param_1[0xd], *(char *)param_1[0xe] != '\0')) && (lVar1 != 0)) &&
       ((*(longlong *)(lVar1 + 0x80) != 0 &&
        (((uint)*(byte *)(lVar1 + 0xa4) & *(uint *)(*param_1 + 0x20) & 5) != 0)))) {
      lVar4 = FUN_1e5dd145da0(*(undefined4 *)(lVar1 + 0x10));
      if (lVar4 == 0) {
        uVar7 = (ulonglong)*(byte *)(lVar1 + 0xa5);
        lVar9 = lVar1 + 0xa6;
        uVar6 = 0;
      }
      else {
        lVar9 = lVar1 + 0xa6;
        uVar7 = (ulonglong)*(byte *)(lVar1 + 0xa5);
        uVar6 = *(byte *)(lVar4 + 0x11) | 0x2000000;
      }
    }
    else {
      iVar2 = FUN_1e5dd137540(*param_1);
      if (iVar2 == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x452,"should never happen",uVar10);
        return -0x6c00;
      }
      iVar2 = FUN_1e5dd137540(*param_1);
      if (iVar2 == 0) {
        return -1;
      }
      uVar6 = 0x2000009;
      lVar9 = *(longlong *)(*param_1 + 0x128);
      uVar7 = *(ulonglong *)(*param_1 + 0x130);
    }
    if ((*(byte *)(*(longlong *)(param_1[0xe] + 0x10) + 0x11) | 0x2000000) == uVar6) {
      iVar2 = FUN_1e5dd13b270(param_1,lVar9,uVar7);
      if (iVar2 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x465,"mbedtls_ssl_set_hs_psk",iVar2);
        return iVar2;
      }
      return 0;
    }
    pcVar3 = "Invalid ciphersuite for external psk.";
    uVar8 = 0x45c;
  }
  else {
    pcVar3 = "Invalid PSK identity.";
    uVar8 = 0x443;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,uVar8,pcVar3,uVar10);
  FUN_1e5dd141770(param_1,0x2f,0xffff9a00);
  return -0x6600;
}

