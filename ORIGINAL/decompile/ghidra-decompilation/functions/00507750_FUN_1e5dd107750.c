/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd107750
 * RVA: 0x507750
 * Ghidra symbol: FUN_1e5dd107750
 * Signature: undefined FUN_1e5dd107750(void)
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dd107750(uint **param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  uint *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  short sVar13;
  short sVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong auStack_70 [3];
  short local_58;
  ushort uStack_56;
  uint *local_50;
  undefined4 local_48;
  
  puVar2 = (uint *)0x0;
  local_58 = 1;
  uStack_56 = 0;
  auStack_70[2] = 0;
  local_50 = (uint *)0x0;
  uVar12 = 0;
  local_48 = 1;
  iVar1 = FUN_1e5dd1054c0(auStack_70 + 2);
  uVar17 = auStack_70[2];
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd1054c0(&local_50,param_3);
    puVar2 = local_50;
    uVar17 = auStack_70[2];
    if (iVar1 == 0) {
      uVar15 = (ulonglong)uStack_56;
      uVar11 = 0;
      uVar12 = uVar11;
      uVar4 = uVar11;
      uVar16 = uVar11;
      if (uVar15 != 0) {
        do {
          uVar9 = uVar11;
          do {
            uVar4 = uVar12;
            if ((*(ulonglong *)(auStack_70[2] + uVar16 * 8) >> ((byte)uVar9 & 0x3f) & 1) != 0)
            goto LAB_1e5dd107801;
            uVar9 = uVar9 + 1;
            uVar12 = uVar12 + 1;
          } while (uVar9 < 0x40);
          uVar16 = uVar16 + 1;
          uVar4 = uVar11;
        } while (uVar16 < uVar15);
      }
LAB_1e5dd107801:
      uVar12 = (ulonglong)local_48._2_2_;
      uVar16 = uVar11;
      uVar9 = uVar11;
      if (uVar12 != 0) {
        do {
          uVar10 = uVar11;
          do {
            if ((*(ulonglong *)(local_50 + uVar16 * 2) >> ((byte)uVar10 & 0x3f) & 1) != 0) {
              uVar11 = uVar9;
              if (uVar9 == 0) goto LAB_1e5dd107858;
              goto LAB_1e5dd107872;
            }
            uVar10 = uVar10 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar10 < 0x40);
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar12);
      }
LAB_1e5dd107858:
      uVar9 = uVar11;
      if ((uVar12 != 0) && ((*local_50 & 1) != 0)) {
LAB_1e5dd107872:
        auStack_70[1] = 0;
        sVar13 = 1;
        local_48 = CONCAT22(local_48._2_2_,1);
        sVar14 = 1;
        local_58 = 1;
        if (uVar4 <= uVar9) {
          uVar9 = uVar4;
        }
LAB_1e5dd107895:
        uVar4 = (ulonglong)uStack_56;
        do {
          uVar16 = uVar4;
          if (uVar4 != 0) {
            plVar6 = (longlong *)(uVar17 + (uVar4 - 1) * 8);
            do {
              if (*plVar6 != 0) break;
              plVar6 = plVar6 + -1;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          uVar11 = 1;
          puVar7 = auStack_70 + 1;
          do {
            if (*puVar7 != 0) break;
            puVar7 = puVar7 + -1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
          uVar15 = uVar4;
          if (uVar16 == 0) {
            if (uVar11 != 0) {
LAB_1e5dd1078f0:
              if ((uVar16 < uVar11) || (sVar14 < 0)) goto LAB_1e5dd1079a5;
              if (uVar16 != 0) {
                puVar7 = auStack_70 + uVar16;
                while (uVar11 = *(ulonglong *)
                                 ((uVar17 - (longlong)(auStack_70 + 1)) + (longlong)puVar7),
                      uVar11 <= *puVar7) {
                  if (uVar11 < *puVar7) {
                    uVar15 = (ulonglong)uStack_56;
                    iVar1 = -(int)sVar14;
                    goto LAB_1e5dd1079a1;
                  }
                  puVar7 = puVar7 + -1;
                  uVar16 = uVar16 - 1;
                  if (uVar16 == 0) goto LAB_1e5dd107927;
                }
                uVar15 = (ulonglong)uStack_56;
                goto LAB_1e5dd10799e;
              }
            }
LAB_1e5dd107927:
            lVar3 = FUN_1e5dd128ef0(puVar2,uVar12);
            uVar4 = lVar3 + uVar9;
            puVar8 = puVar2;
            if (uVar12 << 6 < uVar4) {
              uVar4 = (ulonglong)((uVar4 & 0x3f) != 0) + (uVar4 >> 6);
              if (10000 < uVar4) {
                iVar1 = -0x10;
                goto LAB_1e5dd107c69;
              }
              if (uVar12 < uVar4) {
                puVar8 = (uint *)_calloc_base(uVar4,8);
                if (puVar8 == (uint *)0x0) {
                  iVar1 = -0x10;
                  goto LAB_1e5dd107c69;
                }
                if (puVar2 != (uint *)0x0) {
                  FUN_1e5dd16b4d0(puVar8,puVar2,uVar12 * 8);
                  FUN_1e5dd1016d0(puVar2,uVar12 * 8);
                }
                uVar12 = uVar4 & 0xffff;
              }
            }
            FUN_1e5dd12a3b0(puVar8,uVar12,uVar9);
            iVar1 = 0;
            puVar2 = puVar8;
            if (param_1 == &local_50) goto LAB_1e5dd107c69;
            uVar4 = uVar12;
            if ((short)uVar12 != 0) goto joined_r0x01e5dd107be2;
            if (*(ushort *)((longlong)param_1 + 10) != 0) {
              *(undefined2 *)(param_1 + 1) = 1;
              FUN_1e5dd16b110(*param_1,0,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
              iVar1 = 0;
            }
            goto LAB_1e5dd107c69;
          }
          if (uVar16 <= uVar11) goto LAB_1e5dd1078f0;
LAB_1e5dd10799e:
          iVar1 = (int)sVar14;
LAB_1e5dd1079a1:
          if (iVar1 == 0) goto LAB_1e5dd107927;
LAB_1e5dd1079a5:
          if ((short)uVar15 != 0) {
            uVar5 = FUN_1e5dd10a1f0(auStack_70 + 2);
            FUN_1e5dd12a4a0(uVar17,uVar4,uVar5);
          }
          if ((short)uVar12 != 0) {
            uVar5 = FUN_1e5dd10a1f0(&local_50);
            FUN_1e5dd12a4a0(puVar2,uVar12,uVar5);
          }
          if (uVar4 != 0) {
            plVar6 = (longlong *)(uVar17 + (uVar4 - 1) * 8);
            do {
              if (*plVar6 != 0) break;
              plVar6 = plVar6 + -1;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          uVar16 = uVar12;
          if (uVar12 != 0) {
            puVar8 = puVar2 + (uVar12 - 1) * 2;
            do {
              if (*(longlong *)puVar8 != 0) break;
              puVar8 = puVar8 + -2;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          if (uVar4 == 0) {
            if (uVar16 != 0) {
LAB_1e5dd107aa3:
              if (uVar4 < uVar16) {
                iVar1 = -(int)sVar13;
                goto LAB_1e5dd107a68;
              }
              if ((sVar14 < 1) || (-1 < sVar13)) {
                if ((0 < sVar13) && (sVar14 < 0)) goto LAB_1e5dd107a6c;
                if (uVar4 != 0) {
                  puVar7 = (ulonglong *)(uVar17 + (uVar4 - 1) * 8);
                  do {
                    uVar16 = *(ulonglong *)(((longlong)puVar2 - uVar17) + (longlong)puVar7);
                    uVar11 = *puVar7;
                    if (uVar11 >= uVar16 && uVar11 != uVar16) goto LAB_1e5dd107a65;
                    if (uVar11 < uVar16) {
                      iVar1 = -(int)sVar14;
                      goto LAB_1e5dd107a68;
                    }
                    puVar7 = puVar7 + -1;
                    uVar4 = uVar4 - 1;
                  } while (uVar4 != 0);
                }
              }
            }
          }
          else {
            if (uVar4 <= uVar16) goto LAB_1e5dd107aa3;
LAB_1e5dd107a65:
            iVar1 = (int)sVar14;
LAB_1e5dd107a68:
            if (iVar1 < 0) {
LAB_1e5dd107a6c:
              iVar1 = FUN_1e5dd10b210(&local_50,&local_50,auStack_70 + 2);
              puVar2 = local_50;
              if (iVar1 != 0) goto LAB_1e5dd107c4b;
              uVar12 = (ulonglong)local_48._2_2_;
              if (local_48._2_2_ == 0) {
                sVar13 = (short)local_48;
              }
              else {
                FUN_1e5dd12a4a0(local_50,uVar12,1);
                sVar13 = (short)local_48;
              }
              goto LAB_1e5dd107895;
            }
          }
          iVar1 = FUN_1e5dd10b210(auStack_70 + 2,auStack_70 + 2,&local_50);
          uVar17 = auStack_70[2];
          if (iVar1 != 0) goto LAB_1e5dd107c69;
          if (uStack_56 != 0) goto LAB_1e5dd107b1f;
          uVar4 = 0;
          sVar14 = local_58;
        } while( true );
      }
      iVar1 = FUN_1e5dd1054c0(param_1,param_2);
      goto LAB_1e5dd107c6d;
    }
LAB_1e5dd107c4b:
    uVar12 = (ulonglong)local_48._2_2_;
    puVar2 = local_50;
  }
  goto LAB_1e5dd107c69;
LAB_1e5dd107b1f:
  FUN_1e5dd12a4a0(auStack_70[2],uStack_56,1);
  sVar14 = local_58;
  goto LAB_1e5dd107895;
  while (*(longlong *)(puVar8 + uVar4 * 2) == 0) {
joined_r0x01e5dd107be2:
    uVar16 = uVar4;
    uVar4 = uVar16 - 1;
    if (uVar4 == 0) break;
  }
  *(short *)(param_1 + 1) = sVar13;
  if (*(ushort *)((longlong)param_1 + 10) < uVar16) {
    iVar1 = FUN_1e5dd108180(param_1,uVar16);
    if (iVar1 != 0) goto LAB_1e5dd107c69;
  }
  else {
    FUN_1e5dd16b110(*param_1 + uVar16 * 2,0,(*(ushort *)((longlong)param_1 + 10) - uVar16) * 8);
  }
  FUN_1e5dd16b4d0(*param_1,puVar8,uVar16 * 8);
LAB_1e5dd107c69:
  uVar15 = (ulonglong)uStack_56;
LAB_1e5dd107c6d:
  if (uVar17 != 0) {
    FUN_1e5dd1016d0(uVar17,uVar15 << 3);
  }
  if (puVar2 != (uint *)0x0) {
    FUN_1e5dd1016d0(puVar2,uVar12 << 3);
  }
  return iVar1;
}

