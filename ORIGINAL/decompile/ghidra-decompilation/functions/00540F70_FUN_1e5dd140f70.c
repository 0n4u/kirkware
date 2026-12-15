/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd140f70
 * RVA: 0x540F70
 * Ghidra symbol: FUN_1e5dd140f70
 * Signature: undefined FUN_1e5dd140f70(void)
 */

int FUN_1e5dd140f70(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar8;
  undefined8 uVar7;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x931,"=> flush output");
  if (param_1[6] == 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x934,"Bad usage of mbedtls_ssl_set_bio() ");
    return -0x7100;
  }
  lVar6 = param_1[0x33];
  if (lVar6 != 0) {
    while( true ) {
      lVar5 = (param_1[0x32] - param_1[0x2c]) + param_1[0x2f];
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x941,"message length: %zu, out_left: %zu",lVar5,lVar6);
      uVar8 = (undefined4)((ulonglong)lVar5 >> 0x20);
      iVar4 = (*(code *)param_1[6])(param_1[9],param_1[0x2c] - param_1[0x33]);
      uVar7 = CONCAT44(uVar8,iVar4);
      lVar5 = lVar6;
      FUN_1e5dd159ac0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x946,"ssl->f_send",uVar7);
      if (iVar4 < 1) {
        return iVar4;
      }
      uVar2 = param_1[0x33];
      if (uVar2 < (ulonglong)(longlong)iVar4) break;
      lVar6 = uVar2 - (longlong)iVar4;
      param_1[0x33] = lVar6;
      if (lVar6 == 0) {
        lVar6 = param_1[0x2a];
        if (*(char *)(*param_1 + 9) != '\x01') {
          lVar6 = param_1[0x2a] + 8;
        }
        param_1[0x2c] = lVar6;
        lVar3 = param_1[0x10];
        lVar1 = lVar6 + 3;
        if (*(char *)(*param_1 + 9) == '\x01') {
          param_1[0x2b] = lVar1;
          lVar6 = lVar6 + 0xb;
          param_1[0x2d] = lVar6;
          param_1[0x2e] = lVar6;
          if (lVar3 != 0) {
            lVar6 = lVar6 + (ulonglong)*(byte *)(lVar3 + 0x141);
            param_1[0x2e] = lVar6;
          }
          lVar6 = lVar6 + 2;
        }
        else {
          param_1[0x2e] = lVar1;
          lVar6 = lVar6 + 5;
          param_1[0x2d] = lVar1;
        }
        param_1[0x2f] = lVar6;
        param_1[0x30] = lVar6;
        if (lVar3 != 0) {
          param_1[0x30] = (*(longlong *)(lVar3 + 8) - *(longlong *)(lVar3 + 0x10)) + lVar6;
        }
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x961,"<= flush output",uVar7,lVar5);
        return 0;
      }
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x950,"f_send returned %d bytes but only %zu bytes were sent",iVar4,uVar2);
    return -0x6c00;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x93a,"<= flush output");
  return 0;
}

