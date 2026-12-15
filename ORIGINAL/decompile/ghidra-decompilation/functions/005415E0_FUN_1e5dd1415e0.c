/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1415e0
 * RVA: 0x5415E0
 * Ghidra symbol: FUN_1e5dd1415e0
 * Signature: undefined FUN_1e5dd1415e0(void)
 */

int FUN_1e5dd1415e0(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x145b,"=> parse change cipher spec");
  iVar2 = FUN_1e5dd141fb0(param_1,1);
  if (iVar2 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x145e,"mbedtls_ssl_read_record",iVar2);
    return iVar2;
  }
  if ((int)param_1[0x1f] != 0x14) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x1463,"bad change cipher spec message");
    FUN_1e5dd142640(param_1,2,10);
    return -0x7700;
  }
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x1470,"switching to new transform spec for inbound data");
  param_1[0xf] = param_1[0x12];
  param_1[10] = param_1[0xd];
  if (*(char *)(*param_1 + 9) == '\x01') {
    plVar1 = param_1 + 0x22;
    *(short *)plVar1 = (short)*plVar1 + 1;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    if ((short)*plVar1 == 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x147e,"DTLS epoch would wrap");
      return -0x6b80;
    }
  }
  else {
    *(undefined8 *)param_1[0x18] = 0;
  }
  FUN_1e5dd142ac0(param_1);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x148b,"<= parse change cipher spec");
  return 0;
}

