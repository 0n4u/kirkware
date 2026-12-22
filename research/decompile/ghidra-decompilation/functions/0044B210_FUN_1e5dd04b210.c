/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04b210
 * RVA: 0x44B210
 * Ghidra symbol: FUN_1e5dd04b210
 * Signature: undefined FUN_1e5dd04b210(void)
 */

void FUN_1e5dd04b210(longlong param_1,uint *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined1 *puVar9;
  longlong lVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  longlong lVar17;
  byte *pbVar18;
  ulonglong uVar19;
  bool bVar20;
  
  lVar10 = *(longlong *)(param_1 + 0x248);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"NULL row buffer");
  }
  if ((*(uint *)(param_1 + 0x168) & 0x4040) == 0x4000) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"Uninitialized row");
  }
  if ((*(uint *)(param_1 + 0x16c) >> 0xc & 1) != 0) {
    if ((char)param_2[4] == '\x03') {
      FUN_1e5dd04a450(param_1,param_2,lVar10 + 1,*(undefined8 *)(param_1 + 0x270),
                      *(undefined8 *)(param_1 + 0x308),*(short *)(param_1 + 0x280));
    }
    else {
      if ((*(short *)(param_1 + 0x280) == 0) || ((*(uint *)(param_1 + 0x16c) >> 0x19 & 1) == 0)) {
        lVar17 = 0;
      }
      else {
        lVar17 = param_1 + 0x310;
      }
      FUN_1e5dd049f40(param_2,lVar10 + 1,lVar17);
    }
  }
  if (((*(uint *)(param_1 + 0x16c) & 0x40080) == 0x40000) &&
     (((char)param_2[4] == '\x06' || ((char)param_2[4] == '\x04')))) {
    FUN_1e5dd04d870(param_2,*(longlong *)(param_1 + 0x248) + 1,0);
  }
  if (((*(uint *)(param_1 + 0x16c) & 0x600000) != 0) &&
     (iVar8 = FUN_1e5dd04bc70(param_1,param_2,*(longlong *)(param_1 + 0x248) + 1), iVar8 != 0)) {
    *(undefined1 *)(param_1 + 0x3f0) = 1;
    if ((*(uint *)(param_1 + 0x16c) & 0x600000) == 0x400000) {
      FUN_1e5dd045270(param_1,"png_do_rgb_to_gray found nongray pixel");
    }
    if ((*(uint *)(param_1 + 0x16c) & 0x600000) == 0x200000) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"png_do_rgb_to_gray found nongray pixel");
    }
  }
  if (((*(uint *)(param_1 + 0x16c) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x164) & 0x800) == 0)) {
    FUN_1e5dd04aba0(param_2,*(longlong *)(param_1 + 0x248) + 1);
  }
  if ((*(byte *)(param_1 + 0x16c) & 0x80) != 0) {
    FUN_1e5dd048d40(param_2,*(longlong *)(param_1 + 0x248) + 1,param_1);
  }
  if (((*(uint *)(param_1 + 0x16c) & 0x602000) == 0x2000) &&
     (((-1 < (char)*(uint *)(param_1 + 0x16c) ||
       ((*(short *)(param_1 + 0x280) == 0 && ((*(byte *)(param_1 + 0x287) & 4) == 0)))) &&
      (*(char *)(param_1 + 0x287) != '\x03')))) {
    FUN_1e5dd04a700(param_2,*(longlong *)(param_1 + 0x248) + 1,param_1);
  }
  if (((*(uint *)(param_1 + 0x16c) & 0x40080) == 0x40080) &&
     (((char)param_2[4] == '\x06' || ((char)param_2[4] == '\x04')))) {
    FUN_1e5dd04d870(param_2,*(longlong *)(param_1 + 0x248) + 1,0);
  }
  if (((*(uint *)(param_1 + 0x16c) & 0x800000) != 0) && (bVar4 = (byte)param_2[4], (bVar4 & 4) != 0)
     ) {
    uVar14 = *param_2;
    if (*(char *)((longlong)param_2 + 0x11) == '\b') {
      lVar10 = *(longlong *)(param_1 + 0x2d8);
      if (lVar10 != 0) {
        lVar17 = 2;
        if ((bVar4 & 2) != 0) {
          lVar17 = 4;
        }
        pbVar11 = (byte *)(lVar17 + *(longlong *)(param_1 + 0x248));
        if (uVar14 != 0) {
          lVar17 = 2;
          if ((bVar4 & 2) != 0) {
            lVar17 = 4;
          }
          do {
            *pbVar11 = *(byte *)((ulonglong)*pbVar11 + lVar10);
            pbVar11 = pbVar11 + lVar17;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        goto LAB_1e5dd04b524;
      }
    }
    else if ((*(char *)((longlong)param_2 + 0x11) == '\x10') &&
            (lVar10 = *(longlong *)(param_1 + 0x2e8), lVar10 != 0)) {
      lVar17 = 3;
      if ((bVar4 & 2) != 0) {
        lVar17 = 7;
      }
      pbVar11 = (byte *)(lVar17 + *(longlong *)(param_1 + 0x248));
      if (uVar14 != 0) {
        bVar3 = *(byte *)(param_1 + 0x2c0);
        lVar17 = 4;
        if ((bVar4 & 2) != 0) {
          lVar17 = 8;
        }
        do {
          uVar7 = *(undefined2 *)
                   (*(longlong *)(lVar10 + (ulonglong)(pbVar11[1] >> (bVar3 & 0x3f)) * 8) +
                   (ulonglong)*pbVar11 * 2);
          pbVar11[1] = (byte)uVar7;
          *pbVar11 = (byte)((ushort)uVar7 >> 8);
          pbVar11 = pbVar11 + lVar17;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      goto LAB_1e5dd04b524;
    }
    FUN_1e5dd045270(param_1,"png_do_encode_alpha: unexpected call");
  }
LAB_1e5dd04b524:
  uVar14 = *(uint *)(param_1 + 0x16c);
  if (((uVar14 >> 0x1a & 1) != 0) && (*(char *)((longlong)param_2 + 0x11) == '\x10')) {
    pbVar15 = (byte *)(*(longlong *)(param_1 + 0x248) + 1);
    pbVar18 = pbVar15 + *(longlong *)(param_2 + 2);
    pbVar11 = pbVar15;
    if (pbVar15 < pbVar18) {
      do {
        bVar4 = *pbVar15;
        pbVar2 = pbVar15 + 1;
        pbVar15 = pbVar15 + 2;
        *pbVar11 = (char)((((uint)*pbVar2 - (uint)bVar4) + 0x80) * 0xffff >> 0x18) + bVar4;
        pbVar11 = pbVar11 + 1;
      } while (pbVar15 < pbVar18);
      uVar14 = *(uint *)(param_1 + 0x16c);
    }
    *(undefined1 *)((longlong)param_2 + 0x11) = 8;
    *(byte *)((longlong)param_2 + 0x13) = *(byte *)((longlong)param_2 + 0x12) << 3;
    *(ulonglong *)(param_2 + 2) = (ulonglong)((uint)*(byte *)((longlong)param_2 + 0x12) * *param_2);
  }
  if (((uVar14 >> 10 & 1) != 0) && (*(char *)((longlong)param_2 + 0x11) == '\x10')) {
    puVar9 = (undefined1 *)(*(longlong *)(param_1 + 0x248) + 1);
    puVar16 = puVar9 + *(longlong *)(param_2 + 2);
    puVar12 = puVar9;
    if (puVar9 < puVar16) {
      do {
        uVar5 = *puVar9;
        puVar9 = puVar9 + 2;
        *puVar12 = uVar5;
        puVar12 = puVar12 + 1;
      } while (puVar9 < puVar16);
      uVar14 = *(uint *)(param_1 + 0x16c);
    }
    *(undefined1 *)((longlong)param_2 + 0x11) = 8;
    *(byte *)((longlong)param_2 + 0x13) = *(byte *)((longlong)param_2 + 0x12) << 3;
    *(ulonglong *)(param_2 + 2) = (ulonglong)((uint)*(byte *)((longlong)param_2 + 0x12) * *param_2);
  }
  if (((uVar14 & 0x40) != 0) &&
     (FUN_1e5dd04ad80(param_2,*(longlong *)(param_1 + 0x248) + 1,*(undefined8 *)(param_1 + 0x398),
                      *(undefined8 *)(param_1 + 0x3a0)), *(longlong *)(param_2 + 2) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"png_do_quantize returned rowbytes=0");
  }
  uVar14 = *(uint *)(param_1 + 0x16c);
  if ((((uVar14 >> 9 & 1) != 0) && (*(char *)((longlong)param_2 + 0x11) == '\b')) &&
     ((char)param_2[4] != '\x03')) {
    puVar9 = (undefined1 *)(*(longlong *)(param_2 + 2) + 1 + *(longlong *)(param_1 + 0x248));
    puVar12 = puVar9 + *(longlong *)(param_2 + 2);
    if (puVar9 < puVar12) {
      do {
        uVar5 = puVar9[-1];
        puVar9 = puVar9 + -1;
        puVar12[-1] = uVar5;
        puVar12 = puVar12 + -2;
        *puVar12 = uVar5;
      } while (puVar9 < puVar12);
      uVar14 = *(uint *)(param_1 + 0x16c);
    }
    *(undefined1 *)((longlong)param_2 + 0x11) = 0x10;
    *(longlong *)(param_2 + 2) = *(longlong *)(param_2 + 2) * 2;
    *(char *)((longlong)param_2 + 0x13) = *(char *)((longlong)param_2 + 0x12) << 4;
  }
  if (((uVar14 >> 0xe & 1) != 0) && ((*(uint *)(param_1 + 0x164) & 0x800) != 0)) {
    FUN_1e5dd04aba0(param_2,*(longlong *)(param_1 + 0x248) + 1);
  }
  if ((*(byte *)(param_1 + 0x16c) & 0x20) != 0) {
    FUN_1e5dd04d710(param_2,*(longlong *)(param_1 + 0x248) + 1);
  }
  if ((*(uint *)(param_1 + 0x16c) & 0x80000) != 0) {
    lVar10 = *(longlong *)(param_1 + 0x248) + 1;
    uVar14 = *param_2;
    uVar13 = (ulonglong)uVar14;
    if ((char)param_2[4] == '\x06') {
      lVar10 = lVar10 + *(longlong *)(param_2 + 2);
      if (*(char *)((longlong)param_2 + 0x11) == '\b') {
        if (uVar14 != 0) {
          do {
            *(byte *)(lVar10 + -1) = ~*(byte *)(lVar10 + -1);
            uVar13 = uVar13 - 1;
            lVar10 = lVar10 + -4;
          } while (uVar13 != 0);
        }
      }
      else if (uVar14 != 0) {
        do {
          *(byte *)(lVar10 + -1) = ~*(byte *)(lVar10 + -1);
          *(byte *)(lVar10 + -2) = ~*(byte *)(lVar10 + -2);
          uVar13 = uVar13 - 1;
          lVar10 = lVar10 + -8;
        } while (uVar13 != 0);
      }
    }
    else if ((char)param_2[4] == '\x04') {
      puVar12 = (undefined1 *)(lVar10 + *(longlong *)(param_2 + 2));
      if (*(char *)((longlong)param_2 + 0x11) == '\b') {
        puVar9 = puVar12;
        if (uVar14 != 0) {
          do {
            pbVar11 = puVar12 + -1;
            puVar12 = puVar12 + -2;
            puVar9[-1] = ~*pbVar11;
            puVar9[-2] = *puVar12;
            uVar13 = uVar13 - 1;
            puVar9 = puVar9 + -2;
          } while (uVar13 != 0);
        }
      }
      else if (uVar14 != 0) {
        do {
          puVar12[-1] = ~puVar12[-1];
          puVar12[-2] = ~puVar12[-2];
          uVar13 = uVar13 - 1;
          puVar12 = puVar12 + -4;
        } while (uVar13 != 0);
      }
    }
  }
  if ((*(byte *)(param_1 + 0x16c) & 8) != 0) {
    FUN_1e5dd04c1a0(param_2,*(longlong *)(param_1 + 0x248) + 1,param_1 + 0x2fd);
  }
  if ((*(byte *)(param_1 + 0x16c) & 4) != 0) {
    lVar10 = *(longlong *)(param_1 + 0x248);
    bVar4 = *(byte *)((longlong)param_2 + 0x11);
    lVar17 = lVar10 + 1;
    if (bVar4 < 8) {
      uVar14 = *param_2;
      uVar13 = (ulonglong)uVar14;
      if (bVar4 == 1) {
        iVar8 = 7 - (uVar14 - 1 & 7);
        pbVar11 = (byte *)((ulonglong)(uVar14 - 1 >> 3) + lVar17);
        pbVar15 = (byte *)(lVar10 + uVar13);
        if (uVar14 != 0) {
          do {
            *pbVar15 = *pbVar11 >> ((byte)iVar8 & 0x1f) & 1;
            pbVar18 = pbVar11 + -1;
            if (iVar8 != 7) {
              pbVar18 = pbVar11;
            }
            bVar20 = iVar8 != 7;
            iVar1 = iVar8 + 1;
            iVar8 = 0;
            if (bVar20) {
              iVar8 = iVar1;
            }
            uVar13 = uVar13 - 1;
            pbVar11 = pbVar18;
            pbVar15 = pbVar15 + -1;
          } while (uVar13 != 0);
        }
      }
      else if (bVar4 == 2) {
        iVar8 = (3 - (uVar14 - 1 & 3)) * 2;
        pbVar11 = (byte *)((ulonglong)(uVar14 - 1 >> 2) + lVar17);
        pbVar15 = (byte *)(lVar10 + uVar13);
        if (uVar14 != 0) {
          do {
            *pbVar15 = *pbVar11 >> ((byte)iVar8 & 0x1f) & 3;
            pbVar18 = pbVar11 + -1;
            if (iVar8 != 6) {
              pbVar18 = pbVar11;
            }
            bVar20 = iVar8 != 6;
            iVar1 = iVar8 + 2;
            iVar8 = 0;
            if (bVar20) {
              iVar8 = iVar1;
            }
            uVar13 = uVar13 - 1;
            pbVar11 = pbVar18;
            pbVar15 = pbVar15 + -1;
          } while (uVar13 != 0);
        }
      }
      else if (bVar4 == 4) {
        uVar19 = (ulonglong)uVar14;
        iVar8 = (1 - (uVar14 - 1 & 1)) * 4;
        pbVar11 = (byte *)((ulonglong)(uVar14 - 1 >> 1) + lVar17);
        pbVar15 = (byte *)((uVar13 - 1) + lVar17);
        if (uVar14 != 0) {
          do {
            *pbVar15 = *pbVar11 >> ((byte)iVar8 & 0x1f) & 0xf;
            pbVar18 = pbVar11 + -1;
            if (iVar8 != 4) {
              pbVar18 = pbVar11;
            }
            bVar20 = iVar8 != 4;
            iVar8 = 0;
            if (bVar20) {
              iVar8 = 4;
            }
            uVar19 = uVar19 - 1;
            pbVar11 = pbVar18;
            pbVar15 = pbVar15 + -1;
          } while (uVar19 != 0);
        }
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 8;
      *(byte *)((longlong)param_2 + 0x13) = *(byte *)((longlong)param_2 + 0x12) << 3;
      *(ulonglong *)(param_2 + 2) = (ulonglong)(*(byte *)((longlong)param_2 + 0x12) * uVar14);
    }
  }
  if (((char)param_2[4] == '\x03') && (-1 < *(int *)(param_1 + 0x27c))) {
    FUN_1e5dd04d550(param_1,param_2);
  }
  if ((*(byte *)(param_1 + 0x16c) & 1) != 0) {
    FUN_1e5dd04d450(param_2,*(longlong *)(param_1 + 0x248) + 1);
  }
  if ((*(uint *)(param_1 + 0x16c) & 0x10000) != 0) {
    FUN_1e5dd04d800(param_2,*(longlong *)(param_1 + 0x248) + 1);
  }
  if ((*(uint *)(param_1 + 0x16c) & 0x8000) != 0) {
    FUN_1e5dd04aef0(param_2,*(longlong *)(param_1 + 0x248) + 1,*(undefined2 *)(param_1 + 0x292),
                    *(undefined4 *)(param_1 + 0x168));
  }
  if ((*(uint *)(param_1 + 0x16c) & 0x20000) != 0) {
    lVar10 = *(longlong *)(param_1 + 0x248) + 1;
    uVar14 = *param_2;
    uVar13 = (ulonglong)uVar14;
    if ((char)param_2[4] == '\x06') {
      puVar12 = (undefined1 *)(*(longlong *)(param_2 + 2) + lVar10);
      if (*(char *)((longlong)param_2 + 0x11) == '\b') {
        puVar9 = puVar12;
        if (uVar14 != 0) {
          do {
            uVar5 = puVar9[-1];
            puVar12[-1] = puVar9[-2];
            puVar12[-2] = puVar9[-3];
            puVar12[-3] = puVar9[-4];
            puVar12[-4] = uVar5;
            uVar13 = uVar13 - 1;
            puVar12 = puVar12 + -4;
            puVar9 = puVar9 + -4;
          } while (uVar13 != 0);
        }
      }
      else {
        puVar9 = puVar12;
        if (uVar14 != 0) {
          do {
            uVar5 = puVar12[-1];
            uVar6 = puVar12[-2];
            puVar9[-1] = puVar12[-3];
            puVar9[-2] = puVar12[-4];
            puVar9[-3] = puVar12[-5];
            puVar9[-4] = puVar12[-6];
            puVar9[-5] = puVar12[-7];
            puVar9[-6] = puVar12[-8];
            puVar9[-7] = uVar5;
            puVar9[-8] = uVar6;
            uVar13 = uVar13 - 1;
            puVar12 = puVar12 + -8;
            puVar9 = puVar9 + -8;
          } while (uVar13 != 0);
        }
      }
    }
    else if ((char)param_2[4] == '\x04') {
      puVar12 = (undefined1 *)(*(longlong *)(param_2 + 2) + lVar10);
      if (*(char *)((longlong)param_2 + 0x11) == '\b') {
        puVar9 = puVar12;
        if (uVar14 != 0) {
          do {
            uVar5 = puVar9[-1];
            puVar12[-1] = puVar9[-2];
            puVar12 = puVar12 + -2;
            *puVar12 = uVar5;
            uVar13 = uVar13 - 1;
            puVar9 = puVar9 + -2;
          } while (uVar13 != 0);
        }
      }
      else {
        puVar9 = puVar12;
        if (uVar14 != 0) {
          do {
            puVar16 = puVar12 + -3;
            uVar5 = puVar12[-1];
            uVar6 = puVar12[-2];
            puVar12 = puVar12 + -4;
            puVar9[-1] = *puVar16;
            puVar9[-2] = *puVar12;
            puVar9[-3] = uVar5;
            puVar9[-4] = uVar6;
            uVar13 = uVar13 - 1;
            puVar9 = puVar9 + -4;
          } while (uVar13 != 0);
        }
      }
    }
  }
  if ((*(byte *)(param_1 + 0x16c) & 0x10) != 0) {
    FUN_1e5dd04da20(param_2,*(longlong *)(param_1 + 0x248) + 1);
  }
  if ((*(uint *)(param_1 + 0x16c) & 0x100000) != 0) {
    if (*(code **)(param_1 + 0x148) != (code *)0x0) {
      (**(code **)(param_1 + 0x148))(param_1,param_2,*(longlong *)(param_1 + 0x248) + 1);
    }
    if (*(char *)(param_1 + 0x160) != '\0') {
      *(char *)((longlong)param_2 + 0x11) = *(char *)(param_1 + 0x160);
    }
    if (*(char *)(param_1 + 0x161) != '\0') {
      *(char *)((longlong)param_2 + 0x12) = *(char *)(param_1 + 0x161);
    }
    bVar4 = *(char *)((longlong)param_2 + 0x12) * *(char *)((longlong)param_2 + 0x11);
    *(byte *)((longlong)param_2 + 0x13) = bVar4;
    if (bVar4 < 8) {
      uVar13 = (ulonglong)bVar4 * (ulonglong)*param_2 + 7 >> 3;
    }
    else {
      uVar13 = (ulonglong)(bVar4 >> 3) * (ulonglong)*param_2;
    }
    *(ulonglong *)(param_2 + 2) = uVar13;
  }
  return;
}

