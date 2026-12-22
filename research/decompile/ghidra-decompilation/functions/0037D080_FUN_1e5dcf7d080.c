/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7d080
 * RVA: 0x37D080
 * Ghidra symbol: FUN_1e5dcf7d080
 * Signature: undefined FUN_1e5dcf7d080(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1e5dcf7d080(longlong *param_1,uint *param_2,uint param_3,uint *param_4,char param_5)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  int iVar13;
  uint *puVar14;
  longlong lVar15;
  longlong *plVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  char cVar20;
  undefined1 auStack_158 [32];
  uint *local_138;
  uint *local_130;
  longlong *local_128;
  char local_118 [8];
  longlong *local_110;
  uint *local_108;
  longlong local_100;
  undefined8 *local_f8;
  longlong local_f0;
  longlong *local_e8;
  longlong *local_e0;
  char local_d8;
  byte local_d7;
  char acStack_d6 [61];
  char local_99;
  char local_8e;
  char local_86;
  byte local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  puVar14 = (uint *)0x0;
  local_e8 = (longlong *)0x0;
  local_f0 = 0;
  local_f8 = (undefined8 *)0x0;
  local_100 = 0;
  if ((int)param_3 < 1) {
    param_3 = -(-param_3 & 0x7fffffff);
  }
  else {
    param_3 = param_3 & 0x7fffffff;
  }
  if (param_2 == (uint *)0x0) {
    return (longlong *)0x6;
  }
  if (((*param_2 & 2) == 0) || (*(longlong *)(param_2 + 8) == 0)) {
    cVar20 = '\0';
  }
  else {
    cVar20 = '\x01';
  }
  local_118[0] = cVar20;
  local_110 = param_1;
  local_108 = param_4;
  uVar5 = FUN_1e5dcf7a180(param_1,param_2,&local_f8);
  plVar16 = (longlong *)(ulonglong)uVar5;
  puVar9 = local_f8;
  if (uVar5 != 0) {
LAB_1e5dcf7d8c1:
    uVar6 = (uint)plVar16;
    uVar5 = uVar6 & 0xff;
    if (((uVar5 != 0x51) && (uVar5 != 2)) && (uVar5 != 0x55)) goto LAB_1e5dcf7da9c;
    if (param_5 != '\0') {
      if (puVar9 == (undefined8 *)0x0) {
        uVar6 = 0x55;
        puVar14 = local_108;
LAB_1e5dcf7da44:
        if ((*param_2 & 4) != 0) {
          local_138 = param_2;
          uVar6 = FUN_1e5dcf7e030(param_1,puVar9,param_3,puVar14);
        }
      }
      else {
        if ((code *)puVar9[4] == (code *)0x0) {
LAB_1e5dcf7d916:
          uVar5 = *(uint *)(puVar9 + 1);
          *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
          if (uVar5 == 0) {
            uVar6 = 0x55;
            puVar14 = local_108;
            param_1 = local_110;
            goto LAB_1e5dcf7d933;
          }
          if ((code *)puVar9[4] == (code *)0x0) {
            if (0x80 < uVar5) {
              uVar5 = 0x80;
            }
            FUN_1e5dd16b4d0(&local_d8,*puVar9,uVar5);
          }
          else {
            uVar5 = (*(code *)puVar9[4])(puVar9,0,&local_d8,0x80);
          }
          puVar14 = local_108;
          param_1 = local_110;
          *(uint *)((longlong)puVar9 + 0xc) = uVar5;
          uVar6 = -(uint)(uVar5 < 0x80) & 0x55;
          if (uVar5 < 0x80) goto LAB_1e5dcf7d933;
          if (((local_d8 == '\0') && (local_8e == '\0')) &&
             (((local_86 == '\0' &&
               ((((byte)(local_d7 - 1) < 0x21 && (local_99 == '\0')) &&
                (acStack_d6[local_d7] == '\0')))) && (local_85 < 0x80)))) {
            local_138 = local_108;
            uVar6 = FUN_1e5dcf7b030(local_110,puVar9,
                                    (CONCAT31(CONCAT21(CONCAT11(local_85,local_84),local_83),
                                              local_82) + 0x7fU & 0xffffff80) + 0x80,param_3);
            goto LAB_1e5dcf7d933;
          }
LAB_1e5dcf7da1f:
          local_138 = puVar14;
          uVar6 = FUN_1e5dcf7b030(param_1,puVar9,0,param_3);
        }
        else {
          iVar13 = (*(code *)puVar9[4])(puVar9,0,0,0);
          uVar6 = -(uint)(iVar13 != 0) & 0x55;
          puVar14 = local_108;
          param_1 = local_110;
          if (iVar13 == 0) goto LAB_1e5dcf7d916;
LAB_1e5dcf7d933:
          if ((char)uVar6 == '\x02') goto LAB_1e5dcf7da1f;
        }
        if (((uVar6 & 0xff) == 2) || ((uVar6 & 0xff) == 0x55)) goto LAB_1e5dcf7da44;
      }
      if (uVar6 == 0) {
        if (puVar9 != (undefined8 *)0x0) {
          lVar12 = puVar9[6];
          if ((code *)puVar9[5] != (code *)0x0) {
            (*(code *)puVar9[5])(puVar9);
          }
LAB_1e5dcf7da80:
          if (cVar20 == '\0') {
            (**(code **)(lVar12 + 0x10))(lVar12,puVar9);
          }
        }
        return (longlong *)0x0;
      }
    }
    plVar16 = (longlong *)(ulonglong)uVar6;
    if ((char)uVar6 == '\x02') {
      plVar16 = (longlong *)0x2;
    }
    goto LAB_1e5dcf7da9c;
  }
  if ((param_4 == (uint *)0x0) && (-1 < (int)param_3)) {
    plVar16 = (longlong *)0x6;
    goto LAB_1e5dcf7da9c;
  }
  lVar12 = *param_1;
  local_f0 = lVar12;
  if (((*param_2 & 8) == 0) || (plVar16 = *(longlong **)(param_2 + 10), plVar16 == (longlong *)0x0))
  {
    plVar7 = param_1 + 3;
    plVar16 = (longlong *)0xb;
    local_e0 = plVar7 + *(uint *)((longlong)param_1 + 0x14);
    if (plVar7 < local_e0) {
      do {
        plVar10 = (longlong *)*plVar7;
        if ((*(byte *)*plVar10 & 1) != 0) {
          uVar5 = 0;
          puVar14 = (uint *)0x0;
          if ((*param_2 & 0x10) != 0) {
            uVar5 = param_2[0xc];
            puVar14 = *(uint **)(param_2 + 0xe);
          }
          local_128 = &local_100;
          local_138 = (uint *)CONCAT44(local_138._4_4_,uVar5);
          local_130 = puVar14;
          local_e8 = plVar10;
          uVar6 = FUN_1e5dcf7e370(plVar10,&local_f8,local_118,param_3);
          puVar9 = local_f8;
          plVar16 = (longlong *)(ulonglong)uVar6;
          lVar12 = local_f0;
          if (uVar6 == 0) goto LAB_1e5dcf7d350;
          param_1 = local_110;
          if (((param_5 != '\0') &&
              (iVar13 = strcmp(*(char **)(*(longlong *)*plVar7 + 8),"truetype"), param_1 = local_110
              , iVar13 == 0)) && ((char)uVar6 == -0x72)) {
            if ((code *)puVar9[4] != (code *)0x0) {
              iVar13 = (*(code *)puVar9[4])(puVar9,0,0,0);
              plVar16 = (longlong *)(ulonglong)(-(uint)(iVar13 != 0) & 0x55);
              param_1 = local_110;
              cVar20 = local_118[0];
              if (iVar13 != 0) break;
            }
            param_1 = local_110;
            local_130 = local_108;
            *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
            local_138 = puVar14;
            uVar5 = FUN_1e5dcf7e5a0(local_110,puVar9,param_3,uVar5);
            cVar20 = local_118[0];
            plVar16 = (longlong *)(ulonglong)uVar5;
            if (uVar5 == 0) {
              lVar12 = puVar9[6];
              if ((code *)puVar9[5] != (code *)0x0) {
                (*(code *)puVar9[5])(puVar9);
              }
              goto LAB_1e5dcf7da80;
            }
          }
          cVar20 = local_118[0];
          if ((char)plVar16 != '\x02') break;
        }
        plVar7 = plVar7 + 1;
        cVar20 = local_118[0];
      } while (plVar7 < local_e0);
    }
    goto LAB_1e5dcf7d8c1;
  }
  local_e8 = plVar16;
  if ((*(byte *)*plVar16 & 1) == 0) {
    plVar16 = (longlong *)0x20;
LAB_1e5dcf7da9c:
    lVar12 = local_f0;
    if (puVar9 != (undefined8 *)0x0) {
      lVar15 = puVar9[6];
      if ((code *)puVar9[5] != (code *)0x0) {
        (*(code *)puVar9[5])(puVar9);
      }
      lVar12 = local_f0;
      if (cVar20 == '\0') {
        (**(code **)(lVar15 + 0x10))(lVar15,puVar9);
        lVar12 = local_f0;
      }
    }
  }
  else {
    uVar5 = 0;
    if ((*param_2 & 0x10) != 0) {
      uVar5 = param_2[0xc];
      puVar14 = *(uint **)(param_2 + 0xe);
    }
    local_128 = &local_100;
    local_138 = (uint *)CONCAT44(local_138._4_4_,uVar5);
    local_130 = puVar14;
    uVar5 = FUN_1e5dcf7e370(plVar16,&local_f8,local_118,param_3);
    plVar16 = (longlong *)(ulonglong)uVar5;
    puVar9 = local_f8;
    cVar20 = local_118[0];
    if (uVar5 != 0) goto LAB_1e5dcf7da9c;
LAB_1e5dcf7d350:
    plVar16 = (longlong *)0x0;
    plVar7 = (longlong *)(**(code **)(lVar12 + 8))(lVar12,0x18);
    lVar15 = local_100;
    if (plVar7 != (longlong *)0x0) {
      plVar7[2] = local_100;
      lVar12 = *(longlong *)(local_100 + 0x90);
      if ((undefined8 *)(lVar12 + 0x20) != (undefined8 *)0x0) {
        lVar2 = *(longlong *)(lVar12 + 0x28);
        plVar7[1] = 0;
        *plVar7 = lVar2;
        if (lVar2 == 0) {
          *(undefined8 *)(lVar12 + 0x20) = plVar7;
        }
        else {
          *(longlong **)(lVar2 + 8) = plVar7;
        }
        *(longlong **)(lVar12 + 0x28) = plVar7;
      }
      if ((int)param_3 < 0) {
LAB_1e5dcf7d659:
        uVar17 = 0;
        if ((*(byte *)(lVar15 + 8) & 1) != 0) {
          sVar4 = *(short *)(lVar15 + 0x6e);
          if (sVar4 < 0) {
            sVar4 = -sVar4;
            *(short *)(lVar15 + 0x6e) = sVar4;
          }
          if ((*(byte *)(lVar15 + 8) & 0x20) == 0) {
            *(short *)(lVar15 + 0x72) = sVar4;
          }
        }
        if (((*(byte *)(lVar15 + 8) & 2) != 0) && (uVar19 = uVar17, 0 < *(int *)(lVar15 + 0x28))) {
          do {
            lVar12 = *(longlong *)(lVar15 + 0x30);
            sVar4 = *(short *)(uVar19 + lVar12);
            if (sVar4 < 0) {
              sVar4 = -sVar4;
              *(short *)(uVar19 + lVar12) = sVar4;
            }
            iVar13 = *(int *)(uVar19 + 8 + lVar12);
            if (iVar13 < 0) {
              iVar13 = -iVar13;
              *(int *)(uVar19 + 8 + lVar12) = iVar13;
            }
            iVar18 = *(int *)(uVar19 + 0xc + lVar12);
            if (iVar18 < 0) {
              iVar18 = -iVar18;
              *(int *)(uVar19 + 0xc + lVar12) = iVar18;
            }
            if (((sVar4 < 0) || (iVar13 < 0)) || (iVar18 < 0)) {
              *(undefined8 *)(uVar19 + lVar12) = 0;
              *(undefined8 *)(uVar19 + 8 + lVar12) = 0;
            }
            uVar5 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar5;
            uVar19 = uVar19 + 0x10;
          } while ((int)uVar5 < *(int *)(lVar15 + 0x28));
        }
        puVar9 = *(undefined8 **)(lVar15 + 0xd0);
        *puVar9 = 0x10000;
        *(undefined4 *)(puVar9 + 1) = 0;
        *(undefined8 *)((longlong)puVar9 + 0xc) = 0x10000;
        *(undefined4 *)((longlong)puVar9 + 0x14) = 0;
        *(undefined4 *)(puVar9 + 0xc) = 1;
        *(undefined1 *)(puVar9 + 0xb) = 0xff;
        if (local_108 != (uint *)0x0) {
          *(longlong *)local_108 = lVar15;
          return plVar16;
        }
        if (*(longlong *)(lVar15 + 0x90) == 0) {
          return plVar16;
        }
        piVar1 = (int *)(*(longlong *)(lVar15 + 0xd0) + 0x60);
        *piVar1 = *piVar1 + -1;
        if (0 < *(int *)(*(longlong *)(lVar15 + 0xd0) + 0x60)) {
          return plVar16;
        }
        plVar7 = *(longlong **)(lVar15 + 0x90);
        lVar12 = plVar7[2];
        if (plVar7 + 4 == (longlong *)0x0) {
          return plVar16;
        }
        plVar10 = (longlong *)plVar7[4];
        while( true ) {
          if (plVar10 == (longlong *)0x0) {
            return plVar16;
          }
          if (plVar10[2] == lVar15) break;
          plVar10 = (longlong *)plVar10[1];
        }
      }
      else {
        lVar12 = *(longlong *)(local_100 + 0x90);
        if (lVar12 == 0) {
          plVar16 = (longlong *)0x6;
        }
        else {
          local_100 = *(longlong *)(lVar12 + 0x10);
          iVar13 = *(int *)(*(longlong *)(lVar12 + 0x18) + 0x40);
          uVar6 = 0;
          uVar5 = 0x40;
          if (iVar13 < 1) {
            if (-1 < iVar13) goto LAB_1e5dcf7d417;
            plVar16 = (longlong *)0x6;
          }
          else {
            plVar16 = (longlong *)(**(code **)(local_100 + 8))(local_100,iVar13);
            uVar6 = 0x40;
            if (plVar16 == (longlong *)0x0) {
LAB_1e5dcf7d417:
              if (uVar6 != 0) {
                plVar16 = (longlong *)(ulonglong)uVar6;
                goto LAB_1e5dcf7d7b2;
              }
            }
            else {
              FUN_1e5dd16b110(plVar16,0,(longlong)iVar13);
            }
            plVar16[1] = lVar15;
            local_e0 = *(longlong **)(lVar15 + 0x90);
            local_e8 = (longlong *)local_e0[3];
            lVar12 = local_e0[2];
            *plVar16 = local_e0[1];
            puVar8 = (ulonglong *)(**(code **)(lVar12 + 8))(lVar12,0x38);
            if (puVar8 == (ulonglong *)0x0) {
              uVar5 = 0x40;
            }
            else {
              *puVar8 = 0;
              puVar8[1] = 0;
              puVar8[2] = 0;
              puVar8[3] = 0;
              uVar6 = 0;
              puVar8[4] = 0;
              puVar8[5] = 0;
              puVar8[6] = 0;
              plVar16[0x1e] = (longlong)puVar8;
              if ((*(uint *)*local_e0 & 0x200) == 0) {
                local_e0 = (longlong *)(**(code **)(lVar12 + 8))(lVar12,0xb0);
                uVar3 = uVar5;
                if (local_e0 != (longlong *)0x0) {
                  FUN_1e5dd16b110(local_e0 + 1,0,0xa8);
                  *local_e0 = lVar12;
                  *puVar8 = (ulonglong)local_e0;
                  uVar3 = uVar6;
                }
                uVar6 = uVar3;
                if (uVar6 == 0) goto LAB_1e5dcf7d4d7;
              }
              else {
LAB_1e5dcf7d4d7:
                if ((code *)local_e8[0xd] != (code *)0x0) {
                  uVar6 = (*(code *)local_e8[0xd])(plVar16);
                }
              }
              if ((*(uint *)(plVar16[1] + 8) & 0x10000) == 0) {
                uVar5 = uVar6;
                if (uVar6 == 0) goto LAB_1e5dcf7d531;
              }
              else {
                puVar9 = (undefined8 *)(**(code **)(lVar12 + 8))(lVar12,0x48);
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0;
                  puVar9[1] = 0;
                  puVar9[2] = 0;
                  puVar9[3] = 0;
                  puVar9[4] = 0;
                  puVar9[5] = 0;
                  puVar9[6] = 0;
                  puVar9[7] = 0;
                  puVar9[8] = 0;
                  plVar16[0x1d] = (longlong)puVar9;
LAB_1e5dcf7d531:
                  plVar16[2] = *(longlong *)(lVar15 + 0x78);
                  *(longlong **)(lVar15 + 0x78) = plVar16;
                  if (*(longlong *)(lVar15 + 0x90) == 0) {
                    plVar16 = (longlong *)0x22;
                    goto LAB_1e5dcf7d7b2;
                  }
                  local_e0 = *(longlong **)(*(longlong *)(lVar15 + 0x90) + 0x18);
                  plVar7 = (longlong *)0x0;
                  lVar12 = *(longlong *)(lVar15 + 0x98);
                  iVar13 = *(int *)((longlong)local_e0 + 0x3c);
                  if (iVar13 < 1) {
                    plVar16 = plVar7;
                    plVar10 = plVar7;
                    if (iVar13 < 0) {
                      plVar16 = (longlong *)0x6;
                      goto LAB_1e5dcf7d7b2;
                    }
LAB_1e5dcf7d5cd:
                    if ((int)plVar16 == 0) goto LAB_1e5dcf7d5d1;
LAB_1e5dcf7d646:
                    if ((int)plVar16 != 0) goto LAB_1e5dcf7d7b2;
                  }
                  else {
                    plVar10 = (longlong *)(**(code **)(lVar12 + 8))(lVar12,iVar13);
                    plVar16 = (longlong *)0x40;
                    if (plVar10 == (longlong *)0x0) goto LAB_1e5dcf7d5cd;
                    FUN_1e5dd16b110(plVar10,0,(longlong)iVar13);
LAB_1e5dcf7d5d1:
                    plVar11 = (longlong *)(**(code **)(lVar12 + 8))(lVar12,0x18);
                    if (plVar11 == (longlong *)0x0) {
                      plVar16 = (longlong *)0x40;
LAB_1e5dcf7d61a:
                      if (plVar10 != (longlong *)0x0) {
                        if (plVar10[7] != 0) {
                          (**(code **)(lVar12 + 0x10))(lVar12);
                        }
                        plVar10[7] = 0;
                        (**(code **)(lVar12 + 0x10))(lVar12,plVar10);
                      }
                      goto LAB_1e5dcf7d646;
                    }
                    *plVar10 = lVar15;
                    local_e8 = plVar11;
                    puVar9 = (undefined8 *)(**(code **)(lVar12 + 8))(lVar12,0x28);
                    if (puVar9 == (undefined8 *)0x0) {
                      plVar16 = (longlong *)0x40;
LAB_1e5dcf7d60c:
                      (**(code **)(lVar12 + 0x10))(lVar12,local_e8);
                      goto LAB_1e5dcf7d61a;
                    }
                    plVar16 = (longlong *)0x0;
                    *puVar9 = 0;
                    puVar9[1] = 0;
                    puVar9[2] = 0;
                    puVar9[3] = 0;
                    puVar9[4] = 0;
                    plVar10[7] = (longlong)puVar9;
                    if ((code *)local_e0[0xb] != (code *)0x0) {
                      uVar5 = (*(code *)local_e0[0xb])(plVar10);
                      plVar16 = (longlong *)(ulonglong)uVar5;
                    }
                    local_e8 = plVar11;
                    if ((int)plVar16 != 0) goto LAB_1e5dcf7d60c;
                    plVar11[2] = (longlong)plVar10;
                    plVar7 = plVar10;
                    if ((undefined8 *)(lVar15 + 0xa8) == (undefined8 *)0x0) goto LAB_1e5dcf7d646;
                    lVar12 = *(longlong *)(lVar15 + 0xb0);
                    plVar11[1] = 0;
                    *plVar11 = lVar12;
                    if (lVar12 == 0) {
                      *(undefined8 *)(lVar15 + 0xa8) = plVar11;
                      *(longlong **)(lVar15 + 0xb0) = plVar11;
                    }
                    else {
                      *(longlong **)(lVar12 + 8) = plVar11;
                      *(longlong **)(lVar15 + 0xb0) = plVar11;
                    }
                  }
                  *(longlong **)(lVar15 + 0x80) = plVar7;
                  goto LAB_1e5dcf7d659;
                }
              }
            }
            FUN_1e5dcf7bf30(plVar16);
            (**(code **)(local_100 + 0x10))(local_100,plVar16);
            plVar16 = (longlong *)(ulonglong)uVar5;
          }
        }
LAB_1e5dcf7d7b2:
        if (lVar15 == 0) {
          return plVar16;
        }
        if (*(longlong *)(lVar15 + 0x90) == 0) {
          return plVar16;
        }
        piVar1 = (int *)(*(longlong *)(lVar15 + 0xd0) + 0x60);
        *piVar1 = *piVar1 + -1;
        if (0 < *(int *)(*(longlong *)(lVar15 + 0xd0) + 0x60)) {
          return plVar16;
        }
        plVar7 = *(longlong **)(lVar15 + 0x90);
        lVar12 = plVar7[2];
        if (plVar7 + 4 == (longlong *)0x0) {
          return plVar16;
        }
        plVar10 = (longlong *)plVar7[4];
        while( true ) {
          if (plVar10 == (longlong *)0x0) {
            return plVar16;
          }
          if (plVar10[2] == lVar15) break;
          plVar10 = (longlong *)plVar10[1];
        }
      }
      lVar2 = *plVar10;
      plVar10 = (longlong *)plVar10[1];
      if (lVar2 == 0) {
        plVar7[4] = (longlong)plVar10;
      }
      else {
        *(longlong **)(lVar2 + 8) = plVar10;
      }
      if (plVar10 == (longlong *)0x0) {
        plVar7[5] = lVar2;
      }
      else {
        *plVar10 = lVar2;
      }
      (**(code **)(lVar12 + 0x10))(lVar12);
      goto LAB_1e5dcf7dadb;
    }
    plVar16 = (longlong *)0x40;
  }
  lVar15 = local_100;
  plVar7 = local_e8;
  if (local_100 == 0) {
    return plVar16;
  }
LAB_1e5dcf7dadb:
  FUN_1e5dcf7b9a0(lVar12,lVar15,plVar7);
  return plVar16;
}

