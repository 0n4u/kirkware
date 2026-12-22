/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138d70
 * RVA: 0x538D70
 * Ghidra symbol: FUN_1e5dd138d70
 * Signature: undefined FUN_1e5dd138d70(void)
 */

int FUN_1e5dd138d70(longlong *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = 0;
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    if ((*(char *)(*param_1 + 9) != '\x01') || ((param_1[0x15] != 0 && (param_1[0x16] != 0)))) {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x11fe,"=> handshake");
      iVar1 = (int)param_1[1];
      if (iVar1 != 0x1b) {
        while (((*param_1 != 0 && (param_1[0xe] != 0)) && (iVar1 != 0x1b))) {
          iVar2 = FUN_1e5dd140f70(param_1);
          if ((iVar2 != 0) ||
             ((((*(char *)(*param_1 + 9) == '\x01' && (*(char *)(param_1[0xe] + 0xd) == '\x01')) &&
               (iVar2 = FUN_1e5dd140b10(param_1), iVar2 != 0)) || (iVar2 != 0))))
          goto LAB_1e5dd138f4d;
          iVar2 = FUN_1e5dd141590(param_1);
          if (iVar2 == 0) {
            iVar2 = -0x7100;
            if (*(char *)(*param_1 + 8) == '\0') {
              uVar3 = FUN_1e5dd158fc0((int)param_1[1]);
              FUN_1e5dd1599b0(param_1,2,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                              ,0x11ae,"client state: %s",uVar3);
              if ((int)param_1[1] == 0) {
                *(undefined4 *)(param_1 + 1) = 1;
                iVar2 = 0;
              }
              else if ((int)param_1[1] == 1) {
                iVar2 = FUN_1e5dd157c00(param_1);
              }
              else if (*(int *)((longlong)param_1 + 0x14) == 0x304) {
                iVar2 = FUN_1e5dd14f120();
              }
              else {
                iVar2 = FUN_1e5dd145fb0();
              }
            }
            if (*(char *)(*param_1 + 8) == '\x01') {
              if (*(int *)((longlong)param_1 + 0x14) == 0x304) {
                iVar2 = FUN_1e5dd153190();
              }
              else {
                iVar2 = FUN_1e5dd149db0(param_1);
              }
            }
            if (iVar2 != 0) {
              if ((char)param_1[0x28] != '\0') {
                iVar2 = FUN_1e5dd141590(param_1);
              }
              goto LAB_1e5dd138f31;
            }
          }
          else {
LAB_1e5dd138f31:
            if (iVar2 != 0) goto LAB_1e5dd138f4d;
          }
          iVar1 = (int)param_1[1];
          if (iVar1 == 0x1b) goto LAB_1e5dd138f4d;
        }
        iVar2 = -0x7100;
      }
LAB_1e5dd138f4d:
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1209,"<= handshake");
      return iVar2;
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x11f9,"You must use mbedtls_ssl_set_timer_cb() for DTLS");
  }
  return -0x7100;
}

