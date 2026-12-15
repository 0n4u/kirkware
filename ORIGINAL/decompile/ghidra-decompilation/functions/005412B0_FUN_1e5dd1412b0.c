/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1412b0
 * RVA: 0x5412B0
 * Ghidra symbol: FUN_1e5dd1412b0
 * Signature: undefined FUN_1e5dd1412b0(void)
 */

undefined8 FUN_1e5dd1412b0(longlong *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (((int)param_1[0x1f] != 0x16) || (uVar2 = FUN_1e5dd141790(), (int)uVar2 == 0)) {
    iVar1 = (int)param_1[0x1f];
    if (iVar1 == 0x14) {
      uVar5 = param_1[0x20];
      if (uVar5 != 1) {
        uVar2 = 0x13b3;
        pcVar3 = "invalid CCS message, len: %zu";
LAB_1e5dd141304:
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,uVar2,pcVar3,uVar5);
        return 0xffff8e00;
      }
      if (*(byte *)param_1[0x1d] != 1) {
        uVar5 = (ulonglong)*(byte *)param_1[0x1d];
        pcVar3 = "invalid CCS message, content: %02x";
        uVar2 = 0x13b9;
        goto LAB_1e5dd141304;
      }
      if ((*(char *)(*param_1 + 9) == '\x01') && (((int)param_1[1] - 10U & 0xfffffffd) != 0)) {
        if (param_1[0xe] == 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x13c2,"dropping ChangeCipherSpec outside handshake");
          return 0xffff9900;
        }
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x13c6,"received out-of-order ChangeCipherSpec - remember");
        return 0xffff9b80;
      }
      if (*(int *)((longlong)param_1 + 0x14) == 0x304) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x13cf,"Ignore ChangeCipherSpec in TLS 1.3 compatibility mode");
        return 0xffff9a80;
      }
    }
    else if (iVar1 == 0x15) {
      uVar5 = param_1[0x20];
      if (uVar5 == 2) {
        uVar4 = (uint)((byte *)param_1[0x1d])[1];
        uVar5 = (ulonglong)*(byte *)param_1[0x1d];
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x13e5,"got an alert message, type: [%u:%u]",uVar5,uVar4);
        pcVar3 = (char *)param_1[0x1d];
        if (*pcVar3 == '\x02') {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x13ec,"is a fatal alert message (msg %d)",pcVar3[1],uVar4);
          return 0xffff8880;
        }
        if (*pcVar3 != '\x01') {
          return 0xffff9980;
        }
        if (pcVar3[1] == '\0') {
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x13f2,"is a close notify message",uVar5,uVar4);
          return 0xffff8780;
        }
        if (pcVar3[1] != 'd') {
          return 0xffff9980;
        }
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x13f9,"is a no renegotiation alert",uVar5,uVar4);
        return 0;
      }
      uVar2 = 0x13e0;
      pcVar3 = "invalid alert message, len: %zu";
      goto LAB_1e5dd141304;
    }
    if (*(char *)(*param_1 + 9) == '\x01') {
      if (((iVar1 == 0x17) && ((int)param_1[1] < 0x1b)) &&
         ((*(int *)((longlong)param_1 + 0xc) != 1 || ((int)param_1[1] != 2)))) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x140d,"dropping unexpected ApplicationData");
        return 0xffff9980;
      }
      if ((param_1[0xe] != 0) && (0x1a < (int)param_1[1])) {
        FUN_1e5dd139330(param_1);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

