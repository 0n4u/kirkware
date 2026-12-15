/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd141fb0
 * RVA: 0x541FB0
 * Ghidra symbol: FUN_1e5dd141fb0
 * Signature: undefined FUN_1e5dd141fb0(void)
 */

ulonglong FUN_1e5dd141fb0(longlong *param_1,int param_2)

{
  ulonglong *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong in_stack_ffffffffffffffd0;
  undefined4 uVar13;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x105d,"=> read record");
  if (*(int *)((longlong)param_1 + 0x13c) == 0) {
    puVar1 = (ulonglong *)(param_1 + 0x20);
    do {
      while( true ) {
        uVar10 = param_1[0x26];
        if (uVar10 == 0) {
          if (param_1[0x1e] == 0) {
            *puVar1 = 0;
          }
        }
        else {
          if (param_1[0x1e] != 0) {
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x121f,"should never happen");
            return 0xffff9400;
          }
          if (uVar10 < *puVar1) {
            *puVar1 = *puVar1 - uVar10;
            FUN_1e5dd16b4d0(param_1[0x1d],param_1[0x1d] + uVar10);
            in_stack_ffffffffffffffd0 = param_1[0x1d];
            FUN_1e5dd159150(param_1,4,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x123e,"remaining content in record",in_stack_ffffffffffffffd0,*puVar1)
            ;
            param_1[0x26] = 0;
          }
          else {
            *puVar1 = 0;
            param_1[0x26] = 0;
          }
        }
        if ((*puVar1 != 0) ||
           (((*(char *)(*param_1 + 9) == '\x01' &&
             ((ulonglong)param_1[0x21] <= (ulonglong)param_1[0x23])) &&
            (iVar8 = FUN_1e5dd145090(param_1), iVar8 == 0)))) break;
        uVar9 = FUN_1e5dd1445d0(param_1);
        if (uVar9 != 0xffff9a80) {
          if (uVar9 != 0) {
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x107c,"ssl_get_next_record",uVar9);
            return (ulonglong)uVar9;
          }
          break;
        }
LAB_1e5dd142103:
        uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
        if ((uVar9 != 0xffff9980) && (uVar9 != 0xffff9a80)) {
          if (uVar9 != 0) {
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x1094,"mbedtls_ssl_handle_message_type",CONCAT44(uVar13,uVar9));
            return (ulonglong)uVar9;
          }
          if (((int)param_1[0x1f] == 0x16) && (param_2 == 1)) {
            lVar3 = param_1[0xe];
            if (((int)param_1[1] < 0x1b) &&
               ((lVar3 != 0 &&
                (uVar9 = (**(code **)(lVar3 + 0x18))(param_1,param_1[0x1d],param_1[0x26]),
                uVar9 != 0)))) {
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                              ,0xcf0,"update_checksum",CONCAT44(uVar13,uVar9));
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                              ,0x109c,"mbedtls_ssl_update_handshake_status",uVar9);
              return (ulonglong)uVar9;
            }
            if ((*(char *)(*param_1 + 9) == '\x01') && (param_1[0xe] != 0)) {
              *(int *)(lVar3 + 0x760) = *(int *)(lVar3 + 0x760) + 1;
              lVar4 = param_1[0xe];
              if ((*(byte *)(lVar4 + 0x6d8) & 1) != 0) {
                *(longlong *)(lVar4 + 0x6c8) =
                     *(longlong *)(lVar4 + 0x6c8) - *(longlong *)(lVar4 + 0x6e8);
                FUN_1e5dd1016d0(*(undefined8 *)(lVar4 + 0x6e0),*(longlong *)(lVar4 + 0x6e8));
                *(undefined8 *)(lVar4 + 0x6d8) = 0;
                *(undefined8 *)(lVar4 + 0x6e0) = 0;
                *(undefined8 *)(lVar4 + 0x6e8) = 0;
              }
              uVar9 = 1;
              puVar12 = (undefined8 *)(lVar3 + 0x6f0);
              puVar7 = (undefined8 *)(lVar3 + 0x6d8);
              do {
                puVar11 = puVar7;
                uVar5 = *puVar12;
                uVar6 = puVar12[1];
                uVar9 = uVar9 + 1;
                uVar2 = puVar12[2];
                puVar12 = puVar12 + 3;
                *puVar11 = uVar5;
                puVar11[1] = uVar6;
                puVar11[2] = uVar2;
                puVar7 = puVar11 + 3;
              } while (uVar9 < 4);
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
            }
          }
          goto LAB_1e5dd14231c;
        }
      }
      uVar9 = FUN_1e5dd1412b0(param_1);
      if (uVar9 != 0xffff9b80) goto LAB_1e5dd142103;
      uVar10 = FUN_1e5dd143970(param_1);
    } while ((int)uVar10 == 0);
  }
  else {
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x10a1,"reuse previously read message");
    *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
LAB_1e5dd14231c:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x10a5,"<= read record");
    uVar10 = 0;
  }
  return uVar10;
}

