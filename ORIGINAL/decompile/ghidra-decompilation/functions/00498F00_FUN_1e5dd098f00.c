/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd098f00
 * RVA: 0x498F00
 * Ghidra symbol: FUN_1e5dd098f00
 * Signature: undefined FUN_1e5dd098f00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd098f00(longlong param_1,longlong *param_2,int *param_3,uint *param_4,uint param_5)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  byte *pbVar18;
  int iVar19;
  longlong lVar20;
  uint *puVar21;
  ulonglong uVar22;
  undefined1 auStack_c8 [32];
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_94;
  uint local_90 [4];
  int *local_80;
  uint *local_78;
  ulonglong local_70;
  uint local_68 [4];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  uVar11 = *(uint *)(param_2 + 0xc);
  local_80 = param_3;
  local_78 = param_4;
  if (*(int *)((longlong)param_2 + 0x1c) == 0) {
    local_98 = FUN_1e5dd09b700(param_2,local_90);
  }
  else {
    local_98 = *(uint *)(param_1 + 0xb70);
    local_90[0] = *(uint *)(param_1 + 0xb6c);
  }
  local_68[3] = (*(int *)((longlong)param_2 + 0x24) - *(uint *)(param_2 + 3)) + 1;
  if (local_68[3] < 0x111) {
    if (local_68[3] < 2) goto LAB_1e5dd0991ce;
  }
  else {
    local_68[3] = 0x111;
  }
  local_70 = (ulonglong)*(uint *)(param_1 + 0x2cc);
  uVar15 = 2;
  pbVar18 = (byte *)(*param_2 + -1 + (ulonglong)*(uint *)(param_2 + 3));
  sVar6 = *(short *)pbVar18;
  if (sVar6 == *(short *)(pbVar18 + (-1 - local_70))) {
    uVar12 = 2;
    local_94 = local_68[3];
    if (2 < local_68[3]) {
LAB_1e5dd098ff0:
      uVar17 = *(longlong *)(pbVar18 + uVar12) -
               *(longlong *)(pbVar18 + (((ulonglong)uVar12 - 1) - local_70));
      if (uVar17 == 0) goto code_r0x01e5dd098ffd;
      uVar22 = 0;
      if (uVar17 != 0) {
        for (; (uVar17 >> uVar22 & 1) == 0; uVar22 = uVar22 + 1) {
        }
      }
      uVar12 = uVar12 + ((uint)(uVar22 >> 3) & 0x1fffffff);
      if (uVar12 < local_68[3]) {
        local_94 = uVar12;
      }
    }
  }
  else {
    local_94 = 0;
  }
