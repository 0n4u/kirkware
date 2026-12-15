/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd689e0
 * RVA: 0x1689E0
 * Ghidra symbol: FUN_1e5dcd689e0
 * Signature: undefined FUN_1e5dcd689e0(void)
 */

ulonglong FUN_1e5dcd689e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  byte bVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  uint local_res18;
  uint local_res20 [2];
  
  local_res20[0] = param_4;
  if (*(int *)(param_1 + 0x7a6c) != 0) {
    (*(code *)*param_1)(param_1[6]);
    *(undefined4 *)(param_1 + 0x7a6c) = 0;
  }
  uVar4 = *(uint *)((longlong)param_1 + 0x3d354);
  if (*(int *)((longlong)param_1 + 0x3d34c) != 0) {
    return (ulonglong)uVar4;
  }
  if (uVar4 != 0) {
    return (ulonglong)uVar4;
  }
  uVar10 = 0;
  if (*(int *)(param_1 + 0x7a66) != 0) {
    *(undefined4 *)((longlong)param_1 + 0x3d354) = 9;
    uVar10 = 9;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    if ((int)uVar10 == 0) goto LAB_1e5dcd68a77;
  }
  else {
    *(undefined4 *)((longlong)param_1 + 0x3d354) = 8;
    uVar10 = 8;
  }
  *(undefined4 *)((longlong)param_1 + 0x3d34c) = 1;
  if ((int)uVar10 != 0) {
    return uVar10;
  }
