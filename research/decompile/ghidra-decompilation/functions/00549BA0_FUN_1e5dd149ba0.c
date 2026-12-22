/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd149ba0
 * RVA: 0x549BA0
 * Ghidra symbol: FUN_1e5dd149ba0
 * Signature: undefined FUN_1e5dd149ba0(void)
 */

int FUN_1e5dd149ba0(longlong *param_1,longlong param_2,ushort *param_3,longlong param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar3;
  
  uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  param_4 = param_1[0xe] + param_4;
  if (param_2 + 2U < 0x4001) {
    FUN_1e5dd143940(param_4 + 0x888,*(undefined1 *)(*param_1 + 9),0x303);
    iVar2 = (**(code **)(*param_1 + 0x38))(*(undefined8 *)(*param_1 + 0x40),param_4 + 0x88a,0x2e);
    if (iVar2 == 0) {
      *(undefined8 *)(param_1[0xe] + 0xcc0) = 0x30;
      if (*(longlong *)(param_1[0xd] + 0x70) == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x79c,"should never happen");
        iVar2 = -0x6c00;
      }
      else {
        lVar1 = *(longlong *)(param_1[0xd] + 0x70) + 0x168;
        iVar2 = FUN_1e5dd0feaa0(lVar1,1);
        if (iVar2 == 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0x7a6,"certificate key type mismatch");
          iVar2 = -0x6d00;
        }
        else {
          iVar2 = FUN_1e5dd0feb20(lVar1,param_4 + 0x888,*(undefined8 *)(param_1[0xe] + 0xcc0),
                                  param_1[0x30] + 2 + param_2,param_3,0x3ffe - param_2,
                                  *(undefined8 *)(*param_1 + 0x38),*(undefined8 *)(*param_1 + 0x40))
          ;
          if (iVar2 == 0) {
            *(ushort *)(param_2 + param_1[0x30]) = *param_3 >> 8 | *param_3 << 8;
            *(longlong *)param_3 = *(longlong *)param_3 + 2;
            iVar2 = 0;
          }
          else {
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x7af,"mbedtls_rsa_pkcs1_encrypt",iVar2);
          }
        }
      }
    }
    else {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x791,"f_rng",CONCAT44(uVar3,iVar2));
    }
  }
  else {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x782,"buffer too small for encrypted pms");
    iVar2 = -0x6a00;
  }
  return iVar2;
}

