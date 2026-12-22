/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd156dd0
 * RVA: 0x556DD0
 * Ghidra symbol: FUN_1e5dd156dd0
 * Signature: undefined FUN_1e5dd156dd0(void)
 */

int FUN_1e5dd156dd0(longlong *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  longlong lVar6;
  undefined1 *puVar7;
  longlong local_res8;
  undefined1 *local_res10;
  longlong local_res18;
  undefined4 uVar8;
  
  uVar8 = 0x1e5;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xaba,"=> write certificate request");
  cVar3 = *(char *)(param_1[0xe] + 2);
  if (cVar3 == '\x03') {
    cVar3 = *(char *)(*param_1 + 10);
  }
  if (cVar3 == '\0') {
    *(undefined4 *)(param_1[0xd] + 0x78) = 0x80;
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xad0,"<= skip write certificate request");
    iVar5 = 0;
  }
  else {
    *(undefined1 *)(param_1[0xe] + 3) = 1;
    iVar5 = FUN_1e5dd142920(param_1,0xd,&local_res10,&local_res18);
    puVar2 = local_res10;
    if (iVar5 != 0) goto LAB_1e5dd156f73;
    puVar7 = local_res10 + local_res18;
    local_res8 = 0;
    iVar5 = FUN_1e5dd136fc0(local_res10,puVar7,3);
    if (iVar5 != 0) {
      iVar5 = -0x6a00;
      goto LAB_1e5dd156f73;
    }
    *puVar2 = 0;
    puVar1 = puVar2 + 3;
    iVar5 = FUN_1e5dd13c450(param_1,puVar1,puVar7,&local_res8);
    if (iVar5 != 0) goto LAB_1e5dd156f73;
    uVar4 = ((short)(puVar1 + local_res8) - (short)(puVar2 + 1)) - 2;
    lVar6 = (longlong)(puVar1 + local_res8) - (longlong)puVar2;
    *(ushort *)(puVar2 + 1) = uVar4 >> 8 | uVar4 * 0x100;
    FUN_1e5dd13a460(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xab0,CONCAT44(uVar8,0xd),*(undefined4 *)(param_1[0xe] + 0xcc8),0);
    iVar5 = FUN_1e5dd136da0(param_1,0xd,local_res10,lVar6);
    if ((iVar5 != 0) || (iVar5 = FUN_1e5dd140ab0(param_1,local_res18,lVar6), iVar5 != 0))
    goto LAB_1e5dd156f73;
  }
  *(undefined4 *)(param_1 + 1) = 3;
LAB_1e5dd156f73:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xadb,"<= write certificate request");
  return iVar5;
}

