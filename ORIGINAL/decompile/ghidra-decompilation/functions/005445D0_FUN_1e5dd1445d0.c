/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1445d0
 * RVA: 0x5445D0
 * Ghidra symbol: FUN_1e5dd1445d0
 * Signature: undefined FUN_1e5dd1445d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd1445d0(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined7 uVar6;
  longlong lVar7;
  undefined1 auStack_c8 [32];
  char *local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong local_90;
  undefined1 local_88 [8];
  byte local_80;
  ulonglong local_78;
  ulonglong local_70;
  longlong local_68;
  longlong local_60;
  byte local_58;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  if ((*(char *)(*param_1 + 9) == '\x01') && (lVar7 = param_1[0xe], lVar7 != 0)) {
    lVar4 = *(longlong *)(lVar7 + 0x738);
    uVar3 = *(ulonglong *)(lVar7 + 0x740);
    uVar1 = *(uint *)(lVar7 + 0x748);
    if ((lVar4 != 0) && ((ulonglong)param_1[0x21] <= (ulonglong)param_1[0x23])) {
      local_a8 = "=> ssl_load_buffered_record";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x128f);
      if (uVar1 == *(ushort *)(param_1 + 0x22)) {
        local_a8 = "Found buffered record from current epoch - load";
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x1296);
        if ((param_1[0x17] - param_1[0x19]) + 0x417dU < uVar3) {
          local_a8 = "should never happen";
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x129a);
          return 0xffff9400;
        }
        FUN_1e5dd16b4d0(param_1[0x19],lVar4,uVar3);
        param_1[0x21] = uVar3;
        param_1[0x23] = 0;
        FUN_1e5dd144590(param_1);
      }
      else {
        local_a8 = "Buffered record not from current epoch.";
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x1292);
      }
      local_a8 = "<= ssl_load_buffered_record";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x12a5);
    }
  }
  uVar5 = 0xd;
  if (*(char *)(*param_1 + 9) != '\x01') {
    uVar5 = 5;
  }
  uVar1 = FUN_1e5dd1403f0(param_1,uVar5);
  if (uVar1 != 0) {
    local_a0 = CONCAT44(local_a0._4_4_,uVar1);
    local_a8 = "mbedtls_ssl_fetch_input";
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x12fd);
    return (ulonglong)uVar1;
  }
  uVar3 = FUN_1e5dd1453d0(param_1,param_1[0x19],param_1[0x21],local_88);
  iVar2 = (int)uVar3;
  if (iVar2 == 0) {
    if (*(char *)(*param_1 + 9) == '\x01') {
      param_1[0x23] = local_70;
      if (local_70 < (ulonglong)param_1[0x21]) {
        local_a8 = "more than one record within datagram";
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x1341);
      }
    }
    else {
      uVar1 = FUN_1e5dd1403f0(param_1,local_70);
      if (uVar1 != 0) {
        local_a0 = CONCAT44(local_a0._4_4_,uVar1);
        local_a8 = "mbedtls_ssl_fetch_input";
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x134b);
        return (ulonglong)uVar1;
      }
      param_1[0x21] = 0;
    }
    uVar1 = FUN_1e5dd1457e0(param_1,local_88);
    if (uVar1 == 0) {
      FUN_1e5dd142ac0(param_1);
      param_1[0x1b] = param_1[0x1a] + (ulonglong)local_58;
      *(uint *)(param_1 + 0x1f) = (uint)local_80;
      param_1[0x1c] = param_1[0x1a] + (ulonglong)local_58 + 2;
      *(byte *)param_1[0x19] = local_80;
      param_1[0x1d] = local_68 + local_78;
      param_1[0x20] = local_60;
      *(ushort *)param_1[0x1b] = (ushort)local_60 >> 8 | (ushort)local_60 << 8;
      return 0;
    }
    lVar7 = *param_1;
    if (uVar1 != 0xffff8e80) {
      return (ulonglong)uVar1;
    }
    uVar6 = (undefined7)((ulonglong)lVar7 >> 8);
    if (*(char *)(lVar7 + 9) == '\x01') {
      if (((int)param_1[1] - 0xbU & 0xfffffffd) == 0) {
        FUN_1e5dd142640(param_1,CONCAT71(uVar6,2),0x14);
        return 0xffff8e80;
      }
      if ((*(int *)(lVar7 + 0x168) != 0) &&
         (*(int *)(param_1 + 3) = (int)param_1[3] + 1,
         *(uint *)(lVar7 + 0x168) <= *(uint *)(param_1 + 3))) {
        local_a8 = "too many records with bad MAC";
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x136c);
        return 0xffff8e80;
      }
      param_1[0x23] = 0;
      local_a8 = "discarding invalid record (mac)";
      param_1[0x21] = 0;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x1376);
      return 0xffff9a80;
    }
    FUN_1e5dd142640(param_1,CONCAT71(uVar6,2),0x14);
    return 0xffff8e80;
  }
  if (*(char *)(*param_1 + 9) != '\x01') {
    return uVar3;
  }
  if (iVar2 == -0x6480) {
    lVar7 = param_1[0xe];
    if (((lVar7 != 0) && (local_80 == 0x16)) && (*(longlong *)(lVar7 + 0x738) == 0)) {
      if (0x8000U - *(longlong *)(lVar7 + 0x6c8) < local_70) {
        local_98 = 0x8000;
        local_a0 = local_70;
        local_a8 = 
        "Buffering of future epoch record of size %zu would exceed the compile-time limit %zu (already %zu bytes buffered) -- ignore\n"
        ;
        local_90 = *(longlong *)(lVar7 + 0x6c8);
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x12c7);
      }
      else {
        local_a0 = CONCAT44(local_a0._4_4_,*(ushort *)(param_1 + 0x22) + 1);
        local_a8 = "Buffer record from epoch %u";
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x12cd);
        local_98 = local_70;
        local_a0 = local_78;
        local_a8 = "Buffered record";
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x12ce);
        *(uint *)(lVar7 + 0x748) = *(ushort *)(param_1 + 0x22) + 1;
        *(ulonglong *)(lVar7 + 0x740) = local_70;
        lVar4 = _calloc_base(1,local_70);
        *(longlong *)(lVar7 + 0x738) = lVar4;
        if (lVar4 != 0) {
          FUN_1e5dd16b4d0(lVar4,local_78,local_70);
          *(longlong *)(lVar7 + 0x6c8) = *(longlong *)(lVar7 + 0x6c8) + local_70;
        }
      }
    }
  }
  else if (iVar2 != -0x6700) {
    param_1[0x23] = 0;
    local_a8 = "discarding invalid record (header)";
    param_1[0x21] = 0;
    uVar5 = 0x1330;
    goto LAB_1e5dd1449e1;
  }
  FUN_1e5dd142ac0(param_1);
  *(uint *)(param_1 + 0x1f) = (uint)local_80;
  param_1[0x1b] = param_1[0x1a] + (ulonglong)local_58;
  lVar7 = param_1[0x1a] + (ulonglong)local_58 + 2;
  param_1[0x1d] = lVar7;
  param_1[0x1c] = lVar7;
  param_1[0x20] = local_60;
  uVar1 = FUN_1e5dd144130(param_1);
  local_a0 = CONCAT44(local_a0._4_4_,uVar1);
  local_a8 = "ssl_check_client_reconnect";
  FUN_1e5dd159ac0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x131f);
  if (uVar1 != 0) {
    return (ulonglong)uVar1;
  }
  uVar5 = 0x1329;
  param_1[0x23] = local_70;
  local_a8 = "discarding unexpected record (header)";
LAB_1e5dd1449e1:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,uVar5);
  return 0xffff9a80;
}

