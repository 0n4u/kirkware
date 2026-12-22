/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd143420
 * RVA: 0x543420
 * Ghidra symbol: FUN_1e5dd143420
 * Signature: undefined FUN_1e5dd143420(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd143420(longlong *param_1,int param_2)

{
  char *pcVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 auStack_d8 [32];
  char *local_b8;
  longlong local_b0;
  ulonglong local_a8;
  uint local_a0;
  longlong local_98;
  undefined8 local_88;
  byte local_80;
  ushort local_7f;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  undefined1 local_58;
  undefined1 local_57 [47];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  lVar2 = param_1[0x32];
  local_b8 = "=> write record";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xb7f);
  uVar5 = *(uint *)((longlong)param_1 + 0x14);
  if (*(uint *)((longlong)param_1 + 0x14) == 0x304) {
    uVar5 = 0x303;
  }
  uVar9 = (ushort)uVar5;
  uVar7 = uVar9;
  if (*(char *)(*param_1 + 9) == '\x01') {
    uVar7 = ~(uVar9 - ((uVar5 == 0x302) + 0x201));
  }
  *(ushort *)(param_1[0x2c] + 1) = uVar7 >> 8 | uVar7 << 8;
  *(longlong *)param_1[0x2b] = param_1[0x34];
  uVar7 = (ushort)lVar2;
  *(ushort *)param_1[0x2e] = uVar7 >> 8 | uVar7 << 8;
  local_98 = lVar2;
  if (param_1[0x10] != 0) {
    local_78 = param_1[0x2f];
    lVar2 = *param_1;
    local_70 = (param_1[0x2a] - local_78) + 0x417d;
    local_60 = param_1[0x32];
    local_68 = param_1[0x30] - local_78;
    local_88 = *(undefined8 *)param_1[0x2b];
    if (*(char *)(lVar2 + 9) == '\x01') {
      uVar5 = (uint)(ushort)~(uVar9 - ((uVar5 == 0x302) + 0x201));
    }
    local_80 = *(byte *)(param_1 + 0x31);
    local_7f = (ushort)uVar5 >> 8 | (ushort)uVar5 << 8;
    local_58 = 0;
    local_b8 = *(char **)(lVar2 + 0x40);
    uVar5 = FUN_1e5dd13f8e0(param_1,param_1[0x10],&local_88,*(undefined8 *)(lVar2 + 0x38));
    if (uVar5 != 0) {
      local_b0 = CONCAT44(local_b0._4_4_,uVar5);
      local_b8 = "ssl_encrypt_buf";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xbac);
      return (ulonglong)uVar5;
    }
    if (local_68 != 0) {
      local_b8 = "should never happen";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xbb1);
      return 0xffff9400;
    }
    *(uint *)(param_1 + 0x31) = (uint)local_80;
    FUN_1e5dd16b4d0(param_1[0x2d],local_57,local_58);
    param_1[0x32] = local_60;
    *(ushort *)param_1[0x2e] = (ushort)local_60 >> 8 | (ushort)local_60 << 8;
    local_98 = local_60;
  }
  uVar10 = (param_1[0x2f] - param_1[0x2c]) + local_98;
  if (*(char *)(*param_1 + 9) == '\x01') {
    uVar6 = FUN_1e5dd144d60(param_1);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    if ((ulonglong)(longlong)(int)uVar6 < uVar10) {
      return 0xffff9400;
    }
  }
  *(char *)param_1[0x2c] = (char)param_1[0x31];
  pbVar3 = (byte *)param_1[0x2c];
  local_a0 = (uint)pbVar3[2];
  local_a8 = CONCAT44(local_a8._4_4_,(uint)pbVar3[1]);
  local_b0 = CONCAT44(local_b0._4_4_,(uint)*pbVar3);
  local_b8 = "output record: msgtype = %u, version = [%u:%u], msglen = %zu";
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xbd6);
  local_b0 = param_1[0x2c];
  local_b8 = "output record sent to network";
  local_a8 = uVar10;
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xbd9);
  lVar11 = param_1[0x2c] + uVar10;
  param_1[0x33] = param_1[0x33] + uVar10;
  lVar4 = param_1[0x10];
  param_1[0x2c] = lVar11;
  lVar2 = lVar11 + 3;
  if (*(char *)(*param_1 + 9) == '\x01') {
    param_1[0x2b] = lVar2;
    lVar11 = lVar11 + 0xb;
    param_1[0x2d] = lVar11;
    param_1[0x2e] = lVar11;
    if (lVar4 != 0) {
      lVar11 = lVar11 + (ulonglong)*(byte *)(lVar4 + 0x141);
      param_1[0x2e] = lVar11;
    }
    lVar11 = lVar11 + 2;
  }
  else {
    param_1[0x2e] = lVar2;
    param_1[0x2d] = lVar2;
    lVar11 = lVar11 + 5;
  }
  param_1[0x2f] = lVar11;
  param_1[0x30] = lVar11;
  if (lVar4 != 0) {
    param_1[0x30] = (*(longlong *)(lVar4 + 8) - *(longlong *)(lVar4 + 0x10)) + lVar11;
  }
  uVar5 = 8;
  while( true ) {
    uVar8 = 2;
    if (*(char *)(*param_1 + 9) != '\x01') {
      uVar8 = 0;
    }
    if (uVar5 <= uVar8) break;
    pcVar1 = (char *)((ulonglong)(uVar5 - 1) + 0x1a0 + (longlong)param_1);
    *pcVar1 = *pcVar1 + '\x01';
    if (*pcVar1 != '\0') break;
    uVar5 = uVar5 - 1;
  }
  uVar8 = 2;
  if (*(char *)(*param_1 + 9) != '\x01') {
    uVar8 = 0;
  }
  if (uVar5 == uVar8) {
    local_b8 = "outgoing message counter would wrap";
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xbe7);
    return 0xffff9480;
  }
  if ((*(char *)(*param_1 + 9) == '\x01') && (param_2 == 0)) {
    uVar5 = FUN_1e5dd144c10(param_1);
    if ((int)uVar5 < 0) {
      local_b0 = CONCAT44(local_b0._4_4_,uVar5);
      local_b8 = "ssl_get_remaining_payload_in_datagram";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xbf3);
      return (ulonglong)uVar5;
    }
    if (uVar5 != 0) {
      local_b0 = CONCAT44(local_b0._4_4_,uVar5);
      local_b8 = "Still %u bytes available in current datagram";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xbfd);
      goto LAB_1e5dd14389e;
    }
  }
  else if (param_2 != 1) goto LAB_1e5dd14389e;
  uVar5 = FUN_1e5dd140f70(param_1);
  if (uVar5 != 0) {
    local_b0 = CONCAT44(local_b0._4_4_,uVar5);
    local_b8 = "mbedtls_ssl_flush_output";
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xc04);
    return (ulonglong)uVar5;
  }
LAB_1e5dd14389e:
  local_b8 = "<= write record";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xc08);
  return 0;
}

