/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14a320
 * RVA: 0x54A320
 * Ghidra symbol: FUN_1e5dd14a320
 * Signature: undefined FUN_1e5dd14a320(void)
 */

undefined8 FUN_1e5dd14a320(undefined8 *param_1,undefined4 param_2,longlong *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar4 = FUN_1e5dd145da0(param_2);
  if (lVar4 == 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x328,"should never happen");
    return 0xffff9400;
  }
  uVar7 = *(undefined8 *)(lVar4 + 8);
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x32d,"trying ciphersuite: %#04x (%s)",param_2,uVar7);
  if ((*(int *)((longlong)param_1 + 0x14) < (int)(uint)*(ushort *)(lVar4 + 0x14)) ||
     ((int)(uint)*(ushort *)(lVar4 + 0x16) < *(int *)((longlong)param_1 + 0x14))) {
    pcVar5 = "ciphersuite mismatch: version";
    uVar6 = 0x331;
  }
  else {
    iVar2 = FUN_1e5dd145dd0(lVar4);
    if ((iVar2 == 0) ||
       ((*(short **)(param_1[0xe] + 0x688) != (short *)0x0 &&
        (**(short **)(param_1[0xe] + 0x688) != 0)))) {
      iVar2 = FUN_1e5dd145e20(lVar4);
      if ((iVar2 == 0) || (iVar2 = FUN_1e5dd14a4d0(*param_1), iVar2 != 0)) {
        iVar2 = FUN_1e5dd14d300(param_1,lVar4);
        if (iVar2 == 0) {
          iVar2 = FUN_1e5dd145e90(lVar4);
          if (iVar2 != 0) {
            uVar1 = FUN_1e5dd13b6c0(iVar2);
            iVar3 = FUN_1e5dd13b7d0(param_1,uVar1);
            if (iVar3 == 0) {
              FUN_1e5dd1599b0(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                              ,0x36b,
                              "ciphersuite mismatch: no suitable hash algorithm for signature algorithm %u"
                              ,iVar2);
              return 0;
            }
          }
          *param_3 = lVar4;
          return 0;
        }
        pcVar5 = "ciphersuite mismatch: no suitable certificate";
        uVar6 = 0x35e;
      }
      else {
        pcVar5 = "ciphersuite mismatch: no pre-shared key";
        uVar6 = 0x34f;
      }
    }
    else {
      pcVar5 = "ciphersuite mismatch: no common elliptic curve";
      uVar6 = 0x345;
    }
  }
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,uVar6,pcVar5,param_2,uVar7);
  return 0;
}

