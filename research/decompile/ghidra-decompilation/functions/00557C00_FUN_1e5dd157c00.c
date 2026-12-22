/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd157c00
 * RVA: 0x557C00
 * Ghidra symbol: FUN_1e5dd157c00
 * Signature: undefined FUN_1e5dd157c00(void)
 */

int FUN_1e5dd157c00(longlong *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  longlong *plVar5;
  undefined4 uVar6;
  longlong local_28 [2];
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                  ,0x397,"=> write client hello");
  iVar1 = FUN_1e5dd157f00(param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_1e5dd142920(param_1,1,&local_res10,local_28), iVar1 == 0)) {
    plVar5 = &local_res18;
    iVar1 = FUN_1e5dd1581f0(param_1,local_res10,local_28[0] + local_res10,&local_res20,plVar5);
    uVar6 = (undefined4)((ulonglong)plVar5 >> 0x20);
    if (iVar1 == 0) {
      if (*(char *)(*param_1 + 9) == '\x01') {
        param_1[0x32] = local_res20 + 4;
        FUN_1e5dd1427a0();
        *(undefined4 *)(param_1 + 1) = 2;
        iVar1 = FUN_1e5dd142ee0(param_1,1,1);
        if (iVar1 != 0) {
          pcVar3 = "mbedtls_ssl_write_handshake_msg";
          uVar4 = 0x3b5;
          goto LAB_1e5dd157cf5;
        }
        iVar2 = FUN_1e5dd140b10(param_1);
        iVar1 = 0;
        if (iVar2 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                          ,0x3ba,"mbedtls_ssl_flight_transmit",iVar2);
          return iVar2;
        }
      }
      else {
        iVar1 = FUN_1e5dd136d60(param_1,1,local_res20);
        if (iVar1 != 0) {
          pcVar3 = "mbedtls_ssl_add_hs_hdr_to_checksum";
          uVar4 = 0x3c5;
LAB_1e5dd157cf5:
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                          ,uVar4,pcVar3,iVar1);
          return iVar1;
        }
        iVar1 = (**(code **)(param_1[0xe] + 0x18))(param_1,local_res10,local_res20 - local_res18);
        if (iVar1 != 0) {
          pcVar3 = "update_checksum";
          uVar4 = 0x3ca;
          goto LAB_1e5dd157cf5;
        }
        if (local_res18 != 0) {
          iVar1 = FUN_1e5dd14f9e0(param_1,(local_res20 - local_res18) + local_res10,
                                  local_res20 + local_res10);
          if (iVar1 != 0) goto LAB_1e5dd157ebd;
          iVar1 = (**(code **)(param_1[0xe] + 0x18))
                            (param_1,(local_res20 - local_res18) + local_res10);
          if (iVar1 != 0) {
            pcVar3 = "update_checksum";
            uVar4 = 0x3d5;
            goto LAB_1e5dd157cf5;
          }
        }
        iVar1 = FUN_1e5dd140ab0(param_1,local_28[0],local_res20);
        if (iVar1 != 0) goto LAB_1e5dd157ebd;
        *(undefined4 *)(param_1 + 1) = 2;
        if ((*(int *)(param_1[0xe] + 8) < 0x305) && (0x303 < *(int *)((longlong)param_1 + 0x14))) {
          iVar1 = FUN_1e5dcc15a70(param_1);
        }
      }
      FUN_1e5dd13a460(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                      ,0x3ef,CONCAT44(uVar6,1),*(undefined4 *)(param_1[0xe] + 0xcc8),0);
    }
  }
LAB_1e5dd157ebd:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                  ,0x3f4,"<= write client hello");
  return iVar1;
}

