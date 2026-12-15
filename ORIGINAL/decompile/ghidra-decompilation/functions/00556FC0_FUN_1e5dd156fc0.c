/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd156fc0
 * RVA: 0x556FC0
 * Ghidra symbol: FUN_1e5dd156fc0
 * Signature: undefined FUN_1e5dd156fc0(void)
 */

int FUN_1e5dd156fc0(longlong param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  ushort *local_res8;
  longlong local_res10;
  longlong local_res18;
  
  FUN_1e5dd1428a0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0xce0));
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xa38,"switching to handshake transform for outbound data");
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xa3a,"=> write encrypted extensions");
  iVar3 = FUN_1e5dd142920(param_1,8,&local_res8,&local_res10);
  puVar1 = local_res8;
  if (iVar3 == 0) {
    lVar5 = local_res10 + (longlong)local_res8;
    iVar3 = FUN_1e5dd136fc0(local_res8,lVar5,2);
    if (iVar3 == 0) {
      iVar3 = FUN_1e5dd13bd50(param_1,puVar1 + 1,lVar5,&local_res18);
      if (iVar3 == 0) {
        lVar5 = (longlong)(puVar1 + 1) + (local_res18 - (longlong)puVar1);
        uVar2 = (short)lVar5 - 2;
        *puVar1 = uVar2 >> 8 | uVar2 * 0x100;
        uVar4 = 0x1e5;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0xa26,"encrypted extensions",puVar1,lVar5);
        FUN_1e5dd13a460(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0xa29,CONCAT44(uVar4,8),
                        *(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0xcc8),0);
        iVar3 = FUN_1e5dd136da0(param_1,8,local_res8,lVar5);
        if ((iVar3 == 0) && (iVar3 = FUN_1e5dd140ab0(param_1,local_res10,lVar5), iVar3 == 0)) {
          uVar4 = 5;
          if ((*(byte *)(*(longlong *)(param_1 + 0x70) + 0x38) & 5) != 0) {
            uVar4 = 0xd;
          }
          *(undefined4 *)(param_1 + 8) = uVar4;
        }
      }
    }
    else {
      iVar3 = -0x6a00;
    }
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xa56,"<= write encrypted extensions");
  return iVar3;
}

