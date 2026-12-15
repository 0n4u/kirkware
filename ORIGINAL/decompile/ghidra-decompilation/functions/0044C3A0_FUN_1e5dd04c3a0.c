/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04c3a0
 * RVA: 0x44C3A0
 * Ghidra symbol: FUN_1e5dd04c3a0
 * Signature: undefined FUN_1e5dd04c3a0(void)
 */

void FUN_1e5dd04c3a0(longlong param_1)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 uVar8;
  byte bVar9;
  byte bVar10;
  undefined2 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  short sVar18;
  uint uVar19;
  byte *pbVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  short sVar23;
  ushort uVar24;
  ushort uVar25;
  ulonglong uVar26;
  byte *pbVar27;
  byte bVar28;
  undefined4 local_res8;
  byte local_res10;
  undefined2 local_res20;
  
  iVar12 = *(int *)(param_1 + 0x4c0);
  uVar22 = 0;
  iVar15 = *(int *)(param_1 + 0x2c4);
  bVar7 = false;
  uVar14 = 100000;
  if (iVar12 == 0) {
    if (iVar15 == 0) {
      *(undefined4 *)(param_1 + 0x4c0) = 100000;
      *(undefined4 *)(param_1 + 0x2c4) = 100000;
    }
    else {
      uVar13 = FUN_1e5dd048630();
      *(undefined4 *)(param_1 + 0x4c0) = uVar13;
    }
  }
  else if (iVar15 == 0) {
    uVar13 = FUN_1e5dd048630(iVar12);
    *(undefined4 *)(param_1 + 0x2c4) = uVar13;
  }
  else {
    iVar12 = FUN_1e5dd0485a0(&local_res8,iVar12,iVar15,100000);
    if ((iVar12 == 0) || (iVar12 = FUN_1e5dd047c30(local_res8), iVar12 != 0)) {
      bVar7 = true;
    }
  }
  *(ushort *)(param_1 + 0x50a) = *(ushort *)(param_1 + 0x50a) | 1;
  puVar1 = (uint *)(param_1 + 0x16c);
  uVar19 = *puVar1 | 0x2000;
  if (!bVar7) {
    uVar19 = *puVar1 & 0xffffdfff;
  }
  *puVar1 = uVar19;
  if ((uVar19 & 0x40080) == 0x40000) {
    *(undefined2 *)(param_1 + 0x280) = 0;
    *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) & 0xffffdfff;
    *puVar1 = uVar19 & 0xfd7ffeff;
  }
  iVar12 = FUN_1e5dd047c30(*(undefined4 *)(param_1 + 0x2c4));
  if (iVar12 == 0) {
    *puVar1 = *puVar1 & 0xff7fffff;
    *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) & 0xffffdfff;
  }
  if ((*puVar1 & 0x600000) != 0) {
    FUN_1e5dd0469c0(param_1);
  }
  uVar19 = *(uint *)(param_1 + 0x16c);
  if ((uVar19 >> 8 & 1) == 0) {
    if ((((uVar19 & 0x4080) == 0x4080) &&
        (sVar18 = *(short *)(param_1 + 0x29e), sVar18 == *(short *)(param_1 + 0x2a0))) &&
       (sVar18 == *(short *)(param_1 + 0x2a2))) {
      *(short *)(param_1 + 0x2a4) = sVar18;
      goto LAB_1e5dd04c4f3;
    }
  }
  else if ((*(byte *)(param_1 + 0x287) & 2) == 0) {
LAB_1e5dd04c4f3:
    *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 0x800;
  }
  bVar9 = *(byte *)(param_1 + 0x287);
  uVar24 = *(ushort *)(param_1 + 0x280);
  if (bVar9 == 3) {
    if (uVar24 == 0) {
      *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) & 0xffffdfff;
      uVar19 = uVar19 & 0xff7fffff;
LAB_1e5dd04c591:
      *(uint *)(param_1 + 0x16c) = uVar19 & 0xfffffe7f;
    }
    else {
      pcVar17 = *(char **)(param_1 + 0x308);
      uVar21 = uVar22;
      uVar26 = uVar22;
      do {
        if (*pcVar17 != -1) {
          if (*pcVar17 != '\0') goto LAB_1e5dd04c59d;
          uVar26 = 1;
        }
        uVar19 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar19;
        pcVar17 = pcVar17 + 1;
      } while ((int)uVar19 < (int)(uint)uVar24);
      *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) & 0xffffdfff;
      uVar19 = *(uint *)(param_1 + 0x16c) & 0xff7fffff;
      *(uint *)(param_1 + 0x16c) = uVar19;
      if ((int)uVar26 == 0) goto LAB_1e5dd04c591;
    }