LAB_1e5dd09900b:
  uVar17 = (longlong)pbVar18 - (ulonglong)*(uint *)(param_1 + 0x2d0);
  local_68[0] = local_94;
  if (sVar6 == *(short *)(uVar17 - 1)) {
    uVar12 = 2;
    local_68[1] = local_68[3];
    if (2 < local_68[3]) {
LAB_1e5dd099050:
      uVar22 = *(longlong *)(pbVar18 + uVar12) - *(longlong *)(((ulonglong)uVar12 - 1) + uVar17);
      if (uVar22 == 0) goto code_r0x01e5dd09905d;
      uVar8 = 0;
      if (uVar22 != 0) {
        for (; (uVar22 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      uVar12 = uVar12 + ((uint)(uVar8 >> 3) & 0x1fffffff);
      if (uVar12 < local_68[3]) {
        local_68[1] = uVar12;
      }
    }
LAB_1e5dd099066:
    lVar16 = 0;
    if (local_94 < local_68[1]) {
      lVar16 = 1;
    }
  }
  else {
    local_68[1] = 0;
    lVar16 = 0;
  }
  if (sVar6 == *(short *)(pbVar18 + (-1 - (ulonglong)*(uint *)(param_1 + 0x2d4)))) {
    uVar12 = 2;
    local_68[2] = local_68[3];
    if (2 < local_68[3]) {
LAB_1e5dd0990b0:
      uVar17 = *(longlong *)(pbVar18 + uVar12) -
               *(longlong *)
                (pbVar18 + (((ulonglong)uVar12 - 1) - (ulonglong)*(uint *)(param_1 + 0x2d4)));
      if (uVar17 == 0) goto code_r0x01e5dd0990bd;
      uVar22 = 0;
      if (uVar17 != 0) {
        for (; (uVar17 >> uVar22 & 1) == 0; uVar22 = uVar22 + 1) {
        }
      }
      uVar12 = uVar12 + ((uint)(uVar22 >> 3) & 0x1fffffff);
      if (uVar12 < local_68[3]) {
        local_68[2] = uVar12;
      }
    }
LAB_1e5dd0990c7:
    uVar17 = (ulonglong)local_68[2];
    if (local_68[lVar16] < local_68[2]) {
      lVar16 = 2;
    }
  }
  else {
    local_68[2] = 0;
  }
  if (sVar6 == *(short *)(pbVar18 + (-1 - (ulonglong)*(uint *)(param_1 + 0x2d8)))) {
    uVar12 = 2;
    if (2 < local_68[3]) {
LAB_1e5dd099110:
      uVar17 = *(longlong *)(pbVar18 + uVar12) -
               *(longlong *)
                (pbVar18 + (((ulonglong)uVar12 - 1) - (ulonglong)*(uint *)(param_1 + 0x2d8)));
      if (uVar17 == 0) goto code_r0x01e5dd09911d;
      uVar22 = 0;
      if (uVar17 != 0) {
        for (; (uVar17 >> uVar22 & 1) == 0; uVar22 = uVar22 + 1) {
        }
      }
      uVar12 = uVar12 + ((uint)(uVar22 >> 3) & 0x1fffffff);
      if (uVar12 < local_68[3]) {
        local_68[3] = uVar12;
      }
    }
LAB_1e5dd099134:
    if (local_68[lVar16] < local_68[3]) {
      lVar16 = 3;
    }
  }
  else {
    local_68[3] = 0;
  }
  uVar12 = local_68[lVar16];
  if (uVar11 <= uVar12) {
    *param_4 = uVar12;
    *param_3 = (int)lVar16;
    iVar13 = uVar12 - 1;
    if (iVar13 == 0) {
      return 0xffffffff;
    }
    (*(code *)param_2[7])(param_2,iVar13);
    *(int *)((longlong)param_2 + 0x1c) = *(int *)((longlong)param_2 + 0x1c) + iVar13;
    return 0xffffffff;
  }
  if (uVar11 <= local_98) {
    *param_4 = local_98;
    iVar13 = local_98 - 1;
    *param_3 = *(int *)(param_1 + 0x2e0 + (ulonglong)(local_90[0] - 1) * 8) + 4;
    if (iVar13 == 0) {
      return 0xffffffff;
    }
    (*(code *)param_2[7])(param_2,iVar13);
    *(int *)((longlong)param_2 + 0x1c) = *(int *)((longlong)param_2 + 0x1c) + iVar13;
    return 0xffffffff;
  }
  bVar2 = *pbVar18;
  bVar3 = pbVar18[-1 - local_70];
  if (((1 < local_98) || (bVar2 == bVar3)) || (1 < uVar12)) {
    iVar13 = *(int *)(param_1 + 0x2c8);
    lVar16 = (longlong)iVar13;
    uVar22 = (ulonglong)(*(uint *)(param_1 + 0xb78) & param_5);
    *(int *)(param_1 + 0x10ecc) = iVar13;
    lVar20 = lVar16 * 0x10 + uVar22;
    local_a0 = (uint)bVar2;
    local_a8 = (uint)bVar3;
    iVar13 = FUN_1e5dd098e20(param_1,param_5,pbVar18[-1],CONCAT71((int7)(uVar17 >> 8),6 < iVar13));
    bVar4 = (&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + 0x6b84 + lVar20 * 2) >> 4];
    *(uint *)(param_1 + 0x10f08) = (uint)bVar4 + iVar13;
    *(undefined4 *)(param_1 + 0x10f10) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x10efc) = 0;
    bVar5 = (&DAT_1e5dd1cfdc0)[((ulonglong)*(ushort *)(param_1 + 0x6b84 + lVar20 * 2) ^ 0x7f0) >> 4]
    ;
    iVar9 = -1;
    iVar19 = (uint)(byte)(&DAT_1e5dd1cfdc0)
                         [((ulonglong)*(ushort *)(param_1 + 0x6d04 + lVar16 * 2) ^ 0x7f0) >> 4] +
             (uint)bVar5;
    if (bVar3 == bVar2) {
      uVar11 = (uint)(byte)(&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + 0x6d1c + lVar16 * 2) >> 4] +
               iVar19 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                    [*(ushort *)(param_1 + 0x6d64 + lVar20 * 2) >> 4];
      iVar9 = -1;
      if (uVar11 < (uint)bVar4 + iVar13) {
        *(uint *)(param_1 + 0x10f08) = uVar11;
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x10f10) = 0;
      }
    }
    uVar11 = local_98;
    if (local_98 <= uVar12) {
      uVar11 = uVar12;
    }
    if (uVar11 < 2) {
      *local_80 = iVar9;
      *local_78 = 1;
      return 0xffffffff;
    }
    uVar14 = 0;
    *(undefined4 *)(param_1 + 0x10f0c) = 0;
    *(int *)(param_1 + 0x10ee8) = (int)local_70;
    *(undefined4 *)(param_1 + 0x10eec) = *(undefined4 *)(param_1 + 0x2d0);
    *(undefined4 *)(param_1 + 0x10ef0) = *(undefined4 *)(param_1 + 0x2d4);
    *(undefined4 *)(param_1 + 0x10ef4) = *(undefined4 *)(param_1 + 0x2d8);
    uVar12 = uVar11;
    do {
      uVar17 = (ulonglong)uVar12;
      uVar12 = uVar12 - 1;
      *(undefined4 *)(uVar17 * 0x2c + 0x10edc + param_1) = 0x40000000;
    } while (1 < uVar12);
    puVar21 = local_68;
    do {
      uVar12 = *puVar21;
      if (1 < uVar12) {
        lVar20 = (longlong)*(int *)(param_1 + 0x2c8);
        lVar16 = param_1 + lVar20 * 2;
        if (uVar14 == 0) {
          uVar10 = (uint)(byte)(&DAT_1e5dd1cfdc0)
                               [((ulonglong)
                                 *(ushort *)(param_1 + 0x6d64 + (lVar20 * 0x10 + uVar22) * 2) ^
                                0x7f0) >> 4];
          uVar7 = *(ushort *)(lVar16 + 0x6d1c);
LAB_1e5dd099414:
          iVar13 = uVar10 + (byte)(&DAT_1e5dd1cfdc0)[uVar7 >> 4];
        }
        else {
          lVar1 = param_1 + lVar20 * 2;
          uVar10 = (uint)(byte)(&DAT_1e5dd1cfdc0)
                               [((ulonglong)*(ushort *)(lVar16 + 0x6d1c) ^ 0x7f0) >> 4];
          if (uVar14 == 1) {
            uVar7 = *(ushort *)(lVar1 + 0x6d34);
            goto LAB_1e5dd099414;
          }
          iVar13 = uVar10 + (byte)(&DAT_1e5dd1cfdc0)
                                  [((ulonglong)*(ushort *)(lVar1 + 0x6d34) ^ 0x7f0) >> 4] +
                   (uint)(byte)(&DAT_1e5dd1cfdc0)
                               [(ulonglong)(*(ushort *)(param_1 + 0x6d4c + lVar20 * 2) >> 4) ^
                                (ulonglong)(2 - uVar14 >> 4 & 0x7f)];
        }
        do {
          lVar16 = (ulonglong)uVar12 * 0x2c + param_1;
          uVar10 = *(int *)(param_1 + 0xbe34 + ((ulonglong)(uVar12 - 2) + uVar22 * 0x110) * 4) +
                   iVar19 + iVar13;
          if (uVar10 < *(uint *)(lVar16 + 0x10edc)) {
            *(uint *)(lVar16 + 0x10edc) = uVar10;
            *(uint *)(lVar16 + 0x10ee4) = uVar14;
            *(undefined1 *)(lVar16 + 0x10ed0) = 0;
            *(undefined4 *)(((ulonglong)uVar12 + 0x628) * 0x2c + param_1) = 0;
          }
          uVar12 = uVar12 - 1;
        } while (1 < uVar12);
      }
      uVar14 = uVar14 + 1;
      puVar21 = puVar21 + 1;
      if (3 < uVar14) {
        bVar2 = (&DAT_1e5dd1cfdc0)
                [*(ushort *)(param_1 + 0x6d04 + (longlong)*(int *)(param_1 + 0x2c8) * 2) >> 4];
        if (1 < local_94) {
          uVar15 = (ulonglong)(local_94 + 1);
        }
        if (local_98 < (uint)uVar15) {
          return uVar11;
        }
        uVar17 = 0;
        uVar12 = *(uint *)(param_1 + 0x2dc);
        while (uVar12 < (uint)uVar15) {
          uVar17 = (ulonglong)((int)uVar17 + 1);
          uVar12 = *(uint *)(param_1 + 0x2dc + uVar17 * 8);
        }
        while( true ) {
          uVar12 = *(uint *)(param_1 + 0x2e0 + uVar17 * 8);
          uVar14 = (uint)uVar15;
          uVar10 = uVar14 - 2;
          if (5 < uVar14) {
            uVar10 = 3;
          }
          if (uVar12 < 0x80) {
            iVar13 = *(int *)(param_1 + 0x10678 + ((ulonglong)uVar10 * 0x80 + (ulonglong)uVar12) * 4
                             );
          }
          else {
            if (uVar12 < 0x80000) {
              lVar16 = (ulonglong)(byte)(&DAT_1e5dd1cfe40)[uVar12 >> 6] * 4 + 0x102a8;
            }
            else if (uVar12 < 0x80000000) {
              lVar16 = (ulonglong)(byte)(&DAT_1e5dd1cfe40)[uVar12 >> 0x12] * 4 + 0x10308;
            }
            else {
              lVar16 = (ulonglong)(byte)(&DAT_1e5dd1cfe40)[uVar12 >> 0x1e] * 4 + 0x10368;
            }
            iVar13 = *(int *)((ulonglong)uVar10 * 0x100 + lVar16 + param_1) +
                     *(int *)(param_1 + 0x10e80 + (ulonglong)(uVar12 & 0xf) * 4);
          }
          uVar10 = *(int *)(param_1 + 0x75ec + ((ulonglong)(uVar14 - 2) + uVar22 * 0x110) * 4) +
                   iVar13 + (uint)bVar2 + (uint)bVar5;
          lVar16 = uVar15 * 0x2c + param_1;
          if (uVar10 < *(uint *)(lVar16 + 0x10edc)) {
            *(uint *)(lVar16 + 0x10edc) = uVar10;
            *(undefined1 *)(lVar16 + 0x10ed0) = 0;
            *(uint *)(lVar16 + 0x10ee4) = uVar12 + 4;
            *(undefined4 *)((uVar15 + 0x628) * 0x2c + param_1) = 0;
          }
          if ((uVar14 == *(uint *)(param_1 + 0x2dc + uVar17 * 8)) &&
             (uVar12 = (int)uVar17 + 1, uVar17 = (ulonglong)uVar12, uVar12 == local_90[0])) break;
          uVar15 = (ulonglong)(uVar14 + 1);
        }
        return uVar11;
      }
    } while( true );
  }
LAB_1e5dd0991ce:
  *param_4 = 1;
  *param_3 = -1;
  return 0xffffffff;
code_r0x01e5dd098ffd:
  uVar12 = uVar12 + 8;
  if (local_68[3] <= uVar12) goto LAB_1e5dd09900b;
  goto LAB_1e5dd098ff0;
code_r0x01e5dd09905d:
  uVar12 = uVar12 + 8;
  if (local_68[3] <= uVar12) goto LAB_1e5dd099066;
  goto LAB_1e5dd099050;
code_r0x01e5dd0990bd:
  uVar12 = uVar12 + 8;
  if (local_68[3] <= uVar12) goto LAB_1e5dd0990c7;
  goto LAB_1e5dd0990b0;
code_r0x01e5dd09911d:
  uVar12 = uVar12 + 8;
  if (local_68[3] <= uVar12) goto LAB_1e5dd099134;
  goto LAB_1e5dd099110;
}

