/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14e390
 * RVA: 0x54E390
 * Ghidra symbol: FUN_1e5dd14e390
 * Signature: undefined FUN_1e5dd14e390(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd14e390(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  ushort *puVar14;
  ushort *puVar15;
  undefined8 *puVar16;
  ushort *puVar17;
  longlong lVar18;
  longlong lVar19;
  undefined2 *puVar20;
  undefined1 auStack_268 [32];
  char *local_248;
  undefined4 *local_240;
  longlong local_238;
  longlong local_228 [2];
  undefined8 local_218 [2];
  int local_208;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
  local_248 = "=> write server hello";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x87b);
  if ((*(char *)(*param_1 + 9) == '\x01') && (*(char *)(param_1[0xe] + 0x75a) != '\0')) {
    local_248 = "client hello was not authenticated";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x880);
    local_248 = "<= write server hello";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x881);
    uVar10 = FUN_1e5dd14e100(param_1);
    return uVar10;
  }
  lVar1 = param_1[0x30];
  FUN_1e5dd143940(lVar1 + 4,*(char *)(*param_1 + 9),*(undefined4 *)((longlong)param_1 + 0x14));
  local_238 = CONCAT44(local_238._4_4_,(uint)*(byte *)(lVar1 + 5));
  local_240 = (undefined4 *)CONCAT44(local_240._4_4_,(uint)*(byte *)(lVar1 + 4));
  local_248 = "server hello, chosen version: [%d:%d]";
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x895);
  local_240 = (undefined4 *)FUN_1e5dd0d5d34(0);
  uVar9 = (uint)local_240;
  *(uint *)(lVar1 + 6) =
       uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  local_248 = "server hello, current time: %lld";
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x89d);
  uVar10 = (**(code **)(*param_1 + 0x38))(*(undefined8 *)(*param_1 + 0x40),lVar1 + 10,0x14);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  piVar2 = (int *)*param_1;
  if ((piVar2[1] < 0x305) && (0x303 < *piVar2)) {
    *(undefined8 *)(lVar1 + 0x1e) = 0x14452474e574f44;
  }
  else {
    uVar10 = (**(code **)(piVar2 + 0xe))(*(undefined8 *)(piVar2 + 0x10),lVar1 + 0x1e,8);
    if ((int)uVar10 != 0) {
      return uVar10;
    }
  }
  lVar13 = param_1[0xe];
  local_240 = (undefined4 *)(lVar1 + 6);
  uVar4 = *(undefined4 *)(lVar1 + 10);
  uVar5 = *(undefined4 *)(lVar1 + 0xe);
  uVar6 = *(undefined4 *)(lVar1 + 0x12);
  *(undefined4 *)(lVar13 + 0x868) = *local_240;
  *(undefined4 *)(lVar13 + 0x86c) = uVar4;
  *(undefined4 *)(lVar13 + 0x870) = uVar5;
  *(undefined4 *)(lVar13 + 0x874) = uVar6;
  lVar19 = 0x20;
  uVar4 = *(undefined4 *)(lVar1 + 0x1a);
  uVar5 = *(undefined4 *)(lVar1 + 0x1e);
  uVar6 = *(undefined4 *)(lVar1 + 0x22);
  local_238 = 0x20;
  *(undefined4 *)(lVar13 + 0x878) = *(undefined4 *)(lVar1 + 0x16);
  *(undefined4 *)(lVar13 + 0x87c) = uVar4;
  *(undefined4 *)(lVar13 + 0x880) = uVar5;
  *(undefined4 *)(lVar13 + 0x884) = uVar6;
  local_248 = "server hello, random bytes";
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x8c8);
  puVar3 = (undefined8 *)param_1[0xd];
  if ((((*(char *)param_1[0xe] != '\x01') && (puVar3[3] != 0)) &&
      (*(longlong *)(*param_1 + 0x48) != 0)) && (*(int *)((longlong)param_1 + 0xc) == 0)) {
    FUN_1e5dd13ace0(local_218);
    iVar8 = (**(code **)(*param_1 + 0x48))
                      (*(undefined8 *)(*param_1 + 0x58),puVar3 + 4,puVar3[3],local_218);
    if ((iVar8 == 0) && (*(int *)(puVar3 + 2) == local_208)) {
      FUN_1e5dd13ac80(puVar3);
      lVar13 = 3;
      puVar7 = local_218;
      do {
        puVar16 = puVar3;
        puVar11 = puVar7;
        uVar12 = puVar11[1];
        *puVar16 = *puVar11;
        puVar16[1] = uVar12;
        uVar12 = puVar11[3];
        puVar16[2] = puVar11[2];
        puVar16[3] = uVar12;
        uVar12 = puVar11[5];
        puVar16[4] = puVar11[4];
        puVar16[5] = uVar12;
        uVar12 = puVar11[7];
        puVar16[6] = puVar11[6];
        puVar16[7] = uVar12;
        uVar12 = puVar11[9];
        puVar16[8] = puVar11[8];
        puVar16[9] = uVar12;
        uVar12 = puVar11[0xb];
        puVar16[10] = puVar11[10];
        puVar16[0xb] = uVar12;
        uVar12 = puVar11[0xd];
        puVar16[0xc] = puVar11[0xc];
        puVar16[0xd] = uVar12;
        uVar12 = puVar11[0xf];
        puVar16[0xe] = puVar11[0xe];
        puVar16[0xf] = uVar12;
        lVar13 = lVar13 + -1;
        puVar7 = puVar11 + 0x10;
        puVar3 = puVar16 + 0x10;
      } while (lVar13 != 0);
      uVar12 = puVar11[0x11];
      puVar16[0x10] = puVar11[0x10];
      puVar16[0x11] = uVar12;
      uVar12 = puVar11[0x13];
      puVar16[0x12] = puVar11[0x12];
      puVar16[0x13] = uVar12;
      uVar12 = puVar11[0x15];
      puVar16[0x14] = puVar11[0x14];
      puVar16[0x15] = uVar12;
      uVar12 = puVar11[0x17];
      puVar16[0x16] = puVar11[0x16];
      puVar16[0x17] = uVar12;
      uVar12 = puVar11[0x19];
      puVar16[0x18] = puVar11[0x18];
      puVar16[0x19] = uVar12;
      uVar4 = *(undefined4 *)((longlong)puVar11 + 0xd4);
      uVar5 = *(undefined4 *)(puVar11 + 0x1b);
      uVar6 = *(undefined4 *)((longlong)puVar11 + 0xdc);
      *(undefined4 *)(puVar16 + 0x1a) = *(undefined4 *)(puVar11 + 0x1a);
      *(undefined4 *)((longlong)puVar16 + 0xd4) = uVar4;
      *(undefined4 *)(puVar16 + 0x1b) = uVar5;
      *(undefined4 *)((longlong)puVar16 + 0xdc) = uVar6;
      uVar4 = *(undefined4 *)((longlong)puVar11 + 0xe4);
      uVar5 = *(undefined4 *)(puVar11 + 0x1d);
      uVar6 = *(undefined4 *)((longlong)puVar11 + 0xec);
      *(undefined4 *)(puVar16 + 0x1c) = *(undefined4 *)(puVar11 + 0x1c);
      *(undefined4 *)((longlong)puVar16 + 0xe4) = uVar4;
      *(undefined4 *)(puVar16 + 0x1d) = uVar5;
      *(undefined4 *)((longlong)puVar16 + 0xec) = uVar6;
      FUN_1e5dd16b110(local_218,0,0x1f0);
      local_248 = "session successfully restored from cache";
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x869);
      *(undefined1 *)param_1[0xe] = 1;
    }
    FUN_1e5dd13ac80(local_218);
  }
  lVar13 = 0;
  if (*(char *)param_1[0xe] == '\0') {
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    uVar12 = FUN_1e5dd0d5d34(0);
    *(undefined8 *)(param_1[0xd] + 8) = uVar12;
    if (*(char *)(param_1[0xe] + 4) == '\0') {
      *(undefined8 *)(param_1[0xd] + 0x18) = 0x20;
      uVar10 = (**(code **)(*param_1 + 0x38))
                         (*(undefined8 *)(*param_1 + 0x40),param_1[0xd] + 0x20,0x20);
      if ((int)uVar10 != 0) {
        return uVar10;
      }
    }
    else {
      *(undefined8 *)(param_1[0xd] + 0x18) = 0;
      lVar19 = param_1[0xd];
      *(undefined8 *)(lVar19 + 0x20) = 0;
      *(undefined8 *)(lVar19 + 0x28) = 0;
      *(undefined8 *)(lVar19 + 0x30) = 0;
      *(undefined8 *)(lVar19 + 0x38) = 0;
      lVar19 = lVar13;
    }
  }
  else {
    lVar19 = *(longlong *)(param_1[0xd] + 0x18);
    *(undefined4 *)(param_1 + 1) = 0xc;
    uVar9 = FUN_1e5dd137c10(param_1);
    if (uVar9 != 0) {
      local_240 = (undefined4 *)CONCAT44(local_240._4_4_,uVar9);
      local_248 = "mbedtls_ssl_derive_keys";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x8ec);
      goto LAB_1e5dd14ed23;
    }
  }
  *(undefined1 *)(lVar1 + 0x26) = *(undefined1 *)(param_1[0xd] + 0x18);
  FUN_1e5dd16b4d0(lVar1 + 0x27,param_1[0xd] + 0x20,*(undefined8 *)(param_1[0xd] + 0x18));
  puVar14 = (ushort *)(lVar1 + 0x27 + *(longlong *)(param_1[0xd] + 0x18));
  local_248 = "server hello, session id len.: %zu";
  local_240 = (undefined4 *)lVar19;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x8fd);
  local_240 = (undefined4 *)(lVar1 + 0x27);
  local_248 = "server hello, session id";
  local_238 = lVar19;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x8fe);
  local_240 = (undefined4 *)&DAT_1e5dd26ce10;
  if (*(char *)param_1[0xe] != '\0') {
    local_240 = (undefined4 *)&DAT_1e5dd25fc4c;
  }
  local_248 = "%s session has been resumed";
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x900);
  *puVar14 = *(ushort *)(param_1[0xd] + 0x10) >> 8 | *(ushort *)(param_1[0xd] + 0x10) << 8;
  *(undefined1 *)(puVar14 + 1) = 0;
  puVar15 = (ushort *)((longlong)puVar14 + 3);
  local_240 = (undefined4 *)FUN_1e5dd145e50(*(undefined4 *)(param_1[0xd] + 0x10));
  local_248 = "server hello, chosen ciphersuite: %s";
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x907);
  local_240 = (undefined4 *)0x0;
  local_248 = "server hello, compress alg.: 0x%02X";
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x909);
  lVar19 = lVar13;
  if ((int)param_1[0x3a] == 1) {
    local_248 = "server hello, secure renegotiation extension";
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x72f);
    *(undefined2 *)((longlong)puVar14 + 5) = 0x1ff;
    iVar8 = *(int *)((longlong)param_1 + 0xc);
    *(undefined1 *)((longlong)puVar14 + 7) = 0;
    if (iVar8 == 0) {
      puVar14[4] = 1;
      puVar17 = puVar14 + 5;
    }
    else {
      *(char *)(puVar14 + 4) = (char)param_1[0x3b] * '\x02' + '\x01';
      *(char *)((longlong)puVar14 + 9) = (char)param_1[0x3b] * '\x02';
      FUN_1e5dd16b4d0(puVar14 + 5,(longlong)param_1 + 0x1ec,param_1[0x3b]);
      lVar19 = (longlong)(puVar14 + 5) + param_1[0x3b];
      FUN_1e5dd16b4d0(lVar19,param_1 + 0x3c);
      puVar17 = (ushort *)(lVar19 + param_1[0x3b]);
    }
    lVar19 = (longlong)puVar17 - ((longlong)puVar14 + 5);
  }
  lVar18 = lVar13;
  if (*(char *)param_1[0xd] != '\0') {
    local_248 = "server hello, max_fragment_length extension";
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x755);
    *(undefined4 *)(lVar19 + 2 + (longlong)puVar15) = 0x1000100;
    *(undefined1 *)(lVar19 + 6 + (longlong)puVar15) = *(undefined1 *)param_1[0xd];
    lVar18 = 5;
  }
  puVar20 = (undefined2 *)((longlong)puVar14 + lVar19 + lVar18 + 5);
  local_228[0] = 0;
  if (*(char *)(param_1[0xe] + 0x798) != '\0') {
    if (((undefined2 *)(param_1[0x30] + 0x4000) < puVar20) ||
       ((ulonglong)((param_1[0x30] + 0x4000) - (longlong)puVar20) <
        (ulonglong)*(byte *)(param_1 + 0x43) + 5)) {
      local_248 = "buffer too small";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x6ad);
    }
    else {
      local_248 = "server hello, adding CID extension";
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x6b1);
      *puVar20 = 0x3600;
      puVar20[1] = (ushort)(*(byte *)(param_1 + 0x43) + 1) >> 8 |
                   (*(byte *)(param_1 + 0x43) + 1) * 0x100;
      *(char *)(puVar20 + 2) = (char)param_1[0x43];
      FUN_1e5dd16b4d0((longlong)puVar20 + 5,param_1 + 0x3f,(char)param_1[0x43]);
      local_228[0] = (ulonglong)*(byte *)(param_1 + 0x43) + 5;
    }
  }
  lVar18 = lVar19 + lVar18 + local_228[0];
  lVar19 = FUN_1e5dd145da0(*(undefined4 *)(param_1[0xd] + 0x10));
  if (lVar19 == 0) {
    *(undefined4 *)(param_1[0xd] + 0xe8) = 0;
  }
  else {
    iVar8 = FUN_1e5dd138a80(*(undefined4 *)(param_1[0xd] + 0xe8),lVar19);
    if (iVar8 != 2) {
      *(undefined4 *)(param_1[0xd] + 0xe8) = 0;
    }
  }
  lVar19 = lVar13;
  if (*(int *)(param_1[0xd] + 0xe8) != 0) {
    local_248 = "server hello, adding encrypt then mac extension";
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x6e7);
    *(undefined4 *)((longlong)puVar14 + lVar18 + 5) = 0x1600;
    lVar19 = 4;
  }
  lVar18 = lVar18 + lVar19;
  lVar19 = lVar13;
  if (*(char *)(param_1[0xe] + 0xc) != '\0') {
    local_248 = "server hello, adding extended master secret extension";
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x700);
    *(undefined4 *)((longlong)puVar14 + lVar18 + 5) = 0x1700;
    lVar19 = 4;
  }
  lVar18 = lVar18 + lVar19;
  lVar19 = lVar13;
  if (*(char *)(param_1[0xe] + 4) != '\0') {
    local_248 = "server hello, adding session ticket extension";
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x718);
    *(undefined4 *)((longlong)puVar14 + lVar18 + 5) = 0x2300;
    lVar19 = 4;
  }
  lVar18 = lVar18 + lVar19;
  local_228[0] = lVar19;
  lVar19 = FUN_1e5dd145da0(*(undefined4 *)(param_1[0xd] + 0x10));
  if ((lVar19 != 0) && (iVar8 = FUN_1e5dd145dd0(lVar19), iVar8 != 0)) {
    if ((*(byte *)(param_1[0xe] + 1) & 1) != 0) {
      local_248 = "server hello, supported_point_formats extension";
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x773);
      *(undefined2 *)((longlong)puVar14 + lVar18 + 5) = 0xb00;
      *(undefined1 *)((longlong)puVar15 + lVar18 + 7) = 0;
      *(undefined1 *)((longlong)puVar14 + lVar18 + 7) = 0;
      lVar13 = 6;
      *(undefined2 *)((longlong)puVar15 + lVar18 + 5) = 0x102;
    }
    lVar18 = lVar18 + lVar13;
    local_228[0] = lVar13;
  }
  uVar10 = FUN_1e5dd13bd50(param_1,(longlong)puVar14 + lVar18 + 5,lVar1 + 0x3ffc,local_228);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  lVar18 = lVar18 + local_228[0];
  local_248 = "server hello, total extension length: %zu";
  local_240 = (undefined4 *)lVar18;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x94a);
  if (lVar18 != 0) {
    *puVar15 = (ushort)lVar18 >> 8 | (ushort)lVar18 << 8;
    puVar15 = (ushort *)((longlong)puVar14 + lVar18 + 5);
  }
  *(undefined4 *)(param_1 + 0x31) = 0x16;
  param_1[0x32] = (longlong)puVar15 - lVar1;
  *(undefined1 *)param_1[0x30] = 2;
  uVar9 = FUN_1e5dd142ee0(param_1,1,1);
  local_248 = "<= write server hello";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x957);
LAB_1e5dd14ed23:
  return (ulonglong)uVar9;
}