LAB_1e5dd04c59d:
    uVar16 = *(uint *)(param_1 + 0x16c);
    if ((uVar16 & 0x1100) == 0x1100) {
      pbVar20 = (byte *)((ulonglong)*(byte *)(param_1 + 0x29c) * 3 + *(longlong *)(param_1 + 0x270))
      ;
      *(ushort *)(param_1 + 0x29e) = (ushort)*pbVar20;
      *(ushort *)(param_1 + 0x2a0) = (ushort)pbVar20[1];
      *(ushort *)(param_1 + 0x2a2) = (ushort)pbVar20[2];
      if (((uVar16 & 0x2080000) == 0x80000) && (*(ushort *)(param_1 + 0x280) != 0)) {
        pbVar20 = *(byte **)(param_1 + 0x308);
        uVar21 = (ulonglong)*(ushort *)(param_1 + 0x280);
        do {
          *pbVar20 = ~*pbVar20;
          pbVar20 = pbVar20 + 1;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
        uVar16 = *(uint *)(param_1 + 0x16c);
      }
    }
  }
  else {
    uVar16 = uVar19;
    if ((bVar9 & 4) == 0) {
      *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) & 0xffffdfff;
      uVar16 = uVar19 & 0xff7fffff;
      *(uint *)(param_1 + 0x16c) = uVar16;
      if (uVar24 == 0) {
        uVar16 = uVar19 & 0xff7ffe7f;
        *(uint *)(param_1 + 0x16c) = uVar16;
      }
    }
    if (((uVar16 & 0x1100) == 0x1100) && ((bVar9 & 2) == 0)) {
      cVar3 = *(char *)(param_1 + 0x288);
      sVar18 = *(short *)(param_1 + 0x2a4);
      sVar23 = *(short *)(param_1 + 0x318);
      if (cVar3 == '\x01') {
        sVar18 = sVar18 * 0xff;
        sVar23 = sVar23 * 0xff;
      }
      else if (cVar3 == '\x02') {
        sVar18 = sVar18 * 0x55;
        sVar23 = sVar23 * 0x55;
      }
      else if (cVar3 == '\x04') {
        sVar18 = sVar18 * 0x11;
        sVar23 = sVar23 * 0x11;
      }
      *(short *)(param_1 + 0x2a2) = sVar18;
      *(short *)(param_1 + 0x2a0) = sVar18;
      *(short *)(param_1 + 0x29e) = sVar18;
      if ((uVar16 >> 0x19 & 1) == 0) {
        *(short *)(param_1 + 0x316) = sVar23;
        *(short *)(param_1 + 0x314) = sVar23;
        *(short *)(param_1 + 0x312) = sVar23;
      }
    }
  }
  if (((uVar16 & 0x380) == 0x280) && (*(char *)(param_1 + 0x288) != '\x10')) {
    *(short *)(param_1 + 0x29e) = (short)((*(ushort *)(param_1 + 0x29e) + 0x81) * 0xff >> 0x10);
    *(short *)(param_1 + 0x2a0) = (short)((*(ushort *)(param_1 + 0x2a0) + 0x81) * 0xff >> 0x10);
    *(short *)(param_1 + 0x2a2) = (short)((*(ushort *)(param_1 + 0x2a2) + 0x81) * 0xff >> 0x10);
    *(short *)(param_1 + 0x2a4) = (short)((*(ushort *)(param_1 + 0x2a4) + 0x81) * 0xff >> 0x10);
  }
  if ((((uVar16 & 0x80) != 0 && (uVar16 & 0x4000400) != 0) && ((uVar16 >> 8 & 1) == 0)) &&
     (*(char *)(param_1 + 0x288) == '\x10')) {
    *(short *)(param_1 + 0x29e) = *(short *)(param_1 + 0x29e) * 0x101;
    *(short *)(param_1 + 0x2a0) = *(short *)(param_1 + 0x2a0) * 0x101;
    *(short *)(param_1 + 0x2a2) = *(short *)(param_1 + 0x2a2) * 0x101;
    *(short *)(param_1 + 0x2a4) = *(short *)(param_1 + 0x2a4) * 0x101;
  }
  *(undefined8 *)(param_1 + 0x2a6) = *(undefined8 *)(param_1 + 0x29c);
  *(undefined2 *)(param_1 + 0x2ae) = *(undefined2 *)(param_1 + 0x2a4);
  if (((((uVar16 >> 0xd & 1) == 0) &&
       (((uVar16 & 0x600000) == 0 ||
        ((iVar12 = FUN_1e5dd047c30(*(undefined4 *)(param_1 + 0x4c0)), iVar12 == 0 &&
         (iVar12 = FUN_1e5dd047c30(*(undefined4 *)(param_1 + 0x2c4)), iVar12 == 0)))))) &&
      (((*(byte *)(param_1 + 0x16c) & 0x80) == 0 ||
       (((iVar12 = FUN_1e5dd047c30(*(undefined4 *)(param_1 + 0x4c0)), iVar12 == 0 &&
         (iVar12 = FUN_1e5dd047c30(*(undefined4 *)(param_1 + 0x2c4)), iVar12 == 0)) &&
        ((*(char *)(param_1 + 0x294) != '\x03' ||
         (iVar12 = FUN_1e5dd047c30(*(undefined4 *)(param_1 + 0x298)), iVar12 == 0)))))))) &&
     (((*(uint *)(param_1 + 0x16c) & 0x800000) == 0 ||
      (iVar12 = FUN_1e5dd047c30(*(undefined4 *)(param_1 + 0x2c4)), iVar12 == 0)))) {
    uVar19 = *(uint *)(param_1 + 0x16c);
    if ((-1 < (char)uVar19) || (*(char *)(param_1 + 0x287) != '\x03')) goto LAB_1e5dd04cfbe;
    uVar22 = (ulonglong)*(ushort *)(param_1 + 0x280);
    bVar9 = *(byte *)(param_1 + 0x29e);
    bVar28 = *(byte *)(param_1 + 0x2a0);
    bVar10 = *(byte *)(param_1 + 0x2a2);
    local_res8._0_2_ = CONCAT11(bVar28,bVar9);
    if (uVar22 != 0) {
      pbVar20 = *(byte **)(param_1 + 0x308);
      pbVar27 = (byte *)(*(longlong *)(param_1 + 0x270) + 2);
      do {
        bVar2 = *pbVar20;
        if (bVar2 == 0) {
          *(undefined2 *)(pbVar27 + -2) = (undefined2)local_res8;
          *pbVar27 = bVar10;
        }
        else if (bVar2 != 0xff) {
          uVar24 = (0xff - (ushort)bVar2) * (ushort)bVar9 + (ushort)pbVar27[-2] * (ushort)bVar2 +
                   0x80;
          pbVar27[-2] = (byte)((uint)(uVar24 >> 8) + (uint)uVar24 >> 8);
          uVar24 = (0xff - (ushort)*pbVar20) * (ushort)bVar28 +
                   (ushort)pbVar27[-1] * (ushort)*pbVar20 + 0x80;
          pbVar27[-1] = (byte)((uint)(uVar24 >> 8) + (uint)uVar24 >> 8);
          uVar24 = (0xff - (ushort)*pbVar20) * (ushort)bVar10 + (ushort)*pbVar27 * (ushort)*pbVar20
                   + 0x80;
          *pbVar27 = (byte)((uint)(uVar24 >> 8) + (uint)uVar24 >> 8);
        }
        pbVar20 = pbVar20 + 1;
        pbVar27 = pbVar27 + 3;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
    }
    uVar19 = *(uint *)(param_1 + 0x16c) & 0xffffff7f;
  }
  else {
    FUN_1e5dd045e70(param_1,*(undefined1 *)(param_1 + 0x288));
    uVar19 = *(uint *)(param_1 + 0x16c);
    if ((char)uVar19 < '\0') {
      if ((uVar19 & 0x600000) != 0) {
        FUN_1e5dd045270(param_1,"libpng does not support gamma+background+rgb_to_gray");
      }
      cVar3 = *(char *)(param_1 + 0x294);
      if (*(char *)(param_1 + 0x287) != '\x03') {
        if (cVar3 == '\x01') {
          uVar13 = *(undefined4 *)(param_1 + 0x2c4);
        }
        else if (cVar3 == '\x02') {
          uVar13 = FUN_1e5dd048630(*(undefined4 *)(param_1 + 0x4c0));
          uVar14 = FUN_1e5dd048680(*(undefined4 *)(param_1 + 0x4c0),*(undefined4 *)(param_1 + 0x2c4)
                                  );
        }
        else {
          if (cVar3 != '\x03') {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd044cd0(param_1,"invalid background gamma type");
          }
          uVar13 = FUN_1e5dd048630(*(undefined4 *)(param_1 + 0x298));
          uVar14 = FUN_1e5dd048680(*(undefined4 *)(param_1 + 0x298),*(undefined4 *)(param_1 + 0x2c4)
                                  );
        }
        iVar12 = FUN_1e5dd047c30(uVar13);
        iVar15 = FUN_1e5dd047c30(uVar14);
        if (iVar12 != 0) {
          uVar11 = FUN_1e5dd047b80(param_1,*(undefined2 *)(param_1 + 0x2a4),uVar13);
          *(undefined2 *)(param_1 + 0x2ae) = uVar11;
        }
        if (iVar15 != 0) {
          uVar11 = FUN_1e5dd047b80(param_1,*(undefined2 *)(param_1 + 0x2a4),uVar14);
          *(undefined2 *)(param_1 + 0x2a4) = uVar11;
        }
        sVar18 = *(short *)(param_1 + 0x29e);
        if (((sVar18 == *(short *)(param_1 + 0x2a0)) && (sVar18 == *(short *)(param_1 + 0x2a2))) &&
           (sVar23 = *(short *)(param_1 + 0x2a4), sVar18 == sVar23)) {
          uVar11 = *(undefined2 *)(param_1 + 0x2ae);
          *(short *)(param_1 + 0x2a2) = sVar23;
          *(short *)(param_1 + 0x2a0) = sVar23;
          *(short *)(param_1 + 0x29e) = sVar23;
          uVar19 = *(uint *)(param_1 + 0x16c);
          *(undefined2 *)(param_1 + 0x2ac) = uVar11;
          *(undefined2 *)(param_1 + 0x2aa) = uVar11;
          *(undefined2 *)(param_1 + 0x2a8) = uVar11;
          *(undefined1 *)(param_1 + 0x294) = 1;
        }
        else {
          if (iVar12 != 0) {
            uVar11 = FUN_1e5dd047b80(param_1,sVar18,uVar13);
            *(undefined2 *)(param_1 + 0x2a8) = uVar11;
            uVar11 = FUN_1e5dd047b80(param_1,*(undefined2 *)(param_1 + 0x2a0),uVar13);
            *(undefined2 *)(param_1 + 0x2aa) = uVar11;
            uVar11 = FUN_1e5dd047b80(param_1,*(undefined2 *)(param_1 + 0x2a2),uVar13);
            *(undefined2 *)(param_1 + 0x2ac) = uVar11;
          }
          if (iVar15 != 0) {
            uVar11 = FUN_1e5dd047b80(param_1,*(undefined2 *)(param_1 + 0x29e),uVar14);
            *(undefined2 *)(param_1 + 0x29e) = uVar11;
            uVar11 = FUN_1e5dd047b80(param_1,*(undefined2 *)(param_1 + 0x2a0),uVar14);
            *(undefined2 *)(param_1 + 0x2a0) = uVar11;
            uVar11 = FUN_1e5dd047b80(param_1,*(undefined2 *)(param_1 + 0x2a2),uVar14);
            *(undefined2 *)(param_1 + 0x2a2) = uVar11;
          }
          uVar19 = *(uint *)(param_1 + 0x16c);
          *(undefined1 *)(param_1 + 0x294) = 1;
        }
        goto LAB_1e5dd04cfbe;
      }
      lVar4 = *(longlong *)(param_1 + 0x270);
      uVar24 = *(ushort *)(param_1 + 0x278);
      if (cVar3 == '\x02') {
        lVar5 = *(longlong *)(param_1 + 0x2c8);
        bVar9 = *(byte *)((ulonglong)*(ushort *)(param_1 + 0x2a2) + lVar5);
        local_res20 = CONCAT11(*(undefined1 *)((ulonglong)*(ushort *)(param_1 + 0x2a0) + lVar5),
                               *(undefined1 *)(lVar5 + (ulonglong)*(ushort *)(param_1 + 0x29e)));
        lVar5 = *(longlong *)(param_1 + 0x2e0);
        local_res10 = *(byte *)(lVar5 + (ulonglong)*(ushort *)(param_1 + 0x2a0));
        bVar28 = *(byte *)(lVar5 + (ulonglong)*(ushort *)(param_1 + 0x29e));
        bVar10 = *(byte *)(lVar5 + (ulonglong)*(ushort *)(param_1 + 0x2a2));
LAB_1e5dd04cbe1:
        local_res8 = (uint)bVar28;
      }
      else {
        if (cVar3 == '\x01') {
          uVar13 = *(undefined4 *)(param_1 + 0x2c4);
        }
        else if (cVar3 == '\x02') {
          uVar13 = FUN_1e5dd048630(*(undefined4 *)(param_1 + 0x4c0));
          uVar14 = FUN_1e5dd048680(*(undefined4 *)(param_1 + 0x4c0),*(undefined4 *)(param_1 + 0x2c4)
                                  );
        }
        else if (cVar3 == '\x03') {
          uVar13 = FUN_1e5dd048630(*(undefined4 *)(param_1 + 0x298));
          uVar14 = FUN_1e5dd048680(*(undefined4 *)(param_1 + 0x298),*(undefined4 *)(param_1 + 0x2c4)
                                  );
        }
        else {
          uVar13 = 100000;
        }
        iVar12 = FUN_1e5dd047c30(uVar14);
        if (iVar12 == 0) {
          bVar9 = *(byte *)(param_1 + 0x2a2);
          local_res20 = CONCAT11(*(undefined1 *)(param_1 + 0x2a0),*(undefined1 *)(param_1 + 0x29e));
        }
        else {
          uVar8 = FUN_1e5dd047b20(*(undefined2 *)(param_1 + 0x29e),uVar14);
          local_res20 = CONCAT11(local_res20._1_1_,uVar8);
          uVar8 = FUN_1e5dd047b20(*(undefined2 *)(param_1 + 0x2a0),uVar14);
          local_res20 = CONCAT11(uVar8,(undefined1)local_res20);
          bVar9 = FUN_1e5dd047b20(*(undefined2 *)(param_1 + 0x2a2),uVar14);
        }
        iVar12 = FUN_1e5dd047c30(uVar13);
        if (iVar12 == 0) {
          local_res10 = *(byte *)(param_1 + 0x2a0);
          bVar28 = *(byte *)(param_1 + 0x29e);
          bVar10 = *(byte *)(param_1 + 0x2a2);
          goto LAB_1e5dd04cbe1;
        }
        uVar8 = FUN_1e5dd047b20(*(undefined2 *)(param_1 + 0x29e),uVar13);
        local_res8 = CONCAT31(local_res8._1_3_,uVar8);
        local_res10 = FUN_1e5dd047b20(*(undefined2 *)(param_1 + 0x2a0),uVar13);
        bVar10 = FUN_1e5dd047b20(*(undefined2 *)(param_1 + 0x2a2),uVar13);
        bVar28 = (byte)local_res8;
      }
      if ((ulonglong)uVar24 != 0) {
        uVar25 = *(ushort *)(param_1 + 0x280);
        pbVar20 = (byte *)(lVar4 + 2);
        uVar21 = uVar22;
        do {
          if ((int)uVar22 < (int)(uint)uVar25) {
            lVar4 = *(longlong *)(param_1 + 0x308);
            bVar2 = *(byte *)(lVar4 + uVar21);
            if (bVar2 == 0xff) goto LAB_1e5dd04cd25;
            if (bVar2 != 0) {
              lVar5 = *(longlong *)(param_1 + 0x2e0);
              lVar6 = *(longlong *)(param_1 + 0x2d8);
              uVar25 = (ushort)*(byte *)((ulonglong)pbVar20[-2] + lVar5) * (ushort)bVar2 +
                       (0xff - (ushort)bVar2) * (ushort)bVar28 + 0x80;
              pbVar20[-2] = *(byte *)((ulonglong)((uint)(uVar25 >> 8) + (uint)uVar25 >> 8 & 0xff) +
                                     lVar6);
              uVar25 = (ushort)*(byte *)((ulonglong)pbVar20[-1] + lVar5) *
                       (ushort)*(byte *)(lVar4 + uVar21) +
                       (0xff - (ushort)*(byte *)(lVar4 + uVar21)) * (ushort)local_res10 + 0x80;
              pbVar20[-1] = *(byte *)((ulonglong)((uint)(uVar25 >> 8) + (uint)uVar25 >> 8 & 0xff) +
                                     lVar6);
              uVar25 = (ushort)*(byte *)((ulonglong)*pbVar20 + lVar5) *
                       (ushort)*(byte *)(lVar4 + uVar21) +
                       (0xff - (ushort)*(byte *)(lVar4 + uVar21)) * (ushort)bVar10 + 0x80;
              bVar28 = *(byte *)((ulonglong)((uint)(uVar25 >> 8) + (uint)uVar25 >> 8 & 0xff) + lVar6
                                );
              goto LAB_1e5dd04cd49;
            }
            *(undefined2 *)(pbVar20 + -2) = local_res20;
            *pbVar20 = bVar9;
          }
          else {
LAB_1e5dd04cd25:
            lVar4 = *(longlong *)(param_1 + 0x2c8);
            pbVar20[-2] = *(byte *)((ulonglong)pbVar20[-2] + lVar4);
            pbVar20[-1] = *(byte *)((ulonglong)pbVar20[-1] + lVar4);
            bVar28 = *(byte *)((ulonglong)*pbVar20 + lVar4);
LAB_1e5dd04cd49:
            *pbVar20 = bVar28;
          }
          uVar25 = *(ushort *)(param_1 + 0x280);
          uVar22 = (ulonglong)((int)uVar22 + 1);
          uVar21 = uVar21 + 1;
          pbVar20 = pbVar20 + 3;
          bVar28 = (byte)local_res8;
        } while ((longlong)uVar21 < (longlong)(ulonglong)uVar24);
      }
      uVar19 = *(uint *)(param_1 + 0x16c) & 0xffffdf7f;
    }
    else {
      if ((*(char *)(param_1 + 0x287) != '\x03') ||
         (((uVar19 >> 0xc & 1) != 0 && ((uVar19 & 0x600000) != 0)))) goto LAB_1e5dd04cfbe;
      uVar22 = (ulonglong)*(ushort *)(param_1 + 0x278);
      if (uVar22 != 0) {
        lVar4 = *(longlong *)(param_1 + 0x2c8);
        pbVar20 = (byte *)(*(longlong *)(param_1 + 0x270) + 2);
        do {
          pbVar20[-2] = *(byte *)((ulonglong)pbVar20[-2] + lVar4);
          pbVar20[-1] = *(byte *)((ulonglong)pbVar20[-1] + lVar4);
          *pbVar20 = *(byte *)((ulonglong)*pbVar20 + lVar4);
          uVar22 = uVar22 - 1;
          pbVar20 = pbVar20 + 3;
        } while (uVar22 != 0);
      }
      uVar19 = *(uint *)(param_1 + 0x16c) & 0xffffdfff;
    }
  }
  *(uint *)(param_1 + 0x16c) = uVar19;
LAB_1e5dd04cfbe:
  if (((uVar19 & 0x1008) == 8) && (*(char *)(param_1 + 0x287) == '\x03')) {
    bVar9 = *(byte *)(param_1 + 0x2f8);
    uVar22 = (ulonglong)*(ushort *)(param_1 + 0x278);
    *(uint *)(param_1 + 0x16c) = uVar19 & 0xfffffff7;
    if ((-(uint)bVar9 + 7 < 7) && (uVar22 != 0)) {
      pbVar20 = *(byte **)(param_1 + 0x270);
      uVar21 = (ulonglong)*(ushort *)(param_1 + 0x278);
      do {
        *pbVar20 = *pbVar20 >> ((char)-(uint)bVar9 + 8U & 0x1f);
        pbVar20 = pbVar20 + 3;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    bVar9 = *(byte *)(param_1 + 0x2f9);
    if ((-(uint)bVar9 + 7 < 7) && (uVar22 != 0)) {
      pbVar20 = (byte *)(*(longlong *)(param_1 + 0x270) + 1);
      uVar21 = uVar22;
      do {
        *pbVar20 = *pbVar20 >> ((char)-(uint)bVar9 + 8U & 0x1f);
        pbVar20 = pbVar20 + 3;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    bVar9 = *(byte *)(param_1 + 0x2fa);
    if ((-(uint)bVar9 + 7 < 7) && (uVar22 != 0)) {
      pbVar20 = (byte *)(*(longlong *)(param_1 + 0x270) + 2);
      do {
        *pbVar20 = *pbVar20 >> ((char)-(uint)bVar9 + 8U & 0x1f);
        pbVar20 = pbVar20 + 3;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
    }
  }
  return;
}

