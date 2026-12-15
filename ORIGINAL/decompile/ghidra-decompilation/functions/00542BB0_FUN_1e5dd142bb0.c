/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142bb0
 * RVA: 0x542BB0
 * Ghidra symbol: FUN_1e5dd142bb0
 * Signature: undefined FUN_1e5dd142bb0(void)
 */

ulonglong FUN_1e5dd142bb0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar5;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x17a5,"=> write");
  if ((param_1 == (longlong *)0x0) || (*param_1 == 0)) {
    return 0xffff8f00;
  }
  uVar1 = FUN_1e5dd1443f0(param_1);
  if (uVar1 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x17ad,"ssl_check_ctr_renegotiate",CONCAT44(uVar5,uVar1));
    return (ulonglong)uVar1;
  }
  if ((int)param_1[1] != 0x1b) {
    uVar1 = FUN_1e5dd138d70(param_1);
    if (uVar1 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x17b4,"mbedtls_ssl_handshake",CONCAT44(uVar5,uVar1));
      return (ulonglong)uVar1;
    }
  }
  iVar2 = FUN_1e5dd1387f0(param_1);
  uVar4 = (ulonglong)iVar2;
  if (iVar2 < 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x176d,"mbedtls_ssl_get_max_out_record_payload",CONCAT44(uVar5,iVar2));
  }
  else {
    uVar3 = param_3;
    if ((uVar4 < param_3) && (uVar3 = uVar4, *(char *)(*param_1 + 9) == '\x01')) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x1777,
                      "fragment larger than the (negotiated) maximum fragment length: %zu > %zu",
                      param_3,uVar4);
      uVar4 = 0xffff8f00;
    }
    else {
      if (param_1[0x33] == 0) {
        param_1[0x32] = uVar3;
        *(undefined4 *)(param_1 + 0x31) = 0x17;
        if (uVar3 != 0) {
          FUN_1e5dd16b4d0(param_1[0x30],param_2,uVar3);
        }
        uVar1 = FUN_1e5dd143420(param_1,1);
        uVar4 = (ulonglong)uVar1;
        if (uVar1 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x1796,"mbedtls_ssl_write_record",CONCAT44(uVar5,uVar1));
          goto LAB_1e5dd142dc4;
        }
      }
      else {
        uVar1 = FUN_1e5dd140f70(param_1);
        uVar4 = (ulonglong)uVar1;
        if (uVar1 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x1786,"mbedtls_ssl_flush_output",CONCAT44(uVar5,uVar1));
          goto LAB_1e5dd142dc4;
        }
      }
      uVar4 = uVar3 & 0xffffffff;
    }
  }
LAB_1e5dd142dc4:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x17bb,"<= write");
  return uVar4 & 0xffffffff;
}

