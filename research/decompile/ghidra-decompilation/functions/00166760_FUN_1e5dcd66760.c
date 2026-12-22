/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd66760
 * RVA: 0x166760
 * Ghidra symbol: FUN_1e5dcd66760
 * Signature: undefined FUN_1e5dcd66760(void)
 */

ulonglong FUN_1e5dcd66760(longlong param_1,uint param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined *puVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  ulonglong uVar16;
  char *pcVar17;
  byte bVar18;
  byte bVar19;
  longlong lVar20;
  longlong lVar21;
  uint *puVar22;
  ulonglong uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  char *pcVar27;
  uint uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  uint uVar31;
  uint uVar32;
  uint *puVar33;
  bool bVar34;
  uint local_res8 [2];
  uint local_res10;
  int *local_res18;
  uint local_res20;
  uint local_c8;
  uint local_c0;
  int local_bc;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  int local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  char *local_98;
  int local_90 [6];
  uint local_78 [6];
  char *local_60;
  uint *local_58;
  int *local_50;
  
  uVar6 = *(uint *)(param_1 + 0x4cc);
  if (*(uint *)(param_1 + 0x4c8) != uVar6) {
    iVar7 = *(int *)(param_1 + 0x4f4 + (ulonglong)uVar6 * 0x30);
    iVar8 = *(int *)(param_1 + 0x4f8 + (ulonglong)uVar6 * 0x30);
    *(int *)(param_1 + 0x4cc) = iVar7;
    *param_3 = iVar8;
    return (ulonglong)(iVar7 - uVar6);
  }
  uVar29 = 0;
  *(undefined8 *)(param_1 + 0x4c8) = 0;
  local_res10 = param_2;
  local_res18 = param_3;
  if (*(int *)(param_1 + 0x32f74) == 0) {
    uVar6 = FUN_1e5dcd664b0(param_1,local_res8);
    uVar26 = local_res8[0];
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x4d0);
    uVar26 = *(uint *)(param_1 + 0x4d4);
  }
  uVar28 = *(uint *)(param_1 + 0x4d8);
  if (1 < uVar28) {
    if (0x111 < uVar28) {
      uVar28 = 0x111;
    }
    local_b4 = uVar6;
    pcVar11 = (char *)(**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x30));
    cVar1 = pcVar11[-1];
    pcVar17 = pcVar11 + -1;
    local_bc = *(int *)(param_1 + 0x32f78);
    local_90[0] = local_bc;
    pcVar27 = pcVar17 + -(ulonglong)(local_bc + 1);
    if ((cVar1 == *pcVar27) && (*pcVar11 == pcVar27[1])) {
      uVar32 = 2;
      local_res8[0] = 2;
      if (2 < uVar28) {
        pcVar15 = pcVar11;
        do {
          pcVar15 = pcVar15 + 1;
          local_res8[0] = uVar32;
          if (*pcVar15 != pcVar15[(longlong)pcVar27 - (longlong)pcVar17]) break;
          uVar32 = uVar32 + 1;
          local_res8[0] = uVar32;
        } while (uVar32 < uVar28);
      }
      local_78[0] = local_res8[0];
    }
    else {
      local_78[0] = 0;
    }
    local_90[1] = *(int *)(param_1 + 0x32f7c);
    pcVar27 = pcVar17 + -(ulonglong)(*(int *)(param_1 + 0x32f7c) + 1);
    if ((cVar1 == *pcVar27) && (*pcVar11 == pcVar27[1])) {
      local_78[1] = 2;
      if (2 < uVar28) {
        pcVar15 = pcVar11;
        do {
          pcVar15 = pcVar15 + 1;
          if (*pcVar15 != pcVar15[(longlong)pcVar27 - (longlong)pcVar17]) break;
          local_78[1] = local_78[1] + 1;
        } while (local_78[1] < uVar28);
      }
      uVar29 = (ulonglong)(local_78[0] < local_78[1]);
    }
    else {
      local_78[1] = 0;
    }
    local_90[2] = *(int *)(param_1 + 0x32f80);
    pcVar27 = pcVar17 + -(ulonglong)(*(int *)(param_1 + 0x32f80) + 1);
    if ((cVar1 == *pcVar27) && (*pcVar11 == pcVar27[1])) {
      local_78[2] = 2;
      if (2 < uVar28) {
        pcVar15 = pcVar11;
        do {
          pcVar15 = pcVar15 + 1;
          if (*pcVar15 != pcVar15[(longlong)pcVar27 - (longlong)pcVar17]) break;
          local_78[2] = local_78[2] + 1;
        } while (local_78[2] < uVar28);
      }
      if (local_78[uVar29] < local_78[2]) {
        uVar29 = 2;
      }
    }
    else {
      local_78[2] = 0;
    }
    local_90[3] = *(int *)(param_1 + 0x32f84);
    pcVar27 = pcVar17 + -(ulonglong)(*(int *)(param_1 + 0x32f84) + 1);
    if ((cVar1 == *pcVar27) && (*pcVar11 == pcVar27[1])) {
      local_78[3] = 2;
      if (2 < uVar28) {
        pcVar15 = pcVar11;
        do {
          pcVar15 = pcVar15 + 1;
          if (*pcVar15 != pcVar15[(longlong)pcVar27 - (longlong)pcVar17]) break;
          local_78[3] = local_78[3] + 1;
        } while (local_78[3] < uVar28);
      }
      if (local_78[uVar29] < local_78[3]) {
        uVar29 = 3;
      }
    }
    else {
      local_78[3] = 0;
    }
    uVar28 = local_78[uVar29];
    local_res20 = uVar28;
    local_res8[0] = local_78[0];
    if (*(uint *)(param_1 + 0x32f70) <= uVar28) {
      *local_res18 = (int)uVar29;
      if (uVar28 - 1 != 0) {
        *(int *)(param_1 + 0x32f74) = *(int *)(param_1 + 0x32f74) + (uVar28 - 1);
        (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x30));
      }
      return (ulonglong)uVar28;
    }
    if (*(uint *)(param_1 + 0x32f70) <= uVar6) {
      *local_res18 = *(int *)(param_1 + 0x326dc + (ulonglong)(uVar26 - 1) * 4) + 4;
      if (uVar6 - 1 != 0) {
        *(int *)(param_1 + 0x32f74) = *(int *)(param_1 + 0x32f74) + (uVar6 - 1);
        (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x30));
      }
      return (ulonglong)uVar6;
    }
    cVar1 = *pcVar17;
    cVar2 = pcVar17[-(ulonglong)(local_bc + 1)];
    if (((1 < uVar6) || (cVar1 == cVar2)) || (1 < uVar28)) {
      uVar28 = *(uint *)(param_1 + 0x32f88);
      uVar29 = (ulonglong)uVar28;
      *(uint *)(param_1 + 0x4e0) = uVar28;
      bVar18 = (byte)*(undefined4 *)(param_1 + 0x33bd4);
      uVar32 = *(uint *)(param_1 + 0x33be4) & local_res10;
      lVar21 = *(longlong *)(param_1 + 0x33be8) +
               (ulonglong)
               (((uint)((byte)pcVar11[-2] >> (8 - bVar18 & 0x1f)) +
                ((*(uint *)(param_1 + 0x33be0) & local_res10) << (bVar18 & 0x1f))) * 0x300) * 2;
      if (uVar28 < 7) {
        iVar7 = FUN_1e5dcd65970(lVar21,cVar1,param_1 + 0x324dc);
      }
      else {
        iVar7 = FUN_1e5dcd659c0(lVar21,cVar1,cVar2);
      }
      lVar21 = uVar29 * 0x10 + (ulonglong)uVar32;
      uVar28 = *(int *)(param_1 + 0x324dc +
                       (ulonglong)(*(ushort *)(param_1 + 0x33bf0 + lVar21 * 2) >> 4) * 4) + iVar7;
      *(undefined4 *)(param_1 + 0x528) = 0xffffffff;
      *(uint *)(param_1 + 0x50c) = uVar28;
      *(undefined4 *)(param_1 + 0x514) = 0;
      iVar7 = *(int *)(param_1 + 0x324dc +
                      (((ulonglong)*(ushort *)(param_1 + 0x33bf0 + lVar21 * 2) ^ 0x7f0) >> 4) * 4);
      iVar8 = -1;
      iVar24 = *(int *)(param_1 + 0x324dc +
                       (((ulonglong)*(ushort *)(param_1 + 0x33d70 + uVar29 * 2) ^ 0x7f0) >> 4) * 4)
               + iVar7;
      if (cVar2 == cVar1) {
        uVar31 = *(int *)(param_1 + 0x324dc +
                         (ulonglong)(*(ushort *)(param_1 + 0x33d88 + uVar29 * 2) >> 4) * 4) +
                 *(int *)(param_1 + 0x324dc +
                         (ulonglong)(*(ushort *)(param_1 + 0x33dd0 + lVar21 * 2) >> 4) * 4) + iVar24
        ;
        iVar8 = -1;
        if (uVar31 < uVar28) {
          *(uint *)(param_1 + 0x50c) = uVar31;
          iVar8 = 0;
          *(undefined4 *)(param_1 + 0x528) = 0;
        }
      }
      if (local_res20 <= uVar6) {
        local_res20 = uVar6;
      }
      if (local_res20 < 2) {
        *local_res18 = iVar8;
        return 1;
      }
      *(undefined4 *)(param_1 + 0x524) = 0;
      *(int *)(param_1 + 0x4fc) = local_bc;
      *(int *)(param_1 + 0x500) = local_90[1];
      *(int *)(param_1 + 0x504) = local_90[2];
      *(int *)(param_1 + 0x508) = local_90[3];
      uVar6 = local_res20;
      do {
        uVar29 = (ulonglong)uVar6;
        uVar6 = uVar6 - 1;
        *(undefined4 *)(param_1 + 0x4dc + uVar29 * 0x30) = 0x40000000;
      } while (1 < uVar6);
      uVar6 = 0;
      puVar33 = local_78;
      do {
        uVar29 = (ulonglong)*puVar33;
        if (1 < *puVar33) {
          iVar8 = FUN_1e5dcd66580(param_1,uVar6,*(undefined4 *)(param_1 + 0x32f88),uVar32);
          puVar22 = (uint *)(uVar29 * 0x30 + 0x4dc + param_1);
          do {
            uVar28 = *(int *)(param_1 + 0x38ea0 +
                             ((ulonglong)((int)uVar29 - 2) + (ulonglong)uVar32 * 0x110) * 4) +
                     iVar8 + iVar24;
            if (uVar28 < *puVar22) {
              *puVar22 = uVar28;
              puVar22[6] = 0;
              puVar22[7] = uVar6;
              puVar22[2] = 0;
            }
            uVar28 = (int)uVar29 - 1;
            uVar29 = (ulonglong)uVar28;
            puVar22 = puVar22 + -0xc;
          } while (1 < uVar28);
        }
        uVar29 = 0;
        uVar6 = uVar6 + 1;
        puVar33 = puVar33 + 1;
      } while (uVar6 < 4);
      uVar30 = (ulonglong)(local_res8[0] + 1);
      iVar8 = *(int *)(param_1 + 0x324dc +
                      (ulonglong)
                      (*(ushort *)(param_1 + 0x33d70 + (ulonglong)*(uint *)(param_1 + 0x32f88) * 2)
                      >> 4) * 4);
      if (local_res8[0] < 2) {
        uVar30 = 2;
      }
      if ((uint)uVar30 <= local_b4) {
        uVar6 = *(uint *)(param_1 + 0x326dc);
        while (uVar6 < (uint)uVar30) {
          uVar29 = (ulonglong)((int)uVar29 + 2);
          uVar6 = *(uint *)(param_1 + 0x326dc + uVar29 * 4);
        }
        while( true ) {
          uVar6 = *(uint *)(param_1 + 0x326dc + (ulonglong)((int)uVar29 + 1) * 4);
          uVar28 = (uint)uVar30;
          uVar23 = 3;
          if (uVar28 < 5) {
            uVar23 = (ulonglong)(uVar28 - 2);
          }
          if (uVar6 < 0x80) {
            iVar24 = *(int *)(param_1 + 0x3338c + (uVar23 * 0x80 + (ulonglong)uVar6) * 4);
          }
          else {
            iVar24 = ((int)(0x7ffff - uVar6) >> 0x1f & 0xcU) + 6;
            iVar24 = *(int *)(param_1 + 0x32f8c +
                             ((ulonglong)
                              ((uint)*(byte *)((ulonglong)(uVar6 >> (sbyte)iVar24) + 0x304dc +
                                              param_1) + iVar24 * 2) + uVar23 * 0x40) * 4) +
                     *(int *)(param_1 + 0x33b8c + (ulonglong)(uVar6 & 0xf) * 4);
          }
          uVar31 = *(int *)(param_1 + 0x34658 +
                           ((ulonglong)(uVar28 - 2) + (ulonglong)uVar32 * 0x110) * 4) +
                   iVar7 + iVar8 + iVar24;
          if (uVar31 < *(uint *)(param_1 + 0x4dc + uVar30 * 0x30)) {
            *(uint *)(param_1 + 0x4dc + uVar30 * 0x30) = uVar31;
            *(uint *)(param_1 + 0x4f8 + uVar30 * 0x30) = uVar6 + 4;
            *(undefined4 *)(param_1 + 0x4f4 + uVar30 * 0x30) = 0;
            *(undefined4 *)(param_1 + 0x4e4 + uVar30 * 0x30) = 0;
          }
          if ((uVar28 == *(uint *)(param_1 + 0x326dc + uVar29 * 4)) &&
             (uVar6 = (int)uVar29 + 2, uVar29 = (ulonglong)uVar6, uVar6 == uVar26)) break;
          uVar30 = (ulonglong)(uVar28 + 1);
        }
      }
      uVar29 = 1;
      local_c0 = 1;
      do {
        local_90[4] = FUN_1e5dcd664b0(param_1,&local_b4);
        uVar6 = (uint)uVar29;
        if (*(uint *)(param_1 + 0x32f70) <= (uint)local_90[4]) {
          *(int *)(param_1 + 0x4d0) = local_90[4];
          *(uint *)(param_1 + 0x4d4) = local_b4;
          uVar29 = FUN_1e5dcd66650(param_1,local_res18,uVar29);
          return uVar29;
        }
        local_res10 = local_res10 + 1;
        lVar21 = uVar29 * 0x30 + param_1;
        uVar29 = (ulonglong)*(uint *)(lVar21 + 0x4f4);
        if (*(int *)(lVar21 + 0x4e4) == 0) {
          uVar26 = *(uint *)(param_1 + (uVar29 + 0x1a) * 0x30);
        }
        else {
          uVar29 = (ulonglong)(*(uint *)(lVar21 + 0x4f4) - 1);
          if (*(int *)(lVar21 + 0x4e8) == 0) {
            uVar26 = *(uint *)(&DAT_1e5dd2557d0 +
                              (ulonglong)*(uint *)(param_1 + (uVar29 + 0x1a) * 0x30) * 4);
          }
          else {
            puVar12 = &DAT_1e5dd255860;
            if (3 < *(uint *)(lVar21 + 0x4f0)) {
              puVar12 = &DAT_1e5dd255800;
            }
            uVar26 = *(uint *)(&DAT_1e5dd2557d0 +
                              (ulonglong)
                              *(uint *)(puVar12 +
                                       (ulonglong)
                                       *(uint *)(param_1 +
                                                ((ulonglong)*(uint *)(lVar21 + 0x4ec) + 0x1a) * 0x30
                                                ) * 4) * 4);
          }
        }
        if ((int)uVar29 == uVar6 - 1) {
          puVar12 = &DAT_1e5dd255830;
          if (*(int *)(lVar21 + 0x4f8) != 0) {
            puVar12 = &DAT_1e5dd2557d0;
          }
          uVar26 = *(uint *)(puVar12 + (ulonglong)uVar26 * 4);
          local_res8[0] = uVar26;
        }
        else {
          if ((*(int *)(lVar21 + 0x4e4) == 0) || (*(int *)(lVar21 + 0x4e8) == 0)) {
            uVar28 = *(uint *)(lVar21 + 0x4f8);
            lVar20 = uVar29 * 0x30 + 0x4dc + param_1;
            if (uVar28 < 4) {
              uVar26 = *(uint *)(&DAT_1e5dd255860 + (ulonglong)uVar26 * 4);
              goto LAB_1e5dcd66f6c;
            }
            uVar26 = *(uint *)(&DAT_1e5dd255800 + (ulonglong)uVar26 * 4);
          }
          else {
            uVar28 = *(uint *)(lVar21 + 0x4f0);
            uVar26 = *(uint *)(&DAT_1e5dd255860 + (ulonglong)uVar26 * 4);
            lVar20 = (ulonglong)*(uint *)(lVar21 + 0x4ec) * 0x30 + 0x4dc + param_1;
            if (uVar28 < 4) {
LAB_1e5dcd66f6c:
              uVar29 = 1;
              local_bc = *(int *)(lVar20 + 0x20 + (ulonglong)uVar28 * 4);
              uVar30 = uVar29;
              local_res8[0] = uVar26;
              local_90[0] = local_bc;
              if (uVar28 != 0) {
                do {
                  uVar32 = (int)uVar29 + 1;
                  uVar30 = (ulonglong)uVar32;
                  local_90[uVar29] = *(int *)(lVar20 + 0x20 + (ulonglong)((int)uVar29 - 1) * 4);
                  uVar29 = uVar30;
                } while (uVar32 <= uVar28);
                if (3 < uVar32) goto LAB_1e5dcd67006;
              }
              FUN_1e5dd16b4d0(local_90 + uVar30,lVar20 + 0x20 + uVar30 * 4,
                              (ulonglong)(4 - (int)uVar30) << 2);
              local_bc = local_90[0];
              goto LAB_1e5dcd67006;
            }
          }
          local_90[1] = *(int *)(lVar20 + 0x20);
          local_bc = uVar28 - 4;
          local_90[2] = *(int *)(lVar20 + 0x24);
          local_90[3] = *(int *)(lVar20 + 0x28);
          local_res8[0] = uVar26;
          local_90[0] = local_bc;
        }
LAB_1e5dcd67006:
        *(uint *)(lVar21 + 0x4e0) = uVar26;
        *(int *)(lVar21 + 0x4fc) = local_bc;
        *(int *)(lVar21 + 0x500) = local_90[1];
        *(int *)(lVar21 + 0x504) = local_90[2];
        *(int *)(lVar21 + 0x508) = local_90[3];
        iVar7 = *(int *)(lVar21 + 0x4dc);
        local_60 = (char *)(**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x30));
        bVar18 = local_60[-1];
        pcVar17 = local_60 + -1;
        uVar32 = *(uint *)(param_1 + 0x33be4) & local_res10;
        bVar3 = pcVar17[-(ulonglong)(local_bc + 1)];
        bVar19 = (byte)*(undefined4 *)(param_1 + 0x33bd4);
        uVar28 = bVar18 | 0x100;
        lVar21 = *(longlong *)(param_1 + 0x33be8) +
                 (ulonglong)
                 (((uint)((byte)local_60[-2] >> (8 - bVar19 & 0x1f)) +
                  ((*(uint *)(param_1 + 0x33be0) & local_res10) << (bVar19 & 0x1f))) * 0x300) * 2;
        if (local_res8[0] < 7) {
          iVar8 = 0;
          do {
            uVar31 = uVar28 >> 8;
            uVar25 = uVar28 >> 7;
            uVar28 = uVar28 * 2;
            iVar8 = iVar8 + *(int *)(param_1 + 0x324dc +
                                    ((ulonglong)(*(ushort *)(lVar21 + (ulonglong)uVar31 * 2) >> 4) ^
                                    (ulonglong)
                                    ((uint)((longlong)(ulonglong)-(uVar25 & 1) >> 4) & 0x7f)) * 4);
          } while (uVar28 < 0x10000);
        }
        else {
          uVar31 = (uint)bVar3;
          iVar8 = 0;
          uVar25 = 0x100;
          do {
            uVar31 = uVar31 * 2;
            iVar24 = (uVar25 & uVar31) + uVar25;
            uVar13 = uVar28 >> 8;
            uVar9 = uVar28 >> 7;
            uVar28 = uVar28 * 2;
            uVar25 = uVar25 & ~(uVar28 ^ uVar31);
            iVar8 = iVar8 + *(int *)(param_1 + 0x324dc +
                                    ((ulonglong)
                                     (*(ushort *)(lVar21 + (ulonglong)(uVar13 + iVar24) * 2) >> 4) ^
                                    (ulonglong)
                                    ((uint)((longlong)(ulonglong)-(uVar9 & 1) >> 4) & 0x7f)) * 4);
          } while (uVar28 < 0x10000);
        }
        uVar28 = *(int *)(param_1 + 0x324dc +
                         (ulonglong)
                         (*(ushort *)
                           (param_1 + 0x33bf0 + ((ulonglong)uVar26 * 0x10 + (ulonglong)uVar32) * 2)
                         >> 4) * 4) + iVar7 + iVar8;
        lVar21 = (ulonglong)(uVar6 + 1) * 0x30 + param_1;
        bVar34 = uVar28 < *(uint *)(lVar21 + 0x4dc);
        uVar26 = *(uint *)(lVar21 + 0x4dc);
        if (bVar34) {
          *(undefined4 *)(lVar21 + 0x4e4) = 0;
          *(uint *)(lVar21 + 0x4dc) = uVar28;
          *(uint *)(lVar21 + 0x4f4) = uVar6;
          *(undefined4 *)(lVar21 + 0x4f8) = 0xffffffff;
          uVar26 = uVar28;
        }
        local_a4 = *(int *)(param_1 + 0x324dc +
                           (((ulonglong)
                             *(ushort *)
                              (param_1 + 0x33bf0 +
                              ((ulonglong)local_res8[0] * 0x10 + (ulonglong)uVar32) * 2) ^ 0x7f0) >>
                           4) * 4) + iVar7;
        local_b0 = *(int *)(param_1 + 0x324dc +
                           (((ulonglong)
                             *(ushort *)(param_1 + 0x33d70 + (ulonglong)local_res8[0] * 2) ^ 0x7f0)
                           >> 4) * 4) + local_a4;
        if ((bVar3 == bVar18) &&
           (((uVar6 <= *(uint *)(lVar21 + 0x4f4) || (*(int *)(lVar21 + 0x4f8) != 0)) &&
            (uVar31 = local_b0 +
                      *(int *)(param_1 + 0x324dc +
                              (ulonglong)
                              (*(ushort *)
                                (param_1 + 0x33dd0 +
                                ((ulonglong)local_res8[0] * 0x10 + (ulonglong)uVar32) * 2) >> 4) * 4
                              ) +
                      *(int *)(param_1 + 0x324dc +
                              (ulonglong)
                              (*(ushort *)(param_1 + 0x33d88 + (ulonglong)local_res8[0] * 2) >> 4) *
                              4), uVar31 <= uVar26)))) {
          *(uint *)(lVar21 + 0x4dc) = uVar31;
          *(undefined4 *)(lVar21 + 0x4f8) = 0;
          bVar34 = true;
          *(undefined4 *)(lVar21 + 0x4e4) = 0;
          *(uint *)(lVar21 + 0x4f4) = uVar6;
        }
        local_9c = 0xfff - uVar6;
        if (*(uint *)(param_1 + 0x4d8) <= 0xfff - uVar6) {
          local_9c = *(uint *)(param_1 + 0x4d8);
        }
        local_98 = pcVar17;
        if (1 < local_9c) {
          uVar6 = *(uint *)(param_1 + 0x32f70);
          uVar26 = uVar6;
          if (local_9c <= uVar6) {
            uVar26 = local_9c;
          }
          if ((!bVar34) && (bVar3 != bVar18)) {
            uVar6 = uVar6 + 1;
            uVar31 = local_9c;
            if ((local_9c < uVar6) || (uVar25 = 1, uVar31 = uVar6, 1 < uVar6)) {
              uVar25 = 1;
              pcVar11 = pcVar17;
              do {
                pcVar11 = pcVar11 + 1;
                if (*pcVar11 != pcVar11[-(ulonglong)(local_bc + 1)]) break;
                uVar25 = uVar25 + 1;
              } while (uVar25 < uVar31);
            }
            if (1 < uVar25 - 1) {
              uVar6 = uVar25 + local_c0;
              uVar23 = (ulonglong)uVar6;
              uVar29 = (ulonglong)(local_res10 + 1 & *(uint *)(param_1 + 0x33be4));
              uVar30 = (ulonglong)*(uint *)(&DAT_1e5dd2557d0 + (ulonglong)local_res8[0] * 4);
              iVar7 = *(int *)(param_1 + 0x324dc +
                              (((ulonglong)
                                *(ushort *)(param_1 + 0x33bf0 + (uVar30 * 0x10 + uVar29) * 2) ^
                               0x7f0) >> 4) * 4);
              iVar8 = *(int *)(param_1 + 0x324dc +
                              (((ulonglong)*(ushort *)(param_1 + 0x33d70 + uVar30 * 2) ^ 0x7f0) >> 4
                              ) * 4);
              if (local_res20 < uVar6) {
                lVar21 = (ulonglong)local_res20 * 0x30 + 0x4dc + param_1;
                uVar16 = (ulonglong)(uVar6 - local_res20);
                do {
                  *(undefined4 *)(lVar21 + 0x30) = 0x40000000;
                  lVar21 = lVar21 + 0x30;
                  uVar16 = uVar16 - 1;
                  local_res20 = uVar6;
                } while (uVar16 != 0);
              }
              uVar6 = *(int *)(param_1 + 0x38ea0 + ((ulonglong)(uVar25 - 3) + uVar29 * 0x110) * 4) +
                      *(int *)(param_1 + 0x324dc +
                              (((ulonglong)
                                *(ushort *)(param_1 + 0x33dd0 + (uVar30 * 0x10 + uVar29) * 2) ^
                               0x7f0) >> 4) * 4) +
                      *(int *)(param_1 + 0x324dc +
                              (ulonglong)(*(ushort *)(param_1 + 0x33d88 + uVar30 * 2) >> 4) * 4) +
                      iVar7 + iVar8 + uVar28;
              if (uVar6 < *(uint *)(param_1 + 0x4dc + uVar23 * 0x30)) {
                *(uint *)(param_1 + 0x4dc + uVar23 * 0x30) = uVar6;
                *(uint *)(param_1 + 0x4f4 + uVar23 * 0x30) = local_c0 + 1;
                *(undefined4 *)(param_1 + 0x4f8 + uVar23 * 0x30) = 0;
                *(undefined8 *)(param_1 + 0x4e4 + uVar23 * 0x30) = 1;
              }
            }
          }
          uVar29 = (ulonglong)local_res8[0];
          uVar28 = 2;
          local_a0 = 2;
          local_c8 = 0;
          local_58 = (uint *)(&DAT_1e5dd255860 + uVar29 * 4);
          local_50 = local_90;
          do {
            lVar21 = -(ulonglong)(*local_50 + 1);
            if ((*pcVar17 == pcVar17[lVar21]) && (*local_60 == pcVar17[lVar21 + 1])) {
              uVar6 = 2;
              pcVar11 = local_60;
              if (2 < uVar26) {
                do {
                  pcVar11 = pcVar11 + 1;
                  if (*pcVar11 != pcVar11[lVar21]) break;
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar26);
              }
              uVar28 = uVar6 + local_c0;
              if (local_res20 < uVar28) {
                lVar20 = (ulonglong)local_res20 * 0x30 + 0x4dc + param_1;
                uVar30 = (ulonglong)(uVar28 - local_res20);
                do {
                  *(undefined4 *)(lVar20 + 0x30) = 0x40000000;
                  lVar20 = lVar20 + 0x30;
                  uVar30 = uVar30 - 1;
                  local_res20 = uVar28;
                } while (uVar30 != 0);
              }
              local_ac = uVar6;
              local_a8 = FUN_1e5dcd66580(param_1,local_c8,uVar29,uVar32);
              local_a8 = local_a8 + local_b0;
              uVar28 = uVar6;
              do {
                uVar29 = (ulonglong)(uVar28 + local_c0);
                uVar31 = *(int *)(param_1 + 0x38ea0 +
                                 ((ulonglong)(uVar28 - 2) + (ulonglong)uVar32 * 0x110) * 4) +
                         local_a8;
                if (uVar31 < *(uint *)(param_1 + 0x4dc + uVar29 * 0x30)) {
                  *(uint *)(param_1 + 0x4dc + uVar29 * 0x30) = uVar31;
                  *(uint *)(param_1 + 0x4f4 + uVar29 * 0x30) = local_c0;
                  *(uint *)(param_1 + 0x4f8 + uVar29 * 0x30) = local_c8;
                  *(undefined4 *)(param_1 + 0x4e4 + uVar29 * 0x30) = 0;
                }
                uVar28 = uVar28 - 1;
              } while (1 < uVar28);
              local_78[4] = uVar6 + 1;
              if (local_c8 == 0) {
                local_a0 = local_78[4];
              }
              uVar28 = *(int *)(param_1 + 0x32f70) + local_78[4];
              if (local_9c < uVar28) {
                uVar28 = local_9c;
              }
              if (local_78[4] < uVar28) {
                pcVar11 = local_98 + local_78[4];
                do {
                  if (*pcVar11 != pcVar11[(longlong)(pcVar17 + (lVar21 - (longlong)local_98))])
                  break;
                  local_78[4] = local_78[4] + 1;
                  pcVar11 = pcVar11 + 1;
                } while (local_78[4] < uVar28);
              }
              uVar31 = local_78[4] + (-1 - uVar6);
              uVar28 = local_a0;
              if (uVar31 < 2) {
                uVar29 = (ulonglong)local_res8[0];
                pcVar17 = local_98;
              }
              else {
                uVar25 = (uint)(byte)pcVar17[(ulonglong)uVar6 + lVar21];
                iVar7 = 0;
                bVar18 = (byte)*(undefined4 *)(param_1 + 0x33bd4);
                uVar13 = 0x100;
                uVar9 = (byte)local_98[uVar6] | 0x100;
                do {
                  uVar25 = uVar25 * 2;
                  iVar8 = (uVar13 & uVar25) + uVar13;
                  uVar14 = uVar9 >> 8;
                  uVar10 = uVar9 >> 7;
                  uVar9 = uVar9 * 2;
                  uVar13 = uVar13 & ~(uVar9 ^ uVar25);
                  iVar7 = iVar7 + *(int *)(param_1 + 0x324dc +
                                          ((ulonglong)
                                           (*(ushort *)
                                             (*(longlong *)(param_1 + 0x33be8) +
                                             ((ulonglong)(iVar8 + uVar14) +
                                             (ulonglong)
                                             (((uint)((byte)local_98[local_ac - 1] >>
                                                     (8 - bVar18 & 0x1f)) +
                                              ((*(uint *)(param_1 + 0x33be0) & local_res10 + uVar6)
                                              << (bVar18 & 0x1f))) * 0x300)) * 2) >> 4) ^
                                          (ulonglong)
                                          ((uint)((longlong)(ulonglong)-(uVar10 & 1) >> 4) & 0x7f))
                                          * 4);
                } while (uVar9 < 0x10000);
                uVar29 = (ulonglong)(local_res10 + 1 + local_ac & *(uint *)(param_1 + 0x33be4));
                uVar25 = local_78[4] + local_c0;
                uVar23 = (ulonglong)uVar25;
                iVar8 = *(int *)(param_1 + 0x38ea0 +
                                ((ulonglong)(local_ac - 2) + (ulonglong)uVar32 * 0x110) * 4);
                iVar24 = *(int *)(param_1 + 0x324dc +
                                 (ulonglong)
                                 (*(ushort *)
                                   (param_1 + 0x33bf0 +
                                   ((ulonglong)*local_58 * 0x10 +
                                   (ulonglong)(*(uint *)(param_1 + 0x33be4) & local_res10 + uVar6))
                                   * 2) >> 4) * 4);
                uVar30 = (ulonglong)*(uint *)(&DAT_1e5dd2557d0 + (ulonglong)*local_58 * 4);
                iVar4 = *(int *)(param_1 + 0x324dc +
                                (((ulonglong)
                                  *(ushort *)(param_1 + 0x33bf0 + (uVar30 * 0x10 + uVar29) * 2) ^
                                 0x7f0) >> 4) * 4);
                iVar5 = *(int *)(param_1 + 0x324dc +
                                (((ulonglong)*(ushort *)(param_1 + 0x33d70 + uVar30 * 2) ^ 0x7f0) >>
                                4) * 4);
                if (local_res20 < uVar25) {
                  lVar21 = (ulonglong)local_res20 * 0x30 + 0x4dc + param_1;
                  uVar16 = (ulonglong)(uVar25 - local_res20);
                  do {
                    *(undefined4 *)(lVar21 + 0x30) = 0x40000000;
                    lVar21 = lVar21 + 0x30;
                    uVar16 = uVar16 - 1;
                    local_res20 = uVar25;
                  } while (uVar16 != 0);
                }
                uVar6 = *(int *)(param_1 + 0x38ea0 + ((ulonglong)(uVar31 - 2) + uVar29 * 0x110) * 4)
                        + *(int *)(param_1 + 0x324dc +
                                  (((ulonglong)
                                    *(ushort *)(param_1 + 0x33dd0 + (uVar30 * 0x10 + uVar29) * 2) ^
                                   0x7f0) >> 4) * 4) +
                        *(int *)(param_1 + 0x324dc +
                                (ulonglong)(*(ushort *)(param_1 + 0x33d88 + uVar30 * 2) >> 4) * 4) +
                        iVar4 + iVar5 + iVar8 + iVar24 + iVar7 + local_a8;
                uVar29 = (ulonglong)local_res8[0];
                pcVar17 = local_98;
                if (uVar6 < *(uint *)(param_1 + 0x4dc + uVar23 * 0x30)) {
                  *(uint *)(param_1 + 0x4dc + uVar23 * 0x30) = uVar6;
                  *(uint *)(param_1 + 0x4f4 + uVar23 * 0x30) = local_ac + 1 + local_c0;
                  *(undefined4 *)(param_1 + 0x4f8 + uVar23 * 0x30) = 0;
                  *(undefined4 *)(param_1 + 0x4e4 + uVar23 * 0x30) = 1;
                  *(undefined4 *)(param_1 + 0x4e8 + uVar23 * 0x30) = 1;
                  *(uint *)(param_1 + 0x4ec + uVar23 * 0x30) = local_c0;
                  *(uint *)(param_1 + 0x4f0 + uVar23 * 0x30) = local_c8;
                }
              }
            }
            local_c8 = local_c8 + 1;
            local_50 = local_50 + 1;
          } while (local_c8 < 4);
          uVar31 = local_90[4];
          if (uVar26 < (uint)local_90[4]) {
            uVar30 = 0;
            if (*(uint *)(param_1 + 0x326dc) < uVar26) {
              uVar23 = 2;
              do {
                uVar30 = uVar23;
                uVar23 = (ulonglong)((int)uVar30 + 2);
              } while (*(uint *)(param_1 + 0x326dc + uVar30 * 4) < uVar26);
            }
            *(uint *)(param_1 + 0x326dc + uVar30 * 4) = uVar26;
            local_b4 = (int)uVar30 + 2;
            uVar31 = uVar26;
          }
          uVar6 = local_c0;
          if (uVar28 <= uVar31) {
            uVar31 = uVar31 + local_c0;
            local_a8 = local_a4 +
                       *(int *)(param_1 + 0x324dc +
                               (ulonglong)(*(ushort *)(param_1 + 0x33d70 + uVar29 * 2) >> 4) * 4);
            if (local_res20 < uVar31) {
              lVar21 = (ulonglong)local_res20 * 0x30 + 0x4dc + param_1;
              uVar29 = (ulonglong)(uVar31 - local_res20);
              do {
                *(undefined4 *)(lVar21 + 0x30) = 0x40000000;
                lVar21 = lVar21 + 0x30;
                uVar29 = uVar29 - 1;
                local_res20 = uVar31;
              } while (uVar29 != 0);
            }
            uVar29 = 0;
            local_c8 = 0;
            uVar26 = *(uint *)(param_1 + 0x326dc);
            while (uVar26 < uVar28) {
              local_c8 = (int)uVar29 + 2;
              uVar29 = (ulonglong)local_c8;
              uVar26 = *(uint *)(param_1 + 0x326dc + uVar29 * 4);
            }
            uVar26 = *(uint *)(param_1 + 0x326dc + (ulonglong)((int)uVar29 + 1) * 4);
            uVar28 = uVar28 + 1;
            iVar7 = ((int)(0x7ffff - uVar26) >> 0x1f & 0xcU) + 6;
            local_b0 = (uint)*(byte *)((ulonglong)(uVar26 >> (sbyte)iVar7) + 0x304dc + param_1) +
                       iVar7 * 2;
            uVar30 = (ulonglong)local_b0;
            local_58 = (uint *)(&DAT_1e5dd255800 + (ulonglong)local_res8[0] * 4);
            local_60 = (char *)((ulonglong)uVar32 * 0x110);
            local_ac = uVar26;
            do {
              while( true ) {
                uVar32 = 3;
                if (uVar28 - 1 < 5) {
                  uVar32 = uVar28 - 3;
                }
                if (uVar26 < 0x80) {
                  iVar7 = *(int *)(param_1 + 0x3338c +
                                  ((ulonglong)uVar32 * 0x80 + (ulonglong)uVar26) * 4);
                }
                else {
                  iVar7 = *(int *)(param_1 + 0x32f8c + ((ulonglong)uVar32 * 0x40 + uVar30) * 4) +
                          *(int *)(param_1 + 0x33b8c + (ulonglong)(uVar26 & 0xf) * 4);
                }
                uVar32 = *(int *)(param_1 + 0x34658 + (longlong)(local_60 + (uVar28 - 3)) * 4) +
                         local_a8 + iVar7;
                lVar21 = (ulonglong)((local_c0 - 1) + uVar28) * 0x30 + param_1;
                if (uVar32 < *(uint *)(lVar21 + 0x4dc)) {
                  *(uint *)(lVar21 + 0x4dc) = uVar32;
                  *(uint *)(lVar21 + 0x4f8) = uVar26 + 4;
                  *(uint *)(lVar21 + 0x4f4) = local_c0;
                  *(undefined4 *)(lVar21 + 0x4e4) = 0;
                }
                if (uVar28 - 1 == *(uint *)(param_1 + 0x326dc + uVar29 * 4)) break;
LAB_1e5dcd67d4e:
                uVar28 = uVar28 + 1;
              }
              uVar31 = *(int *)(param_1 + 0x32f70) + uVar28;
              if (local_9c < uVar31) {
                uVar31 = local_9c;
              }
              local_90[4] = uVar28;
              if (uVar28 < uVar31) {
                pcVar17 = local_98 + uVar28;
                do {
                  if (*pcVar17 != pcVar17[-(ulonglong)(uVar26 + 1)]) break;
                  local_90[4] = local_90[4] + 1;
                  pcVar17 = pcVar17 + 1;
                } while ((uint)local_90[4] < uVar31);
              }
              if (1 < local_90[4] - uVar28) {
                uVar31 = (local_res10 - 1) + uVar28;
                uVar9 = 0x100;
                local_a4 = uVar31 & *(uint *)(param_1 + 0x33be4);
                iVar7 = 0;
                uVar26 = (uint)(byte)local_98[(ulonglong)(uVar28 - 1) + -(ulonglong)(uVar26 + 1)];
                bVar18 = (byte)*(undefined4 *)(param_1 + 0x33bd4);
                uVar25 = (byte)local_98[uVar28 - 1] | 0x100;
                do {
                  uVar26 = uVar26 * 2;
                  iVar8 = (uVar9 & uVar26) + uVar9;
                  uVar10 = uVar25 >> 8;
                  uVar13 = uVar25 >> 7;
                  uVar25 = uVar25 * 2;
                  uVar9 = uVar9 & ~(uVar25 ^ uVar26);
                  iVar7 = iVar7 + *(int *)(param_1 + 0x324dc +
                                          ((ulonglong)
                                           (*(ushort *)
                                             (*(longlong *)(param_1 + 0x33be8) +
                                             ((ulonglong)(iVar8 + uVar10) +
                                             (ulonglong)
                                             (((uint)((byte)local_98[uVar28 - 2] >>
                                                     (8 - bVar18 & 0x1f)) +
                                              ((uVar31 & *(uint *)(param_1 + 0x33be0)) <<
                                              (bVar18 & 0x1f))) * 0x300)) * 2) >> 4) ^
                                          (ulonglong)
                                          ((uint)((longlong)(ulonglong)-(uVar13 & 1) >> 4) & 0x7f))
                                          * 4);
                } while (uVar25 < 0x10000);
                uVar29 = (ulonglong)(local_a4 + 1 & *(uint *)(param_1 + 0x33be4));
                uVar26 = local_90[4] + local_c0;
                uVar23 = (ulonglong)uVar26;
                iVar8 = *(int *)(param_1 + 0x324dc +
                                (ulonglong)
                                (*(ushort *)
                                  (param_1 + 0x33bf0 +
                                  ((ulonglong)*local_58 * 0x10 + (ulonglong)local_a4) * 2) >> 4) * 4
                                );
                uVar30 = (ulonglong)*(uint *)(&DAT_1e5dd2557d0 + (ulonglong)*local_58 * 4);
                iVar24 = *(int *)(param_1 + 0x324dc +
                                 (((ulonglong)
                                   *(ushort *)(param_1 + 0x33bf0 + (uVar30 * 0x10 + uVar29) * 2) ^
                                  0x7f0) >> 4) * 4);
                iVar4 = *(int *)(param_1 + 0x324dc +
                                (((ulonglong)*(ushort *)(param_1 + 0x33d70 + uVar30 * 2) ^ 0x7f0) >>
                                4) * 4);
                if (local_res20 < uVar26) {
                  lVar21 = (ulonglong)local_res20 * 0x30 + 0x4dc + param_1;
                  uVar16 = (ulonglong)(uVar26 - local_res20);
                  do {
                    *(undefined4 *)(lVar21 + 0x30) = 0x40000000;
                    lVar21 = lVar21 + 0x30;
                    uVar16 = uVar16 - 1;
                    local_res20 = uVar26;
                  } while (uVar16 != 0);
                }
                uVar26 = *(int *)(param_1 + 0x38ea0 +
                                 ((ulonglong)((local_90[4] - uVar28) - 2) + uVar29 * 0x110) * 4) +
                         *(int *)(param_1 + 0x324dc +
                                 (((ulonglong)
                                   *(ushort *)(param_1 + 0x33dd0 + (uVar30 * 0x10 + uVar29) * 2) ^
                                  0x7f0) >> 4) * 4) +
                         *(int *)(param_1 + 0x324dc +
                                 (ulonglong)(*(ushort *)(param_1 + 0x33d88 + uVar30 * 2) >> 4) * 4)
                         + iVar24 + iVar4 + iVar8 + iVar7 + uVar32;
                if (uVar26 < *(uint *)(param_1 + 0x4dc + uVar23 * 0x30)) {
                  *(uint *)(param_1 + 0x4dc + uVar23 * 0x30) = uVar26;
                  *(uint *)(param_1 + 0x4f4 + uVar23 * 0x30) = uVar28 + local_c0;
                  *(undefined4 *)(param_1 + 0x4f8 + uVar23 * 0x30) = 0;
                  *(uint *)(param_1 + 0x4f0 + uVar23 * 0x30) = local_ac + 4;
                  *(undefined4 *)(param_1 + 0x4e4 + uVar23 * 0x30) = 1;
                  *(undefined4 *)(param_1 + 0x4e8 + uVar23 * 0x30) = 1;
                  *(uint *)(param_1 + 0x4ec + uVar23 * 0x30) = local_c0;
                }
              }
              uVar32 = local_c8 + 2;
              uVar29 = (ulonglong)uVar32;
              local_res8[0] = local_c0 - 1;
              if (uVar32 == local_b4) break;
              uVar26 = *(uint *)(param_1 + 0x326dc + (ulonglong)(local_c8 + 3) * 4);
              local_c8 = uVar32;
              local_ac = uVar26;
              if (uVar26 < 0x80) {
                uVar30 = (ulonglong)local_b0;
                goto LAB_1e5dcd67d4e;
              }
              iVar7 = ((int)(0x7ffff - uVar26) >> 0x1f & 0xcU) + 6;
              uVar28 = uVar28 + 1;
              local_b0 = (uint)*(byte *)((ulonglong)(uVar26 >> (sbyte)iVar7) + 0x304dc + param_1) +
                         iVar7 * 2;
              uVar30 = (ulonglong)local_b0;
            } while( true );
          }
        }
        local_c0 = uVar6 + 1;
        uVar29 = (ulonglong)local_c0;
        if (local_c0 == local_res20) {
          uVar29 = FUN_1e5dcd66650(param_1,local_res18,uVar29);
          return uVar29;
        }
      } while( true );
    }
  }
  *local_res18 = -1;
  return 1;
}

