/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd144130
 * RVA: 0x544130
 * Ghidra symbol: FUN_1e5dd144130
 * Signature: undefined FUN_1e5dd144130(void)
 */

int FUN_1e5dd144130(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_res10;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if (((((*(ushort *)param_1[0x18] >> 8 != 0 || (*(ushort *)param_1[0x18] & 0xff) != 0) ||
        (*(char *)(*param_1 + 8) != '\x01')) || ((int)param_1[1] < 0x1b)) ||
      (((int)param_1[0x1f] != 0x16 || ((ulonglong)param_1[0x21] < 0xe)))) ||
     (*(char *)(param_1[0x17] + 0xd) != '\x01')) {
    return 0;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xf6b,"possible client reconnect from the same port");
  local_res10 = 0;
  if ((*(longlong *)(*param_1 + 0x90) == 0) || (*(longlong *)(*param_1 + 0x98) == 0)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xe35,"no cookie callbacks, can\'t check reconnect validity");
    return 0;
  }
  lVar3 = param_1[0x2a];
  iVar1 = FUN_1e5dd13e870(param_1,param_1[0x38],param_1[0x39],param_1[0x17],param_1[0x21],lVar3,
                          0x4000,&local_res10);
  uVar4 = CONCAT44((int)((ulonglong)lVar3 >> 0x20),iVar1);
  FUN_1e5dd159ac0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xe3f,"mbedtls_ssl_check_dtls_clihlo_cookie",uVar4);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if (iVar1 == -0x6a80) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xe43,"sending HelloVerifyRequest");
    uVar4 = local_res10;
    lVar3 = param_1[0x2a];
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xe45,"output record sent to network",lVar3,local_res10);
    uVar5 = (undefined4)((ulonglong)lVar3 >> 0x20);
    uVar2 = (*(code *)param_1[6])(param_1[9],param_1[0x2a],uVar4);
    FUN_1e5dd159ac0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xe4a,"ssl->f_send",CONCAT44(uVar5,uVar2));
    return 0;
  }
  if (iVar1 == 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xe51,"cookie is valid, resetting context");
    iVar1 = FUN_1e5dd13acf0(param_1,1);
    if (iVar1 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xe53,"reset",CONCAT44(uVar2,iVar1));
      return iVar1;
    }
    return -0x6780;
  }
  return iVar1;
}

