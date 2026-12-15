/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13ec60
 * RVA: 0x53EC60
 * Ghidra symbol: FUN_1e5dd13ec60
 * Signature: undefined FUN_1e5dd13ec60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd13ec60(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  undefined1 auStack_178 [32];
  longlong *local_158;
  longlong *local_150;
  longlong *local_148;
  undefined8 *local_140;
  longlong local_138;
  longlong *local_130;
  longlong local_128;
  int local_118;
  undefined8 local_110;
  longlong local_108;
  ulonglong local_100;
  longlong *local_f8;
  ulonglong local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78 [7];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_178;
  local_158 = (longlong *)0x1e5dd2199c0;
  local_118 = 0;
  uVar17 = 0;
  uVar16 = ~DAT_1e5dd3e8ab8;
  local_f8 = param_1;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x5e6);
  if ((param_3 != (undefined8 *)0x0) && (param_3[2] != 0)) {
    uVar7 = param_3[4];
    if ((uVar7 <= (ulonglong)param_3[3]) && ((ulonglong)param_3[5] <= param_3[3] - uVar7)) {
      puVar19 = (undefined8 *)(uVar7 + param_3[2]);
      iVar3 = FUN_1e5dd138ae0(param_2);
      if ((*(byte *)(param_3 + 6) != *(byte *)(param_2 + 0x140)) ||
         (iVar4 = memcmp((void *)((longlong)param_3 + 0x31),(void *)(param_2 + 0x142),
                         (ulonglong)*(byte *)(param_3 + 6)), iVar4 != 0)) {
        return -0x6000;
      }
      if (iVar3 == 3) {
        puVar10 = param_3;
        if (*(longlong *)(param_2 + 8) != *(longlong *)(param_2 + 0x10)) {
          local_150 = (longlong *)param_3[5];
          if (local_150 < 8) {
            local_148 = (longlong *)0x8;
            uVar13 = 0x621;
            local_158 = (longlong *)0x1e5dd219a00;
            goto LAB_1e5dd13ed86;
          }
          param_3[4] = param_3[4] + 8;
          param_3[5] = (longlong)local_150 - 8;
          puVar10 = puVar19;
          puVar19 = puVar19 + 1;
        }
        local_150 = (longlong *)param_3[5];
        local_148 = *(longlong **)(param_2 + 0x20);
        if (local_148 <= local_150) {
          param_3[5] = (longlong)local_150 - (longlong)local_148;
          local_e8 = 0;
          local_e0 = 0;
          FUN_1e5dd16b4d0(&local_e8,param_2 + 0x38,*(undefined8 *)(param_2 + 0x10));
          FUN_1e5dd0f9b40((longlong)&local_e8 + 4,(longlong)&local_e8 + 4,puVar10,8);
          local_158 = *(longlong **)(param_2 + 0x20);
          FUN_1e5dd1444c0(local_78,&local_110,param_3,*(undefined4 *)(param_2 + 0x7c));
          uVar13 = local_110;
          local_148 = (longlong *)local_110;
          local_158 = (longlong *)0x1e5dd219838;
          local_150 = local_78;
          FUN_1e5dd159150(param_1,4,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x648);
          local_148 = *(longlong **)(param_2 + 8);
          local_150 = &local_e8;
          local_158 = (longlong *)0x1e5dd219a48;
          FUN_1e5dd159150(param_1,4,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x650);
          local_148 = *(longlong **)(param_2 + 0x20);
          local_150 = (longlong *)(param_3[5] + (longlong)puVar19);
          local_158 = (longlong *)0x1e5dd219a50;
          FUN_1e5dd159150(param_1,4,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x652);
          local_128 = *(longlong *)(param_2 + 0x20);
          local_130 = &local_108;
          local_138 = (param_3[3] - (longlong)puVar19) + param_3[2];
          local_148 = (longlong *)(param_3[5] + local_128);
          local_158 = (longlong *)uVar13;
          local_150 = puVar19;
          local_140 = puVar19;
          iVar3 = FUN_1e5dd12ae00(param_2 + 0xe0,&local_e8,*(undefined8 *)(param_2 + 8),local_78);
          if (iVar3 != 0) {
            local_150 = (longlong *)CONCAT44(local_150._4_4_,iVar3);
            local_158 = (longlong *)0x1e5dd219a60;
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x66d);
            if (iVar3 != -0x6300) {
              return iVar3;
            }
            return -0x7180;
          }
          lVar8 = param_3[5];
          iVar3 = 1;
          if (local_108 != lVar8) {
            local_158 = (longlong *)0x1e5dd218750;
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x67b);
            return -0x6c00;
          }
LAB_1e5dd13f4d8:
          if (iVar3 == 0) {
            param_3[5] = lVar8 - *(longlong *)(param_2 + 0x18);
            local_158 = *(longlong **)(param_2 + 0x20);
            local_d8 = 0;
            uStack_d0 = 0;
            local_c8 = 0;
            uStack_c0 = 0;
            local_b8 = 0;
            uStack_b0 = 0;
            local_a8 = 0;
            uStack_a0 = 0;
            local_98 = 0;
            uStack_90 = 0;
            local_88 = 0;
            uStack_80 = 0;
            FUN_1e5dd1444c0(local_78,&local_110,param_3,*(undefined4 *)(param_2 + 0x7c));
            local_158 = (longlong *)param_3[5];
            local_140 = &local_d8;
            plVar18 = (longlong *)(uVar17 + (longlong)local_158);
            local_150 = plVar18 + -0x20;
            if (plVar18 < (longlong *)0x101) {
              local_150 = (longlong *)0x0;
            }
            local_148 = plVar18;
            local_f8 = local_150;
            local_118 = FUN_1e5dd13e500(param_2 + 0x60,local_78,local_110,puVar19);
            if (local_118 != 0) {
              local_150 = (longlong *)CONCAT44(local_150._4_4_,local_118);
              local_158 = (longlong *)0x1e5dd219b48;
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                              ,0x805);
              FUN_1e5dd1016b0(&local_a8,*(undefined8 *)(param_2 + 0x18));
              FUN_1e5dd1016b0(&local_d8,*(undefined8 *)(param_2 + 0x18));
              return local_118;
            }
            local_150 = *(longlong **)(param_2 + 0x18);
            local_158 = plVar18;
            FUN_1e5dd1158f0(&local_a8,puVar19,param_3[5],local_f8);
            iVar3 = FUN_1e5dd115540(&local_a8,&local_d8,*(undefined8 *)(param_2 + 0x18));
            if (iVar3 != 0) {
              uVar16 = DAT_1e5dd3e8ab8;
            }
            iVar3 = 1;
            FUN_1e5dd1016b0(&local_a8,*(undefined8 *)(param_2 + 0x18));
            FUN_1e5dd1016b0(&local_d8,*(undefined8 *)(param_2 + 0x18));
          }
          if (uVar16 == DAT_1e5dd3e8ab8) {
            return -0x7180;
          }
          if (iVar3 == 1) {
            if (*(int *)(param_2 + 0x7c) == 0x304) {
              lVar8 = param_3[5];
              do {
                if (lVar8 == 0) {
                  return -0x7200;
                }
                lVar8 = lVar8 + -1;
              } while (*(char *)(lVar8 + (longlong)puVar19) == '\0');
              param_3[5] = lVar8;
              *(undefined1 *)(param_3 + 1) = *(undefined1 *)(lVar8 + (longlong)puVar19);
            }
            if (*(char *)(param_3 + 6) != '\0') {
              lVar8 = param_3[5];
              do {
                if (lVar8 == 0) {
                  return -0x7200;
                }
                lVar8 = lVar8 + -1;
              } while (*(char *)(lVar8 + (longlong)puVar19) == '\0');
              param_3[5] = lVar8;
              *(undefined1 *)(param_3 + 1) = *(undefined1 *)(lVar8 + (longlong)puVar19);
            }
            local_158 = (longlong *)0x1e5dd219b58;
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x849);
            return 0;
          }
          local_158 = (longlong *)0x1e5dd218750;
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x82f);
          return -0x6c00;
        }
        uVar13 = 0x632;
        local_158 = (longlong *)0x1e5dd219a28;
      }
      else {
        if (1 < iVar3 - 1U) {
          local_158 = (longlong *)0x1e5dd218750;
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x7c3);
          return -0x6c00;
        }
        lVar8 = *(longlong *)(param_2 + 8);
        uVar17 = param_3[5];
        if ((uVar17 < (ulonglong)(lVar8 * 2)) ||
           (uVar17 < (ulonglong)(*(longlong *)(param_2 + 0x18) + 1 + lVar8))) {
          local_140 = *(undefined8 **)(param_2 + 0x18);
          local_158 = (longlong *)0x1e5dd219a80;
          local_150 = (longlong *)uVar17;
          local_148 = (longlong *)lVar8;
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x6af);
          return -0x7180;
        }
        if (iVar3 == 2) {
          local_158 = (longlong *)0x1e5dd219970;
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x6be);
          param_3[5] = param_3[5] - *(longlong *)(param_2 + 0x18);
          local_158 = *(longlong **)(param_2 + 0x20);
          FUN_1e5dd1444c0(local_78,&local_110,param_3,*(undefined4 *)(param_2 + 0x7c));
          uVar13 = local_110;
          local_148 = (longlong *)local_110;
          local_158 = (longlong *)0x1e5dd219988;
          local_150 = local_78;
          FUN_1e5dd159150(param_1,4,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x6d1);
          iVar3 = FUN_1e5dd101e40(param_2 + 0x60,local_78,uVar13);
          if ((((iVar3 == 0) &&
               (iVar3 = FUN_1e5dd101e40(param_2 + 0x60,puVar19,param_3[5]), iVar3 == 0)) &&
              (iVar3 = FUN_1e5dd101bb0(param_2 + 0x60,&local_d8), iVar3 == 0)) &&
             (iVar3 = FUN_1e5dd101c90(param_2 + 0x60), iVar3 == 0)) {
            local_148 = *(longlong **)(param_2 + 0x18);
            local_150 = (longlong *)(param_3[5] + (longlong)puVar19);
            local_158 = (longlong *)0x1e5dd219ac8;
            FUN_1e5dd159150(param_1,4,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x6fe);
            local_148 = *(longlong **)(param_2 + 0x18);
            local_150 = &local_d8;
            local_158 = (longlong *)0x1e5dd219ad8;
            FUN_1e5dd159150(param_1,4,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x700);
            iVar3 = FUN_1e5dd115540(param_3[5] + (longlong)puVar19,&local_d8,
                                    *(undefined8 *)(param_2 + 0x18));
            if (iVar3 != 0) {
              local_158 = (longlong *)0x1e5dd219ae8;
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                              ,0x705);
              FUN_1e5dd1016b0(&local_d8,*(undefined8 *)(param_2 + 0x18));
              return -0x7180;
            }
            local_118 = 1;
            FUN_1e5dd1016b0(&local_d8);
          }
          else {
            FUN_1e5dd1016b0(&local_d8);
            if (iVar3 != 0) {
              if (iVar3 == -0x7180) {
                return -0x7180;
              }
              local_150 = (longlong *)CONCAT44(local_150._4_4_,iVar3);
              local_158 = (longlong *)0x1e5dd219b08;
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                              ,0x718);
              return iVar3;
            }
          }
        }
        if ((ulonglong)param_3[5] % *(ulonglong *)(param_2 + 8) == 0) {
          FUN_1e5dd16b4d0(param_2 + 0x38,puVar19);
          lVar8 = *(longlong *)(param_2 + 8);
          local_148 = &local_108;
          param_3[4] = param_3[4] + lVar8;
          puVar19 = (undefined8 *)((longlong)puVar19 + lVar8);
          local_158 = (longlong *)(param_3[5] - *(longlong *)(param_2 + 8));
          param_3[5] = local_158;
          local_150 = puVar19;
          iVar4 = FUN_1e5dd12b2b0(param_2 + 0xe0,param_2 + 0x38,*(undefined8 *)(param_2 + 8),puVar19
                                 );
          iVar3 = local_118;
          if (iVar4 != 0) {
            local_150 = (longlong *)CONCAT44(local_150._4_4_,iVar4);
            local_158 = (longlong *)0x1e5dd219958;
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x767);
            return iVar4;
          }
          lVar8 = param_3[5];
          if (lVar8 != local_108) {
            local_158 = (longlong *)0x1e5dd218750;
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0x76e);
            return -0x6c00;
          }
          uVar17 = (ulonglong)*(byte *)(lVar8 + -1 + (longlong)puVar19);
          if (local_118 == 1) {
            lVar9 = uVar17 + 1;
          }
          else {
            lVar9 = *(longlong *)(param_2 + 0x18) + 1 + uVar17;
          }
          uVar5 = FUN_1e5dd13e740(lVar8,lVar9);
          uVar7 = param_3[5];
          local_f0 = uVar17 & uVar5;
          uVar17 = local_f0 + 1;
          uVar11 = 0;
          uVar15 = 0x100;
          if (uVar7 < 0x101) {
            uVar15 = uVar7;
          }
          uVar15 = uVar7 - uVar15;
          if (uVar15 < uVar7) {
            uVar11 = 0;
            do {
              uVar14 = DAT_1e5dd3e8ab8 ^ uVar15;
              uVar12 = DAT_1e5dd3e8ab8 ^ uVar7 - uVar17;
              uVar2 = (longlong)
                      (-(DAT_1e5dd3e8ab8 >> 1) | -((uVar12 ^ uVar14) >> 0x3f ^ DAT_1e5dd3e8ab8)) >>
                      0x3f;
              pbVar1 = (byte *)(uVar15 + (longlong)puVar19);
              uVar15 = uVar15 + 1;
              uVar6 = DAT_1e5dd3e8ab8 ^ DAT_1e5dd3e8ab8 ^ local_f0 ^ DAT_1e5dd3e8ab8 ^ *pbVar1;
              uVar11 = uVar11 + (-((int)((uint)(-(uVar6 >> 1) >> 0x20) | (uint)(-uVar6 >> 0x20)) >>
                                  0x1f) - 1U &
                                 -((int)((uint)(-(DAT_1e5dd3e8ab8 >> 1) >> 0x20) |
                                        (uint)(-(DAT_1e5dd3e8ab8 ^
                                                (uVar14 - uVar12 & ~(DAT_1e5dd3e8ab8 ^ uVar2) |
                                                uVar2 & uVar12) >> 0x3f) >> 0x20)) >> 0x1f) - 1U & 1
                                );
              param_1 = local_f8;
              iVar3 = local_118;
              local_100 = uVar11;
            } while (uVar15 < (ulonglong)param_3[5]);
          }
          uVar7 = DAT_1e5dd3e8ab8 ^ uVar11 ^ uVar17;
          uVar16 = uVar16 & uVar5 &
                   0xffffffffffffffffU - ((longlong)(-(uVar7 >> 1) | -uVar7) >> 0x3f);
          uVar17 = uVar17 & uVar16;
          lVar8 = param_3[5] - uVar17;
          param_3[5] = lVar8;
          goto LAB_1e5dd13f4d8;
        }
        uVar13 = 0x729;
        local_158 = (longlong *)0x1e5dd219b20;
        local_150 = (longlong *)param_3[5];
        local_148 = (longlong *)*(ulonglong *)(param_2 + 8);
      }
LAB_1e5dd13ed86:
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,uVar13);
      return -0x7180;
    }
  }
  local_158 = (longlong *)0x1e5dd2199d0;
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x5eb);
  return -0x6c00;
}

