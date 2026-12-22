/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14d070
 * RVA: 0x54D070
 * Ghidra symbol: FUN_1e5dd14d070
 * Signature: undefined FUN_1e5dd14d070(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd14d070(longlong *param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 auStack_248 [32];
  char *local_228;
  longlong local_220;
  undefined8 local_218 [3];
  undefined8 uStack_200;
  undefined1 local_1f8 [464];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_248;
  FUN_1e5dd13ace0(local_218);
  if ((*(longlong *)(*param_1 + 0xb0) != 0) && (*(longlong *)(*param_1 + 0xa8) != 0)) {
    *(undefined1 *)(param_1[0xe] + 4) = 1;
    local_228 = "ticket length: %zu";
    local_220 = param_3;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x1e7);
    if (param_3 != 0) {
      if (*(int *)((longlong)param_1 + 0xc) == 0) {
        iVar7 = (**(code **)(*param_1 + 0xb0))
                          (*(undefined8 *)(*param_1 + 0xb8),local_218,param_2,param_3);
        if (iVar7 == 0) {
          lVar10 = param_1[0xd];
          uStack_200 = *(undefined8 *)(lVar10 + 0x18);
          FUN_1e5dd16b4d0(local_1f8,lVar10 + 0x20);
          FUN_1e5dd13ac80(lVar10);
          lVar10 = 3;
          puVar5 = local_218;
          puVar6 = (undefined8 *)param_1[0xd];
          do {
            puVar9 = puVar6;
            puVar8 = puVar5;
            uVar4 = puVar8[1];
            *puVar9 = *puVar8;
            puVar9[1] = uVar4;
            uVar4 = puVar8[3];
            puVar9[2] = puVar8[2];
            puVar9[3] = uVar4;
            uVar4 = puVar8[5];
            puVar9[4] = puVar8[4];
            puVar9[5] = uVar4;
            uVar4 = puVar8[7];
            puVar9[6] = puVar8[6];
            puVar9[7] = uVar4;
            uVar4 = puVar8[9];
            puVar9[8] = puVar8[8];
            puVar9[9] = uVar4;
            uVar4 = puVar8[0xb];
            puVar9[10] = puVar8[10];
            puVar9[0xb] = uVar4;
            uVar4 = puVar8[0xd];
            puVar9[0xc] = puVar8[0xc];
            puVar9[0xd] = uVar4;
            uVar4 = puVar8[0xf];
            puVar9[0xe] = puVar8[0xe];
            puVar9[0xf] = uVar4;
            lVar10 = lVar10 + -1;
            puVar5 = puVar8 + 0x10;
            puVar6 = puVar9 + 0x10;
          } while (lVar10 != 0);
          uVar4 = puVar8[0x11];
          puVar9[0x10] = puVar8[0x10];
          puVar9[0x11] = uVar4;
          uVar4 = puVar8[0x13];
          puVar9[0x12] = puVar8[0x12];
          puVar9[0x13] = uVar4;
          uVar4 = puVar8[0x15];
          puVar9[0x14] = puVar8[0x14];
          puVar9[0x15] = uVar4;
          uVar4 = puVar8[0x17];
          puVar9[0x16] = puVar8[0x16];
          puVar9[0x17] = uVar4;
          uVar4 = puVar8[0x19];
          puVar9[0x18] = puVar8[0x18];
          puVar9[0x19] = uVar4;
          uVar1 = *(undefined4 *)((longlong)puVar8 + 0xd4);
          uVar2 = *(undefined4 *)(puVar8 + 0x1b);
          uVar3 = *(undefined4 *)((longlong)puVar8 + 0xdc);
          *(undefined4 *)(puVar9 + 0x1a) = *(undefined4 *)(puVar8 + 0x1a);
          *(undefined4 *)((longlong)puVar9 + 0xd4) = uVar1;
          *(undefined4 *)(puVar9 + 0x1b) = uVar2;
          *(undefined4 *)((longlong)puVar9 + 0xdc) = uVar3;
          uVar1 = *(undefined4 *)((longlong)puVar8 + 0xe4);
          uVar2 = *(undefined4 *)(puVar8 + 0x1d);
          uVar3 = *(undefined4 *)((longlong)puVar8 + 0xec);
          *(undefined4 *)(puVar9 + 0x1c) = *(undefined4 *)(puVar8 + 0x1c);
          *(undefined4 *)((longlong)puVar9 + 0xe4) = uVar1;
          *(undefined4 *)(puVar9 + 0x1d) = uVar2;
          *(undefined4 *)((longlong)puVar9 + 0xec) = uVar3;
          FUN_1e5dd1016b0(local_218,0x1f0);
          local_228 = "session successfully restored from ticket";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x213);
          *(undefined1 *)param_1[0xe] = 1;
          *(undefined1 *)(param_1[0xe] + 4) = 0;
        }
        else {
          FUN_1e5dd13ac80(local_218);
          if (iVar7 == -0x7180) {
            local_228 = "ticket is not authentic";
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0x1fc);
          }
          else if (iVar7 == -0x6d80) {
            local_228 = "ticket is expired";
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0x1fe);
          }
          else {
            local_220 = CONCAT44(local_220._4_4_,iVar7);
            local_228 = "mbedtls_ssl_ticket_parse";
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0x200);
          }
        }
      }
      else {
        local_228 = "ticket rejected: renegotiating";
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x1ef);
      }
    }
  }
  return 0;
}

