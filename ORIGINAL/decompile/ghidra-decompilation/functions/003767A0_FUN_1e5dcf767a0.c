/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf767a0
 * RVA: 0x3767A0
 * Ghidra symbol: FUN_1e5dcf767a0
 * Signature: undefined FUN_1e5dcf767a0(void)
 */

ulonglong FUN_1e5dcf767a0(longlong param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  code *pcVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  ushort *puVar18;
  longlong lVar19;
  uint uVar20;
  longlong lVar21;
  ushort uVar22;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  uint uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  bool bVar33;
  ulonglong uVar23;
  
  if (((param_1 == 0) || (*(longlong *)(param_1 + 0x80) == 0)) ||
     (lVar6 = *(longlong *)(param_1 + 0x78), lVar6 == 0)) {
    return 0x23;
  }
  if ((*(longlong *)(lVar6 + 0xf0) == 0) || ((*(byte *)(*(longlong *)(lVar6 + 0xf0) + 8) & 1) == 0))
  {
    *(undefined8 *)(lVar6 + 0x78) = 0;
  }
  else {
    if (*(longlong *)(lVar6 + 0x78) != 0) {
      (**(code **)(*(longlong *)(*(longlong *)(lVar6 + 8) + 0x98) + 0x10))();
    }
    *(undefined8 *)(lVar6 + 0x78) = 0;
    puVar1 = (uint *)(*(longlong *)(lVar6 + 0xf0) + 8);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  uVar23 = 0;
  *(undefined4 *)(lVar6 + 0x18) = 0;
  puVar18 = (ushort *)(lVar6 + 0x98);
  *(undefined8 *)(lVar6 + 0x30) = 0;
  *(undefined8 *)(lVar6 + 0x38) = 0;
  *(undefined8 *)(lVar6 + 0x40) = 0;
  *(undefined8 *)(lVar6 + 0x48) = 0;
  puVar18[0] = 0;
  puVar18[1] = 0;
  puVar18[2] = 0;
  puVar18[3] = 0;
  *(undefined8 *)(lVar6 + 0xa0) = 0;
  *(undefined8 *)(lVar6 + 0xa8) = 0;
  *(undefined8 *)(lVar6 + 0xb0) = 0;
  *(undefined8 *)(lVar6 + 0xb8) = 0;
  *(undefined8 *)(lVar6 + 0x68) = 0;
  *(undefined4 *)(lVar6 + 0x70) = 0;
  *(undefined1 *)(lVar6 + 0x82) = 0;
  *(undefined8 *)(lVar6 + 0x90) = 0;
  *(undefined4 *)(lVar6 + 0xc0) = 0;
  *(undefined8 *)(lVar6 + 200) = 0;
  *(undefined8 *)(lVar6 + 0xd0) = 0;
  *(undefined4 *)(lVar6 + 0xd8) = 0;
  if ((*(uint *)(*(longlong *)(lVar6 + 8) + 8) & 0x10000) == 0) {
    *(undefined8 *)(lVar6 + 0xe8) = 0;
  }
  else if ((*(byte *)(*(longlong *)(lVar6 + 0xf0) + 8) & 2) != 0) {
    plVar8 = *(longlong **)(lVar6 + 0xe8);
    if (*plVar8 != 0) {
      (**(code **)(*(longlong *)(*(longlong *)(lVar6 + 8) + 0x98) + 0x10))();
    }
    *plVar8 = 0;
    puVar1 = (uint *)(*(longlong *)(lVar6 + 0xf0) + 8);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  *(undefined8 *)(lVar6 + 0x5c) = 0;
  *(undefined8 *)(lVar6 + 0x50) = 0;
  *(undefined4 *)(lVar6 + 0x58) = 0;
  *(undefined8 *)(lVar6 + 0xdc) = 0;
  puVar7 = *(undefined8 **)(param_1 + 0x90);
  plVar8 = *(longlong **)(puVar7[1] + 0x130);
  if ((*(short *)(*(longlong *)(param_1 + 0x80) + 0x18) == 0) ||
     (*(short *)(*(longlong *)(param_1 + 0x80) + 0x1a) == 0)) {
    param_3 = param_3 | 1;
  }
  uVar15 = param_3 | 0x801;
  if ((param_3 >> 10 & 1) == 0) {
    uVar15 = param_3;
  }
  if ((uVar15 & 1) != 0) {
    uVar15 = uVar15 & 0xfffffffb | 10;
  }
  uVar11 = uVar15 & 0xfffffffb;
  if ((uVar15 >> 0x16 & 1) == 0) {
    uVar11 = uVar15;
  }
  if (((plVar8 == (longlong *)0x0) || ((uVar11 & 0x8002) != 0)) ||
     ((*(uint *)(param_1 + 8) & 0x2001) != 1)) goto LAB_1e5dcf7697e;
  if ((uVar11 >> 0xb & 1) == 0) {
    iVar12 = **(int **)(param_1 + 0xd0);
    if ((*(int **)(param_1 + 0xd0))[2] == 0) {
      if (iVar12 != 0) goto LAB_1e5dcf769dc;
    }
    else if (iVar12 == 0) goto LAB_1e5dcf769dc;
LAB_1e5dcf7697e:
    uVar15 = (**(code **)(puVar7[3] + 0x78))(lVar6,*(undefined8 *)(param_1 + 0x80),param_2,uVar11);
    if (uVar15 != 0) {
      return (ulonglong)uVar15;
    }
    uVar32 = 0;
    if (*(int *)(lVar6 + 0x60) == 0x6f75746c) {
      if (puVar18 == (ushort *)0x0) {
        return 0x14;
      }
      uVar22 = *(ushort *)(lVar6 + 0x9a);
      uVar3 = *puVar18;
      if (uVar22 == 0) {
        bVar33 = uVar3 == 0;
      }
      else {
        if (uVar3 == 0) {
          return 0x14;
        }
        uVar15 = 0xffffffff;
        if (uVar3 != 0) {
          puVar18 = *(ushort **)(lVar6 + 0xb0);
          uVar32 = uVar23;
          do {
            if ((int)(uint)*puVar18 <= (int)uVar15) {
              return 0x14;
            }
            uVar15 = (uint)*puVar18;
            if (uVar22 <= uVar15) {
              return 0x14;
            }
            uVar32 = uVar32 + 1;
            puVar18 = puVar18 + 1;
          } while ((longlong)uVar32 < (longlong)(ulonglong)uVar3);
        }
        bVar33 = uVar15 == uVar22 - 1;
      }
      if (!bVar33) {
        return 0x14;
      }
      uVar32 = uVar23;
      if ((uVar11 & 2) == 0) {
        uVar15 = *(uint *)(lVar6 + 0x44);
        uVar4 = *(uint *)(lVar6 + 0x38);
        uVar24 = uVar15 & 0xffffffc0;
        *(uint *)(lVar6 + 0x44) = uVar24;
        uVar27 = uVar4 & 0xffffffc0;
        uVar5 = *(uint *)(lVar6 + 0x48);
        uVar30 = uVar5 & 0xffffffc0;
        *(uint *)(lVar6 + 0x38) = uVar27;
        *(uint *)(lVar6 + 0x48) = uVar30;
        uVar20 = *(int *)(lVar6 + 0x3c) + 0x3fU & 0xffffffc0;
        if ((uVar11 & 0x10) == 0) {
          iVar16 = uVar20 - (*(int *)(lVar6 + 0x3c) - *(int *)(lVar6 + 0x34) & 0xffffffc0U);
          iVar12 = (uVar4 + 0x3f + *(int *)(lVar6 + 0x30) & 0xffffffc0) - uVar27;
        }
        else {
          iVar16 = (*(int *)(lVar6 + 0x34) + 0x3f + uVar5 & 0xffffffc0) - uVar30;
          iVar12 = (uVar15 + 0x3f + *(int *)(lVar6 + 0x30) & 0xffffffc0) - uVar24;
        }
        *(int *)(lVar6 + 0x30) = iVar12;
        *(uint *)(lVar6 + 0x3c) = uVar20;
        *(int *)(lVar6 + 0x34) = iVar16;
        *(uint *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + 0x20U & 0xffffffc0;
        *(uint *)(lVar6 + 0x4c) = *(int *)(lVar6 + 0x4c) + 0x20U & 0xffffffc0;
        uVar32 = 0;
      }
    }
  }
  else {
LAB_1e5dcf769dc:
    if (((uVar11 & 0x20) == 0) && ((*(uint *)*puVar7 & 0x400) != 0)) {
      pcVar9 = *(code **)((uint *)*puVar7 + 0xc);
      uVar32 = uVar23;
      if (pcVar9 != (code *)0x0) {
        uVar32 = (*pcVar9)(puVar7,"font-format");
      }
      lVar19 = FUN_1e5dd0bde40(uVar32,"Type 1");
      if ((lVar19 == 0) || (*(int *)(puVar7 + 7) != 1)) {
        bVar33 = false;
      }
      else {
        bVar33 = true;
      }
      if (((((uVar11 & 0xf0000) != 0x10000) || ((*(uint *)*puVar7 & 0x800) != 0)) || (bVar33)) &&
         ((((*(byte *)(param_1 + 8) & 8) == 0 || (*(int *)(param_1 + 0x440) == 0)) ||
          ((*(short *)(param_1 + 0x18a) != 0 ||
           ((*(int *)(param_1 + 0x3b0) != 0 || (*(int *)(param_1 + 0x3c0) != 0))))))))
      goto LAB_1e5dcf7697e;
    }
    if ((((((uVar11 >> 0x18 & 1) != 0) || ((*(uint *)(param_1 + 8) & 0x10000) == 0)) ||
         (iVar12 = (**(code **)(puVar7[3] + 0x78))
                             (lVar6,*(undefined8 *)(param_1 + 0x80),param_2,uVar11 | 0x800000),
         iVar12 != 0)) || (uVar32 = 0, *(int *)(lVar6 + 0x60) != 0x53564720)) &&
       ((((*(byte *)(param_1 + 8) & 2) == 0 || ((uVar11 & 8) != 0)) ||
        ((iVar12 = (**(code **)(puVar7[3] + 0x78))
                             (lVar6,*(undefined8 *)(param_1 + 0x80),param_2,uVar11 | 0x4000),
         iVar12 != 0 || (uVar32 = 0, *(int *)(lVar6 + 0x60) != 0x62697473)))))) {
      lVar19 = *(longlong *)(param_1 + 0xd0);
      uVar17 = *(undefined4 *)(lVar19 + 0x18);
      *(undefined4 *)(lVar19 + 0x18) = 0;
      uVar15 = (**(code **)(*(longlong *)(*plVar8 + 0x18) + 0x18))
                         (plVar8,lVar6,*(undefined8 *)(param_1 + 0x80),param_2,uVar11);
      *(undefined4 *)(lVar19 + 0x18) = uVar17;
      uVar32 = (ulonglong)uVar15;
    }
  }
  if ((uVar11 & 0x10) == 0) {
    uVar17 = *(undefined4 *)(lVar6 + 0x40);
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined4 *)(lVar6 + 0x4c);
    uVar17 = 0;
  }
  *(undefined4 *)(lVar6 + 0x58) = uVar17;
  *(undefined4 *)(lVar6 + 0x5c) = uVar13;
  if (((uVar11 >> 0xd & 1) == 0) && ((*(byte *)(param_1 + 8) & 1) != 0)) {
    iVar12 = *(int *)(lVar6 + 0x50);
    lVar19 = *(longlong *)(param_1 + 0x80);
    iVar25 = (iVar12 >> 0x1f & 0xfffffffeU) + 1;
    iVar16 = *(int *)(lVar19 + 0x1c);
    lVar21 = -(longlong)iVar16;
    if (-1 < iVar16) {
      lVar21 = (longlong)iVar16;
    }
    lVar26 = -(longlong)iVar12;
    if (-1 < iVar12) {
      lVar26 = (longlong)iVar12;
    }
    iVar28 = (int)(lVar21 * lVar26 + 0x20U >> 6);
    iVar12 = -iVar25;
    if (-1 < iVar16) {
      iVar12 = iVar25;
    }
    iVar16 = *(int *)(lVar6 + 0x54);
    iVar25 = -iVar28;
    if (-1 < iVar12) {
      iVar25 = iVar28;
    }
    *(int *)(lVar6 + 0x50) = iVar25;
    iVar12 = *(int *)(lVar19 + 0x20);
    iVar25 = (iVar16 >> 0x1f & 0xfffffffeU) + 1;
    lVar19 = -(longlong)iVar12;
    if (-1 < iVar12) {
      lVar19 = (longlong)iVar12;
    }
    lVar21 = -(longlong)iVar16;
    if (-1 < iVar16) {
      lVar21 = (longlong)iVar16;
    }
    iVar28 = (int)(lVar19 * lVar21 + 0x20U >> 6);
    iVar16 = -iVar25;
    if (-1 < iVar12) {
      iVar16 = iVar25;
    }
    iVar12 = -iVar28;
    if (-1 < iVar16) {
      iVar12 = iVar28;
    }
    *(int *)(lVar6 + 0x54) = iVar12;
  }
  if (((uVar11 >> 0xb & 1) != 0) || (piVar10 = *(int **)(param_1 + 0xd0), piVar10[6] == 0))
  goto LAB_1e5dcf76f01;
  lVar19 = *(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 8) + 0x90) + 8);
  uVar31 = *(ulonglong *)(lVar19 + 0x128);
  if ((uVar31 == 0) || (*(int *)(uVar31 + 0x20) != *(int *)(lVar6 + 0x60))) {
    lVar19 = *(longlong *)(lVar19 + 0x118);
    while ((uVar31 = uVar23, lVar19 != 0 &&
           (uVar31 = *(ulonglong *)(lVar19 + 0x10),
           *(int *)(uVar31 + 0x20) != *(int *)(lVar6 + 0x60)))) {
      lVar19 = *(longlong *)(lVar19 + 8);
    }
    if (uVar31 != 0) goto LAB_1e5dcf76dac;
    if (*(int *)(lVar6 + 0x60) == 0x6f75746c) {
      if ((((*(byte *)(piVar10 + 6) & 1) != 0) && (lVar6 != -0x98)) &&
         (piVar14 = *(int **)(lVar6 + 0xa0), piVar14 != (int *)0x0)) {
        piVar2 = piVar14 + (ulonglong)*(ushort *)(lVar6 + 0x9a) * 2;
        for (; piVar14 < piVar2; piVar14 = piVar14 + 2) {
          if (piVar14 != (int *)0x0) {
            lVar21 = (longlong)piVar10[1] * (longlong)piVar14[1];
            lVar26 = (longlong)*piVar10 * (longlong)*piVar14;
            lVar29 = (longlong)piVar10[2] * (longlong)*piVar14;
            lVar19 = (longlong)piVar10[3] * (longlong)piVar14[1];
            *piVar14 = (int)((ulonglong)(lVar21 + (lVar21 >> 0x3f) + 0x8000) >> 0x10) +
                       (int)((ulonglong)(lVar26 + (lVar26 >> 0x3f) + 0x8000) >> 0x10);
            piVar14[1] = (int)((ulonglong)(lVar19 + (lVar19 >> 0x3f) + 0x8000) >> 0x10) +
                         (int)((ulonglong)(lVar29 + (lVar29 >> 0x3f) + 0x8000) >> 0x10);
          }
        }
      }
      if ((*(byte *)(piVar10 + 6) & 2) != 0) {
        iVar12 = piVar10[5];
        iVar16 = piVar10[4];
        if ((lVar6 != -0x98) && (piVar14 = *(int **)(lVar6 + 0xa0), *(short *)(lVar6 + 0x9a) != 0))
        {
          do {
            *piVar14 = *piVar14 + iVar16;
            uVar22 = (short)uVar23 + 1;
            uVar23 = (ulonglong)uVar22;
            piVar14[1] = piVar14[1] + iVar12;
            piVar14 = piVar14 + 2;
          } while (uVar22 < *(ushort *)(lVar6 + 0x9a));
        }
      }
    }
  }
  else {
LAB_1e5dcf76dac:
    uVar15 = (**(code **)(*(longlong *)(uVar31 + 0x18) + 0x48))(uVar31,lVar6,piVar10,piVar10 + 4);
    uVar32 = (ulonglong)uVar15;
  }
  FUN_1e5dcf7aee0(lVar6 + 0x58,piVar10);
LAB_1e5dcf76f01:
  *(undefined4 *)(lVar6 + 0x18) = param_2;
  *(uint *)(*(longlong *)(lVar6 + 0xf0) + 0x30) = uVar11;
  if ((((int)uVar32 == 0) && ((uVar11 & 1) == 0)) &&
     ((*(int *)(lVar6 + 0x60) != 0x62697473 && (*(int *)(lVar6 + 0x60) != 0x636f6d70)))) {
    uVar15 = (int)uVar11 >> 0x10 & 0xf;
    if ((uVar15 == 0) && (uVar15 = 0, (uVar11 >> 0xc & 1) != 0)) {
      uVar15 = 2;
    }
    if ((uVar11 & 4) == 0) {
      FUN_1e5dcf7c0f0(lVar6,uVar15,0);
    }
    else if (*(longlong *)(lVar6 + 8) == 0) {
      uVar32 = 6;
    }
    else {
      uVar15 = FUN_1e5dcf79350(*(undefined8 *)(*(longlong *)(*(longlong *)(lVar6 + 8) + 0x90) + 8),
                               lVar6,uVar15);
      uVar32 = (ulonglong)uVar15;
    }
  }
  return uVar32;
}

