/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd040c10
 * RVA: 0x440C10
 * Ghidra symbol: FUN_1e5dd040c10
 * Signature: undefined FUN_1e5dd040c10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dd040c10(longlong param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  char **ppcVar11;
  ulonglong uVar12;
  char *pcVar13;
  ulonglong uVar14;
  longlong lVar15;
  char *pcVar16;
  int iVar17;
  ulonglong uVar18;
  longlong *plVar19;
  ulonglong uVar20;
  int iVar21;
  undefined1 auStack_7c8 [32];
  ulonglong local_7a8;
  char **local_7a0;
  char *local_798;
  char *local_790;
  char *local_788;
  char local_778 [8];
  char *local_770;
  ulonglong local_768;
  ulonglong local_760;
  undefined4 local_758;
  undefined4 uStack_754;
  char *local_750;
  char **local_748;
  ulonglong local_740;
  longlong local_738;
  ulonglong local_730;
  ulonglong local_728;
  ulonglong local_720;
  int local_718 [2];
  longlong local_710;
  undefined8 local_708;
  longlong local_700;
  char *local_6f8;
  longlong local_6f0;
  longlong local_6e8;
  char **local_6d8;
  undefined1 *local_6d0;
  undefined1 local_6c8 [32];
  char local_6a8 [32];
  undefined1 local_688 [32];
  char local_668 [32];
  undefined1 local_648 [48];
  longlong local_618 [128];
  undefined8 local_218;
  undefined1 local_210;
  undefined8 local_208 [3];
  char *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined1 local_1d0 [32];
  char *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  char acStack_180 [72];
  char local_138;
  undefined8 local_137;
  undefined8 uStack_12f;
  undefined8 local_127;
  undefined8 uStack_11f;
  undefined8 local_117;
  undefined8 uStack_10f;
  undefined8 local_107;
  undefined8 uStack_ff;
  undefined8 local_f7;
  undefined8 uStack_ef;
  undefined8 local_e7;
  undefined8 uStack_df;
  undefined8 local_d7;
  undefined8 uStack_cf;
  undefined8 local_c7;
  undefined8 uStack_bf;
  undefined8 local_b7;
  undefined8 uStack_af;
  undefined4 local_a7;
  undefined2 local_a3;
  undefined1 local_98 [96];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_7c8;
  lVar8 = *(longlong *)(param_1 + 0x18);
  uVar12 = 0;
  local_738 = 0;
  local_730 = 0;
  local_748 = (char **)0x0;
  local_740 = 0;
  ppcVar11 = *(char ***)(lVar8 + 0x68);
  local_a7 = 0;
  local_a3 = 0;
  local_770 = (char *)0x0;
  local_6d0 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_1 + 0x1328) != (undefined1 *)0x0) {
    local_6d0 = *(undefined1 **)(param_1 + 0x1328);
  }
  local_708 = 0;
  local_138 = '\0';
  local_137 = 0;
  uStack_12f = 0;
  local_700 = 0;
  local_127 = 0;
  uStack_11f = 0;
  local_6f8 = (char *)0x0;
  local_117 = 0;
  uStack_10f = 0;
  local_768 = 0;
  local_107 = 0;
  uStack_ff = 0;
  local_6f0 = 0;
  local_f7 = 0;
  uStack_ef = 0;
  local_6e8 = 0;
  local_e7 = 0;
  uStack_df = 0;
  local_d7 = 0;
  uStack_cf = 0;
  local_c7 = 0;
  uStack_bf = 0;
  local_b7 = 0;
  uStack_af = 0;
  local_1f0 = (char *)0x0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_1b0 = (char *)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_710 = param_1;
  local_6d8 = ppcVar11;
  lVar6 = FUN_1e5dd032ca0(param_1,"Authorization",0xd);
  if (lVar6 != 0) {
    return 0;
  }
  FUN_1e5dcfe85a0(local_668,0x19000);
  FUN_1e5dcfe85a0(local_6c8,0x19000);
  FUN_1e5dcfe85a0(local_6a8,0x19000);
  FUN_1e5dcfe85a0(local_688,0x19000);
  local_750 = "aws:amz";
  if (*(char **)(param_1 + 0x900) != (char *)0x0) {
    local_750 = *(char **)(param_1 + 0x900);
  }
  iVar4 = FUN_1e5dd0367a0(&local_750,&local_760,0x40,0x3a);
  if (iVar4 != 0) {
    FUN_1e5dcfe90a0(param_1,"first aws-sigv4 provider cannot be empty");
    uVar18 = 0x2b;
    pcVar16 = local_770;
    uVar12 = local_768;
    goto LAB_1e5dd041201;
  }
  iVar4 = FUN_1e5dd036760(&local_750,0x3a);
  if ((iVar4 == 0) && (iVar4 = FUN_1e5dd0367a0(&local_750,&local_728,0x40,0x3a), iVar4 == 0)) {
    iVar4 = FUN_1e5dd036760(&local_750,0x3a);
    if (((iVar4 == 0) && (iVar4 = FUN_1e5dd0367a0(&local_750,&local_738,0x40,0x3a), iVar4 == 0)) &&
       (iVar4 = FUN_1e5dd036760(&local_750,0x3a), iVar4 == 0)) {
      FUN_1e5dd0367a0(&local_750,&local_748,0x40,0x3a);
    }
  }
  else {
    local_728 = local_760;
    local_720 = CONCAT44(uStack_754,local_758);
  }
  if (local_740 != 0) goto LAB_1e5dd040f10;
  lVar6 = FUN_1e5dd0bdd7c(ppcVar11,0x2e);
  if (lVar6 == 0) {
    pcVar16 = "aws-sigv4: service missing in parameters and hostname";
  }
  else {
    uVar20 = lVar6 - (longlong)ppcVar11;
    if (uVar20 < 0x41) {
      local_748 = ppcVar11;
      local_740 = uVar20;
      FUN_1e5dcfe9190(param_1,"aws_sigv4: picked service %.*s from host",uVar20,ppcVar11);
      if (local_730 != 0) {
LAB_1e5dd040f10:
        FUN_1e5dd028270(param_1,lVar8,&local_708,local_718);
        local_7a8 = local_728;
        iVar4 = FUN_1e5dcfe9aa0(local_98,0x52,"x-%.*s-content-sha256",local_720 & 0xffffffff);
        lVar8 = FUN_1e5dd032ca0(param_1,local_98,(longlong)iVar4);
        if ((lVar8 == 0) || (pcVar16 = (char *)FUN_1e5dd0bdd7c(lVar8,0x3a), pcVar16 == (char *)0x0))
        {
          if (((CONCAT44(uStack_754,local_758) == 3) &&
              ((iVar4 = FUN_1e5dcfe8420(local_760,&DAT_1e5dd1be908,3), iVar4 != 0 &&
               (local_740 == 2)))) &&
             (iVar4 = FUN_1e5dcfe8420(local_748,&DAT_1e5dd1be90c,2), uVar14 = local_720,
             uVar20 = local_728, iVar4 != 0)) {
            if (((local_718[0] == 0) || (local_718[0] == 5)) ||
               (*(longlong *)(param_1 + 0x310) == 0)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if ((local_718[0] != 1) || (bVar3 = true, *(longlong *)(param_1 + 0x230) == 0)) {
              bVar3 = false;
            }
            if ((bVar2) || (bVar3)) {
              lVar8 = *(longlong *)(param_1 + 0x230);
              uVar18 = uVar12;
              if ((lVar8 != 0) && (uVar18 = *(ulonglong *)(param_1 + 0x240), (longlong)uVar18 < 0))
              {
                uVar18 = 0xffffffffffffffff;
                do {
                  uVar18 = uVar18 + 1;
                } while (*(char *)(lVar8 + uVar18) != '\0');
              }
              uVar5 = FUN_1e5dd03dfd0(local_1d0,lVar8,uVar18);
              uVar18 = (ulonglong)uVar5;
              if (uVar5 != 0) goto LAB_1e5dd041175;
              FUN_1e5dcfe5ea0(local_1d0,0x20,&local_188,0x41);
            }
            else {
              builtin_strncpy(acStack_180,"-PAYLOAD",9);
              local_188._0_1_ = 'U';
              local_188._1_1_ = 'N';
              local_188._2_1_ = 'S';
              local_188._3_1_ = 'I';
              local_188._4_1_ = 'G';
              local_188._5_1_ = 'N';
              local_188._6_1_ = 'E';
              local_188._7_1_ = 'D';
            }
            local_7a0 = (char **)&local_188;
            local_7a8 = uVar20;
            FUN_1e5dcfe9aa0(&local_138,0x95,"x-%.*s-content-sha256: %s",uVar14 & 0xffffffff);
            uVar18 = uVar12;
          }
          else {
            lVar8 = *(longlong *)(param_1 + 0x230);
            if ((lVar8 != 0) && (uVar12 = *(ulonglong *)(param_1 + 0x240), (longlong)uVar12 < 0)) {
              uVar12 = 0xffffffffffffffff;
              do {
                uVar12 = uVar12 + 1;
              } while (*(char *)(lVar8 + uVar12) != '\0');
            }
            uVar5 = FUN_1e5dd03dfd0(local_1d0,lVar8,uVar12);
            uVar18 = (ulonglong)uVar5;
            if (uVar5 == 0) {
              FUN_1e5dcfe5ea0(local_1d0,0x20,&local_188,0x41);
            }
          }
LAB_1e5dd041175:
          pcVar16 = local_770;
          uVar12 = local_768;
          if ((int)uVar18 != 0) goto LAB_1e5dd041201;
          pcVar13 = (char *)&local_188;
          lVar8 = -1;
          do {
            lVar7 = lVar8 + 1;
            lVar6 = lVar8 + 1;
            lVar8 = lVar7;
          } while (*(char *)((longlong)&local_188 + lVar6) != '\0');
        }
        else {
          cVar1 = pcVar16[1];
          while ((pcVar13 = pcVar16 + 1, cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
            cVar1 = pcVar16[2];
            pcVar16 = pcVar13;
          }
          lVar7 = -1;
          do {
            lVar7 = lVar7 + 1;
          } while (pcVar13[lVar7] != '\0');
          for (; (lVar7 != 0 && ((pcVar13[lVar7 + -1] == ' ' || (pcVar13[lVar7 + -1] == '\t'))));
              lVar7 = lVar7 + -1) {
          }
        }
        uVar20 = 0xffffffffffffffff;
        uVar9 = FUN_1e5dd0d5d34(0);
        uVar5 = FUN_1e5dd014ce0(uVar9,local_648);
        uVar18 = (ulonglong)uVar5;
        pcVar16 = local_770;
        uVar12 = local_768;
        if (uVar5 == 0) {
          lVar8 = FUN_1e5dd0d32a0(local_208,0x11,"%Y%m%dT%H%M%SZ",local_648);
          if (lVar8 == 0) {
            uVar18 = 0x1b;
            pcVar16 = local_770;
            uVar12 = local_768;
          }
          else {
            local_788 = local_6a8;
            local_790 = local_668;
            local_798 = &local_138;
            local_7a0 = &local_770;
            local_7a8 = local_720;
            uVar5 = FUN_1e5dd041a30(param_1,local_6d8,local_208,local_728);
            uVar18 = (ulonglong)uVar5;
            pcVar16 = local_770;
            uVar12 = local_768;
            if (uVar5 == 0) {
              if (local_138 != '\0') {
                lVar8 = -1;
                do {
                  lVar6 = lVar8;
                  lVar8 = lVar6 + 1;
                } while (*(char *)((longlong)&local_137 + lVar6) != '\0');
                *(undefined2 *)((longlong)&local_137 + lVar6) = 0xa0d;
                *(undefined1 *)((longlong)&local_137 + lVar6 + 2) = 0;
              }
              lVar8 = *(longlong *)(param_1 + 0x11b8);
              uVar18 = 0;
              local_218 = local_208[0];
              local_210 = 0;
              if (lVar8 != 0) {
                plVar19 = local_618 + 1;
                iVar4 = 0;
LAB_1e5dd041340:
                iVar21 = iVar4;
                plVar19[-1] = lVar8;
                iVar4 = iVar21 + 1;
                lVar6 = FUN_1e5dd0bdd7c(lVar8,0x26);
                if (lVar6 != 0) goto code_r0x01e5dd041359;
                lVar6 = -1;
                do {
                  lVar6 = lVar6 + 1;
                } while (*(char *)(lVar8 + lVar6) != '\0');
                *plVar19 = lVar6;
LAB_1e5dd041381:
                if (iVar4 == 0x40) {
                  FUN_1e5dcfe90a0(local_710,"aws-sigv4: too many query pairs in URL");
                  uVar18 = (ulonglong)(iVar21 - 0x3c);
                  pcVar16 = local_770;
                  uVar12 = local_768;
                  goto LAB_1e5dd041201;
                }
                FUN_1e5dd0cfb00(local_618,(longlong)iVar4,0x10,&LAB_1e5dd041a00);
                iVar17 = 0;
                plVar19 = local_618;
                do {
                  if (iVar4 <= iVar17) break;
                  local_778[0] = '\0';
                  if (plVar19[1] != 0) {
                    uVar5 = FUN_1e5dd041850(*plVar19,plVar19[1],local_6c8,local_778);
                    uVar18 = (ulonglong)uVar5;
                    if (uVar5 == 0) {
                      if (local_778[0] == '\0') {
                        uVar5 = thunk_FUN_1e5dcfe86d0(local_6c8,&DAT_1e5dd261c3c,1);
                        uVar18 = (ulonglong)uVar5;
                        if (uVar5 != 0) goto LAB_1e5dd04142f;
                      }
                      if (iVar17 < iVar21) {
                        uVar5 = thunk_FUN_1e5dcfe86d0(local_6c8,&DAT_1e5dd190dd8,1);
                        uVar18 = (ulonglong)uVar5;
                      }
                    }
                  }
LAB_1e5dd04142f:
                  iVar17 = iVar17 + 1;
                  plVar19 = plVar19 + 2;
                } while ((int)uVar18 == 0);
                pcVar16 = local_770;
                uVar12 = local_768;
                if ((int)uVar18 != 0) goto LAB_1e5dd041201;
              }
              lVar8 = -1;
              do {
                lVar8 = lVar8 + 1;
              } while (*(char *)(*(longlong *)(local_710 + 0x11b0) + lVar8) != '\0');
              uVar5 = FUN_1e5dd041850(*(longlong *)(local_710 + 0x11b0),lVar8,local_688,0);
              uVar18 = (ulonglong)uVar5;
              pcVar16 = local_770;
              uVar12 = local_768;
              if (uVar5 == 0) {
                uVar18 = 0x1b;
                lVar8 = FUN_1e5dcc0eab0(local_6c8);
                if (lVar8 == 0) {
                  puVar10 = &DAT_1e5dd243c45;
                }
                else {
                  puVar10 = (undefined1 *)FUN_1e5dcc0eab0(local_6c8);
                }
                ppcVar11 = (char **)FUN_1e5dcc0eab0(local_6a8);
                uVar12 = FUN_1e5dcc0eab0(local_668);
                uVar9 = FUN_1e5dcc0eab0(local_688);
                local_798 = (char *)CONCAT44(local_798._4_4_,(int)lVar7);
                local_7a8 = uVar12;
                local_7a0 = ppcVar11;
                local_790 = pcVar13;
                lVar8 = FUN_1e5dcfe99d0("%s\n%s\n%s\n%s\n%s\n%.*s",local_708,uVar9,puVar10);
                pcVar16 = local_770;
                uVar12 = local_768;
                local_700 = lVar8;
                if ((lVar8 != 0) &&
                   (pcVar13 = (char *)FUN_1e5dcfe99d0("%.*s4_request",local_758,local_760),
                   pcVar16 = local_770, uVar12 = local_768, local_6f8 = pcVar13,
                   pcVar13 != (char *)0x0)) {
                  FUN_1e5dcfe82d0(pcVar13,pcVar13,CONCAT44(uStack_754,local_758));
                  local_7a0 = local_748;
                  local_7a8 = CONCAT44(local_7a8._4_4_,(undefined4)local_740);
                  local_798 = pcVar13;
                  uVar14 = FUN_1e5dcfe99d0("%s/%.*s/%.*s/%s",&local_218,local_730 & 0xffffffff,
                                           local_738);
                  pcVar16 = local_770;
                  uVar12 = uVar14;
                  local_768 = uVar14;
                  if (uVar14 != 0) {
                    lVar6 = -1;
                    do {
                      lVar6 = lVar6 + 1;
                    } while (*(char *)(lVar8 + lVar6) != '\0');
                    iVar4 = FUN_1e5dd03dfd0(local_1d0,lVar8);
                    pcVar16 = local_770;
                    uVar12 = local_768;
                    if (iVar4 == 0) {
                      FUN_1e5dcfe5ea0(local_1d0,0x20,&local_188,0x41);
                      local_7a0 = (char **)&local_188;
                      local_7a8 = uVar14;
                      lVar8 = FUN_1e5dcfe99d0("%.*s4-HMAC-SHA256\n%s\n%s\n%s",local_758,local_760,
                                              local_208);
                      pcVar16 = local_770;
                      uVar12 = local_768;
                      local_6f0 = lVar8;
                      if (lVar8 != 0) {
                        FUN_1e5dcfe8300(lVar8,local_760,CONCAT44(uStack_754,local_758));
                        lVar6 = local_710;
                        puVar10 = &DAT_1e5dd243c45;
                        if (*(undefined1 **)(local_710 + 0x1330) != (undefined1 *)0x0) {
                          puVar10 = *(undefined1 **)(local_710 + 0x1330);
                        }
                        lVar7 = FUN_1e5dcfe99d0("%.*s4%s",local_758,local_760,puVar10);
                        pcVar16 = local_770;
                        uVar12 = local_768;
                        local_6e8 = lVar7;
                        if (lVar7 != 0) {
                          FUN_1e5dcfe8300(lVar7,local_760,CONCAT44(uStack_754,local_758));
                          uVar12 = 0xffffffffffffffff;
                          do {
                            local_7a8 = uVar12 + 1;
                            lVar15 = uVar12 + 1;
                            uVar12 = local_7a8;
                          } while (*(char *)((longlong)&local_218 + lVar15) != '\0');
                          lVar15 = -1;
                          do {
                            lVar15 = lVar15 + 1;
                          } while (*(char *)(lVar7 + lVar15) != '\0');
                          local_7a0 = &local_1f0;
                          uVar5 = FUN_1e5dd03ddf0(&PTR_FUN_1e5dd1be350,lVar7,lVar15,&local_218);
                          uVar18 = (ulonglong)uVar5;
                          pcVar16 = local_770;
                          uVar12 = local_768;
                          if (uVar5 == 0) {
                            local_7a0 = &local_1b0;
                            local_7a8 = local_730;
                            uVar5 = FUN_1e5dd03ddf0(&PTR_FUN_1e5dd1be350,&local_1f0,0x20,local_738);
                            uVar18 = (ulonglong)uVar5;
                            pcVar16 = local_770;
                            uVar12 = local_768;
                            if (uVar5 == 0) {
                              local_7a0 = &local_1f0;
                              local_7a8 = local_740;
                              uVar5 = FUN_1e5dd03ddf0(&PTR_FUN_1e5dd1be350,&local_1b0,0x20,local_748
                                                     );
                              uVar18 = (ulonglong)uVar5;
                              pcVar16 = local_770;
                              uVar12 = local_768;
                              if (uVar5 == 0) {
                                local_7a8 = 0xffffffffffffffff;
                                do {
                                  local_7a8 = local_7a8 + 1;
                                } while (pcVar13[local_7a8] != '\0');
                                local_7a0 = &local_1b0;
                                uVar5 = FUN_1e5dd03ddf0(&PTR_FUN_1e5dd1be350,&local_1f0,0x20,pcVar13
                                                       );
                                uVar18 = (ulonglong)uVar5;
                                pcVar16 = local_770;
                                uVar12 = local_768;
                                if (uVar5 == 0) {
                                  do {
                                    uVar20 = uVar20 + 1;
                                  } while (*(char *)(lVar8 + uVar20) != '\0');
                                  local_7a0 = &local_1f0;
                                  local_7a8 = uVar20;
                                  uVar5 = FUN_1e5dd03ddf0(&PTR_FUN_1e5dd1be350,&local_1b0,0x20,lVar8
                                                         );
                                  uVar18 = (ulonglong)uVar5;
                                  pcVar16 = local_770;
                                  uVar12 = local_768;
                                  if (uVar5 == 0) {
                                    FUN_1e5dcfe5ea0(&local_1f0,0x20,&local_188,0x41);
                                    pcVar16 = local_770;
                                    pcVar13 = "";
                                    if (local_770 != (char *)0x0) {
                                      pcVar13 = local_770;
                                    }
                                    local_7a0 = (char **)FUN_1e5dcc0eab0(local_6a8);
                                    uVar12 = local_768;
                                    local_788 = &local_138;
                                    local_798 = (char *)&local_188;
                                    local_7a8 = local_768;
                                    local_790 = pcVar13;
                                    lVar8 = FUN_1e5dcfe99d0(
                                                  "Authorization: %.*s4-HMAC-SHA256 Credential=%s/%s, SignedHeaders=%s, Signature=%s\r\n%s%s"
                                                  ,local_758,local_760,local_6d0);
                                    if (lVar8 != 0) {
                                      FUN_1e5dcfe8300(lVar8 + 0xf,local_760,
                                                      CONCAT44(uStack_754,local_758));
                                      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)
                                                (*(undefined8 *)(lVar6 + 0x12f0));
                                      *(longlong *)(lVar6 + 0x12f0) = lVar8;
                                      *(undefined1 *)(lVar6 + 0xd24) = 1;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_1e5dd041201;
      }
      lVar6 = lVar6 + 1;
      lVar7 = FUN_1e5dd0bdd7c(lVar6,0x2e);
      if (lVar7 == 0) {
        pcVar16 = "aws-sigv4: region missing in parameters and hostname";
      }
      else {
        uVar20 = lVar7 - lVar6;
        if (uVar20 < 0x41) {
          local_738 = lVar6;
          local_730 = uVar20;
          FUN_1e5dcfe9190(param_1,"aws_sigv4: picked region %.*s from host",uVar20 & 0xffffffff,
                          lVar6);
          goto LAB_1e5dd040f10;
        }
        pcVar16 = "aws-sigv4: region too long in hostname";
      }
    }
    else {
      pcVar16 = "aws-sigv4: service too long in hostname";
    }
  }
  FUN_1e5dcfe90a0(param_1,pcVar16);
  uVar18 = 3;
  pcVar16 = local_770;
  uVar12 = local_768;
LAB_1e5dd041201:
  FUN_1e5dcfe8570(local_6c8);
  FUN_1e5dcfe8570(local_688);
  FUN_1e5dcfe8570(local_668);
  FUN_1e5dcfe8570(local_6a8);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_700);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_6f8);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar12);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_6f0);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_6e8);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar16);
  return uVar18;
code_r0x01e5dd041359:
  lVar15 = lVar6 - lVar8;
  lVar8 = lVar6 + 1;
  *plVar19 = lVar15;
  plVar19 = plVar19 + 2;
  if (0x3f < iVar4) goto LAB_1e5dd041381;
  goto LAB_1e5dd041340;
}

