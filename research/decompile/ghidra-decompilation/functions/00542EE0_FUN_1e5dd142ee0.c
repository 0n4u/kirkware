/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142ee0
 * RVA: 0x542EE0
 * Ghidra symbol: FUN_1e5dd142ee0
 * Signature: undefined FUN_1e5dd142ee0(void)
 */

int FUN_1e5dd142ee0(longlong *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  cVar1 = *(char *)param_1[0x30];
  lVar5 = param_1[0x32] + -4;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xadf,"=> write handshake message");
  iVar2 = (int)param_1[0x31];
  if (iVar2 == 0x16) {
    if (cVar1 != '\0') goto LAB_1e5dd142fa1;
  }
  else {
    if (iVar2 != 0x14) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xae6,"should never happen");
      return -0x6c00;
    }
LAB_1e5dd142fa1:
    if (param_1[0xe] == 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xaef,"should never happen");
      return -0x6c00;
    }
  }
  plVar6 = param_1 + 0x30;
  if (((*(char *)(*param_1 + 9) == '\x01') && (param_1[0xe] != 0)) &&
     (*(char *)(param_1[0xe] + 0xd) == '\x01')) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xaf7,"should never happen");
    return -0x6c00;
  }
  puVar7 = (ulonglong *)(param_1 + 0x32);
  if (0x4000 < *puVar7) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xb09,"Record too large: size %zu, maximum %zu",*puVar7,0x4000);
    return -0x6c00;
  }
  if (iVar2 == 0x16) {
    *(char *)(*plVar6 + 1) = (char)((ulonglong)lVar5 >> 0x10);
    *(char *)(*plVar6 + 2) = (char)((ulonglong)lVar5 >> 8);
    *(char *)(*plVar6 + 3) = (char)lVar5;
    if (*(char *)(*param_1 + 9) == '\x01') {
      if (0x4000 - *puVar7 < 8) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xb24,"DTLS handshake message too large: size %zu, maximum %zu",lVar5,
                        0x3ff4);
        return -0x7100;
      }
      FUN_1e5dd16b4d0(param_1[0x30] + 0xc,param_1[0x30] + 4,lVar5);
      *puVar7 = *puVar7 + 8;
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1[0x30] + 4) = 0;
        *(undefined1 *)(param_1[0x30] + 5) = 0;
      }
      else {
        *(ushort *)(param_1[0x30] + 4) =
             *(ushort *)(param_1[0xe] + 0x75c) >> 8 | *(ushort *)(param_1[0xe] + 0x75c) << 8;
        *(int *)(param_1[0xe] + 0x75c) = *(int *)(param_1[0xe] + 0x75c) + 1;
      }
      lVar5 = param_1[0x30];
      *(undefined2 *)(lVar5 + 6) = 0;
      *(undefined1 *)(lVar5 + 8) = 0;
      lVar5 = param_1[0x30];
      *(undefined2 *)(lVar5 + 9) = *(undefined2 *)(lVar5 + 1);
      *(undefined1 *)(lVar5 + 0xb) = *(undefined1 *)(lVar5 + 3);
    }
    if (((cVar1 != '\0') && (param_2 != 0)) &&
       (iVar2 = (**(code **)(param_1[0xe] + 0x18))(param_1,param_1[0x30],param_1[0x32]), iVar2 != 0)
       ) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xb40,"update_checksum",CONCAT44(uVar8,iVar2));
      return iVar2;
    }
  }
  plVar6 = param_1 + 0x32;
  if ((*(char *)(*param_1 + 9) == '\x01') && (((int)param_1[0x31] != 0x16 || (cVar1 != '\0')))) {
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x971,"=> ssl_flight_append");
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x973,"message appended to flight",param_1[0x30],*plVar6);
    plVar3 = (longlong *)_calloc_base(1);
    if (plVar3 == (longlong *)0x0) {
      uVar8 = 0;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x978,"alloc %zu bytes failed",0x20);
    }
    else {
      lVar4 = _calloc_base(1,*plVar6);
      *plVar3 = lVar4;
      lVar5 = *plVar6;
      if (lVar4 != 0) {
        FUN_1e5dd16b4d0(lVar4,param_1[0x30]);
        plVar3[1] = *plVar6;
        *(char *)(plVar3 + 2) = (char)param_1[0x31];
        plVar3[3] = 0;
        lVar5 = *(longlong *)(param_1[0xe] + 0x768);
        if (lVar5 == 0) {
          *(longlong **)(param_1[0xe] + 0x768) = plVar3;
        }
        else {
          for (lVar4 = *(longlong *)(lVar5 + 0x18); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x18))
          {
            lVar5 = lVar4;
          }
          *(longlong **)(lVar5 + 0x18) = plVar3;
        }
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x994,"<= ssl_flight_append");
        goto LAB_1e5dd143396;
      }
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x97e,"alloc %zu bytes failed",lVar5);
      uVar8 = (undefined4)((ulonglong)lVar5 >> 0x20);
      thunk_FUN_1e5dd0e06e0(plVar3);
    }
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xb4c,"ssl_flight_append",CONCAT44(uVar8,0xffff8100));
    iVar2 = -0x7f00;
  }
  else {
    iVar2 = FUN_1e5dd143420(param_1,param_3);
    if (iVar2 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xb53,"ssl_write_record",CONCAT44(uVar8,iVar2));
      return iVar2;
    }
LAB_1e5dd143396:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xb58,"<= write handshake message");
    iVar2 = 0;
  }
  return iVar2;
}