LAB_1e5dcd68a77:
  uVar4 = *(uint *)(param_1 + 0x7a68);
  local_res18 = uVar4;
  if (param_1[0x7a68] == 0) {
    iVar8 = (*(code *)param_1[2])(param_1[6]);
    if (iVar8 == 0) {
      uVar10 = FUN_1e5dcd68370(param_1,uVar4);
      return uVar10;
    }
    FUN_1e5dcd664b0(param_1,local_res20);
    puVar1 = (uint *)(param_1 + 0x7a5e);
    uVar3 = *(ushort *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x65f1) * 4 + 0x677e);
    *puVar1 = (*puVar1 >> 0xb) * (uint)uVar3;
    *(ushort *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x65f1) * 4 + 0x677e) =
         (short)(0x800 - uVar3 >> 5) + uVar3;
    if (*puVar1 < 0x1000000) {
      *puVar1 = *puVar1 << 8;
      FUN_1e5dcd65450(puVar1);
    }
    *(undefined4 *)(param_1 + 0x65f1) =
         *(undefined4 *)(&DAT_1e5dd2557d0 + (ulonglong)*(uint *)(param_1 + 0x65f1) * 4);
    uVar7 = (*(code *)param_1[1])(param_1[6],-*(int *)((longlong)param_1 + 0x32f74));
    FUN_1e5dcd658d0(puVar1,param_1[0x677d],uVar7);
    *(int *)((longlong)param_1 + 0x32f74) = *(int *)((longlong)param_1 + 0x32f74) + -1;
    local_res18 = uVar4 + 1;
  }
  iVar8 = (*(code *)param_1[2])(param_1[6]);
  if (iVar8 == 0) {
LAB_1e5dcd693c9:
    param_1[0x7a68] = param_1[0x7a68] + (ulonglong)(local_res18 - uVar4);
    uVar10 = FUN_1e5dcd68370(param_1,local_res18);
  }
  else {
    do {
      do {
        if (*(int *)(param_1 + 0x7a5d) == 0) {
          uVar9 = FUN_1e5dcd66760(param_1,local_res18,local_res20);
        }
        else {
          uVar9 = FUN_1e5dcd67e00(param_1,local_res20);
        }
        uVar17 = *(uint *)((longlong)param_1 + 0x33be4) & local_res18;
        if ((uVar9 == 1) && (local_res20[0] == 0xffffffff)) {
          puVar1 = (uint *)(param_1 + 0x7a5e);
          lVar11 = (ulonglong)*(uint *)(param_1 + 0x65f1) * 0x10 + (ulonglong)uVar17;
          uVar3 = *(ushort *)((longlong)param_1 + lVar11 * 2 + 0x33bf0);
          *puVar1 = (*puVar1 >> 0xb) * (uint)uVar3;
          *(ushort *)((longlong)param_1 + lVar11 * 2 + 0x33bf0) =
               (short)(0x800 - uVar3 >> 5) + uVar3;
          if (*puVar1 < 0x1000000) {
            *puVar1 = *puVar1 << 8;
            FUN_1e5dcd65450(puVar1);
          }
          uVar17 = *(uint *)((longlong)param_1 + 0x32f74);
          lVar11 = (*(code *)param_1[3])(param_1[6]);
          bVar15 = (byte)*(undefined4 *)((longlong)param_1 + 0x33bd4);
          pbVar16 = (byte *)(lVar11 - (ulonglong)uVar17);
          lVar11 = param_1[0x677d] +
                   (ulonglong)
                   (((uint)(pbVar16[-1] >> (8 - bVar15 & 0x1f)) +
                    ((*(uint *)(param_1 + 0x677c) & local_res18) << (bVar15 & 0x1f))) * 0x300) * 2;
          if (*(uint *)(param_1 + 0x65f1) < 7) {
            FUN_1e5dcd658d0(puVar1,lVar11,*pbVar16);
          }
          else {
            uVar18 = 0x100;
            uVar13 = *pbVar16 | 0x100;
            uVar17 = (uint)pbVar16[-1 - (ulonglong)*(uint *)(param_1 + 0x65ef)];
            do {
              uVar17 = uVar17 * 2;
              uVar10 = (ulonglong)((uVar13 >> 8) + (uVar18 & uVar17) + uVar18);
              uVar3 = *(ushort *)(lVar11 + uVar10 * 2);
              uVar12 = (*puVar1 >> 0xb) * (uint)uVar3;
              if ((char)uVar13 < '\0') {
                param_1[0x7a5f] = param_1[0x7a5f] + (ulonglong)uVar12;
                sVar6 = -(uVar3 >> 5);
                uVar12 = *puVar1 - uVar12;
              }
              else {
                sVar6 = (short)(0x800 - uVar3 >> 5);
              }
              *puVar1 = uVar12;
              *(ushort *)(lVar11 + uVar10 * 2) = uVar3 + sVar6;
              if (*puVar1 < 0x1000000) {
                *puVar1 = *puVar1 << 8;
                FUN_1e5dcd65450(puVar1);
              }
              uVar13 = uVar13 * 2;
              uVar18 = uVar18 & ~(uVar13 ^ uVar17);
            } while (uVar13 < 0x10000);
          }
          *(undefined4 *)(param_1 + 0x65f1) =
               *(undefined4 *)(&DAT_1e5dd2557d0 + (ulonglong)*(uint *)(param_1 + 0x65f1) * 4);
        }
        else {
          puVar1 = (uint *)(param_1 + 0x7a5e);
          puVar2 = (uint *)(param_1 + 0x65f1);
          lVar11 = (ulonglong)*puVar2 * 0x10 + (ulonglong)uVar17;
          uVar3 = *(ushort *)((longlong)param_1 + lVar11 * 2 + 0x33bf0);
          uVar13 = (*puVar1 >> 0xb) * (uint)uVar3;
          param_1[0x7a5f] = param_1[0x7a5f] + (ulonglong)uVar13;
          *puVar1 = *puVar1 - uVar13;
          *(ushort *)((longlong)param_1 + lVar11 * 2 + 0x33bf0) = uVar3 - (uVar3 >> 5);
          if (*puVar1 < 0x1000000) {
            *puVar1 = *puVar1 << 8;
            FUN_1e5dcd65450(puVar1);
          }
          uVar13 = *puVar2;
          uVar3 = *(ushort *)((longlong)param_1 + (ulonglong)uVar13 * 2 + 0x33d70);
          if (local_res20[0] < 4) {
            uVar18 = (*puVar1 >> 0xb) * (uint)uVar3;
            param_1[0x7a5f] = param_1[0x7a5f] + (ulonglong)uVar18;
            *puVar1 = *puVar1 - uVar18;
            *(ushort *)((longlong)param_1 + (ulonglong)uVar13 * 2 + 0x33d70) = uVar3 - (uVar3 >> 5);
            if (*puVar1 < 0x1000000) {
              *puVar1 = *puVar1 << 8;
              FUN_1e5dcd65450(puVar1);
            }
            puVar14 = (uint *)(param_1 + 0x7a5e);
            if (local_res20[0] == 0) {
              uVar3 = *(ushort *)((longlong)param_1 + (ulonglong)*puVar2 * 2 + 0x33d88);
              *puVar1 = (*puVar1 >> 0xb) * (uint)uVar3;
              *(ushort *)((longlong)param_1 + (ulonglong)*puVar2 * 2 + 0x33d88) =
                   (short)(0x800 - uVar3 >> 5) + uVar3;
              if (*puVar1 < 0x1000000) {
                *puVar1 = *puVar1 << 8;
                FUN_1e5dcd65450(puVar1);
              }
              lVar11 = (ulonglong)*(uint *)(param_1 + 0x65f1) * 0x10 + (ulonglong)uVar17;
              uVar3 = *(ushort *)((longlong)param_1 + lVar11 * 2 + 0x33dd0);
              uVar13 = (*puVar14 >> 0xb) * (uint)uVar3;
              if (uVar9 == 1) {
                sVar6 = (short)(0x800 - uVar3 >> 5);
              }
              else {
                param_1[0x7a5f] = param_1[0x7a5f] + (ulonglong)uVar13;
                sVar6 = -(uVar3 >> 5);
                uVar13 = *puVar14 - uVar13;
              }
              *(uint *)(param_1 + 0x7a5e) = uVar13;
              *(ushort *)((longlong)param_1 + lVar11 * 2 + 0x33dd0) = uVar3 + sVar6;
              if (*puVar14 < 0x1000000) {
                *puVar14 = *puVar14 << 8;
                FUN_1e5dcd65450(puVar14);
              }
            }
            else {
              uVar5 = *(undefined4 *)((longlong)param_1 + (ulonglong)local_res20[0] * 4 + 0x32f78);
              uVar3 = *(ushort *)((longlong)param_1 + (ulonglong)*puVar2 * 2 + 0x33d88);
              uVar13 = (*puVar1 >> 0xb) * (uint)uVar3;
              param_1[0x7a5f] = param_1[0x7a5f] + (ulonglong)uVar13;
              *puVar1 = *puVar1 - uVar13;
              *(ushort *)((longlong)param_1 + (ulonglong)*puVar2 * 2 + 0x33d88) =
                   uVar3 - (uVar3 >> 5);
              if (*puVar1 < 0x1000000) {
                *puVar1 = *puVar1 << 8;
                FUN_1e5dcd65450(puVar1);
              }
              uVar13 = *(uint *)(param_1 + 0x65f1);
              uVar3 = *(ushort *)((longlong)param_1 + (ulonglong)uVar13 * 2 + 0x33da0);
              uVar18 = (uint)uVar3;
              if (local_res20[0] == 1) {
                *puVar14 = (*puVar14 >> 0xb) * uVar18;
                *(ushort *)((longlong)param_1 + (ulonglong)uVar13 * 2 + 0x33da0) =
                     (short)(0x800 - uVar18 >> 5) + uVar3;
                if (*puVar14 < 0x1000000) {
                  *puVar14 = *puVar14 << 8;
                  FUN_1e5dcd65450(puVar14);
                }
              }
              else {
                uVar18 = (*puVar14 >> 0xb) * uVar18;
                param_1[0x7a5f] = param_1[0x7a5f] + (ulonglong)uVar18;
                *puVar14 = *puVar14 - uVar18;
                *(ushort *)((longlong)param_1 + (ulonglong)uVar13 * 2 + 0x33da0) =
                     uVar3 - (uVar3 >> 5);
                if (*puVar14 < 0x1000000) {
                  *puVar14 = *puVar14 << 8;
                  FUN_1e5dcd65450(puVar14);
                }
                uVar13 = *(uint *)(param_1 + 0x65f1);
                uVar3 = *(ushort *)((longlong)param_1 + (ulonglong)uVar13 * 2 + 0x33db8);
                uVar18 = (*puVar14 >> 0xb) * (uint)uVar3;
                if (local_res20[0] == 2) {
                  sVar6 = (short)(0x800 - uVar3 >> 5);
                }
                else {
                  param_1[0x7a5f] = param_1[0x7a5f] + (ulonglong)uVar18;
                  sVar6 = -(uVar3 >> 5);
                  uVar18 = *puVar14 - uVar18;
                }
                *(uint *)(param_1 + 0x7a5e) = uVar18;
                *(ushort *)((longlong)param_1 + (ulonglong)uVar13 * 2 + 0x33db8) = uVar3 + sVar6;
                if (*puVar14 < 0x1000000) {
                  *puVar14 = *puVar14 << 8;
                  FUN_1e5dcd65450(puVar14);
                }
                if (local_res20[0] == 3) {
                  *(undefined4 *)((longlong)param_1 + 0x32f84) = *(undefined4 *)(param_1 + 0x65f0);
                }
                *(undefined4 *)(param_1 + 0x65f0) = *(undefined4 *)((longlong)param_1 + 0x32f7c);
              }
              *(undefined4 *)((longlong)param_1 + 0x32f7c) = *(undefined4 *)(param_1 + 0x65ef);
              *(undefined4 *)(param_1 + 0x65ef) = uVar5;
            }
            if (uVar9 == 1) {
              *puVar2 = *(uint *)(&DAT_1e5dd255830 + (ulonglong)*(uint *)(param_1 + 0x65f1) * 4);
            }
            else {
              FUN_1e5dcd66430((longlong)param_1 + 0x38a9c,puVar1,uVar9 - 2,uVar17,
                              *(int *)(param_1 + 0x7a5d) == 0,(longlong)param_1 + 0x324dc);
              *puVar2 = *(uint *)(&DAT_1e5dd255860 + (ulonglong)*(uint *)(param_1 + 0x65f1) * 4);
            }
          }
          else {
            *puVar1 = (*puVar1 >> 0xb) * (uint)uVar3;
            *(ushort *)((longlong)param_1 + (ulonglong)uVar13 * 2 + 0x33d70) =
                 (short)(0x800 - uVar3 >> 5) + uVar3;
            if (*puVar1 < 0x1000000) {
              *puVar1 = *puVar1 << 8;
              FUN_1e5dcd65450(puVar1);
            }
            *puVar2 = *(uint *)(&DAT_1e5dd255800 + (ulonglong)*puVar2 * 4);
            FUN_1e5dcd66430((longlong)param_1 + 0x34254,puVar1,uVar9 - 2,uVar17,
                            *(int *)(param_1 + 0x7a5d) == 0,(longlong)param_1 + 0x324dc);
            local_res20[0] = local_res20[0] - 4;
            if (local_res20[0] < 0x80) {
              uVar17 = (uint)*(byte *)((ulonglong)local_res20[0] + 0x304dc + (longlong)param_1);
            }
            else {
              iVar8 = ((int)(0x7ffff - local_res20[0]) >> 0x1f & 0xcU) + 6;
              uVar17 = (uint)*(byte *)((ulonglong)(local_res20[0] >> (sbyte)iVar8) + 0x304dc +
                                      (longlong)param_1) + iVar8 * 2;
            }
            uVar10 = 3;
            if (uVar9 < 5) {
              uVar10 = (ulonglong)(uVar9 - 2);
            }
            FUN_1e5dcd65a40(puVar1,param_1 + uVar10 * 0x10 + 0x67ea,6,uVar17);
            if (3 < uVar17) {
              iVar8 = (uVar17 >> 1) - 1;
              uVar13 = (uVar17 & 1 | 2) << ((byte)iVar8 & 0x1f);
              uVar18 = local_res20[0] - uVar13;
              if (uVar17 < 0xe) {
                FUN_1e5dcd65b00(puVar1,(longlong)param_1 +
                                       (((ulonglong)uVar13 - (ulonglong)uVar17) + 0x1a0a7) * 2,iVar8
                                ,uVar18);
              }
              else {
                FUN_1e5dcd657d0(puVar1,uVar18 >> 4,(uVar17 >> 1) - 5);
                FUN_1e5dcd65b00(puVar1,(longlong)param_1 + 0x34234,4,uVar18 & 0xf);
                *(int *)((longlong)param_1 + 0x33bcc) = *(int *)((longlong)param_1 + 0x33bcc) + 1;
              }
            }
            *(undefined4 *)((longlong)param_1 + 0x32f84) = *(undefined4 *)(param_1 + 0x65f0);
            *(undefined4 *)(param_1 + 0x65f0) = *(undefined4 *)((longlong)param_1 + 0x32f7c);
            *(undefined4 *)((longlong)param_1 + 0x32f7c) = *(undefined4 *)(param_1 + 0x65ef);
            *(uint *)(param_1 + 0x65ef) = local_res20[0];
            *(int *)(param_1 + 0x7a69) = *(int *)(param_1 + 0x7a69) + 1;
          }
        }
        *(int *)((longlong)param_1 + 0x32f74) = *(int *)((longlong)param_1 + 0x32f74) - uVar9;
        local_res18 = local_res18 + uVar9;
      } while (*(int *)((longlong)param_1 + 0x32f74) != 0);
      if (*(int *)(param_1 + 0x7a5d) == 0) {
        if (0x7f < *(uint *)(param_1 + 0x7a69)) {
          FUN_1e5dcd68570(param_1);
        }
        if (0xf < *(uint *)((longlong)param_1 + 0x33bcc)) {
          FUN_1e5dcd68460(param_1);
        }
      }
      iVar8 = (*(code *)param_1[2])(param_1[6]);
      if (iVar8 == 0) goto LAB_1e5dcd693c9;
    } while (local_res18 - uVar4 < 0x8000);
    param_1[0x7a68] = param_1[0x7a68] + (ulonglong)(local_res18 - uVar4);
    uVar10 = (ulonglong)*(uint *)((longlong)param_1 + 0x3d354);
    if (*(uint *)((longlong)param_1 + 0x3d354) == 0) {
      if (*(int *)(param_1 + 0x7a66) != 0) {
        *(undefined4 *)((longlong)param_1 + 0x3d354) = 9;
        uVar10 = 9;
      }
      if (*(int *)(param_1 + 0x18) == 0) {
        if ((int)uVar10 != 0) {
          *(undefined4 *)((longlong)param_1 + 0x3d34c) = 1;
        }
      }
      else {
        *(undefined4 *)((longlong)param_1 + 0x3d354) = 8;
        uVar10 = 8;
        *(undefined4 *)((longlong)param_1 + 0x3d34c) = 1;
      }
    }
  }
  return uVar10;
}

