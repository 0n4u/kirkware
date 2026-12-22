/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd64730
 * RVA: 0x164730
 * Ghidra symbol: FUN_1e5dcd64730
 * Signature: undefined FUN_1e5dcd64730(void)
 */

undefined8 FUN_1e5dcd64730(undefined4 *param_1,byte *param_2,longlong param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  ushort *puVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  
  uVar13 = param_1[10];
  pbVar1 = param_2 + param_3;
  lVar10 = *(longlong *)(param_1 + 4);
  uVar4 = param_1[0x12];
  uVar7 = (ulonglong)uVar4;
  uVar15 = 1;
  uVar11 = param_1[0x10];
  uVar6 = 1;
  uVar2 = param_1[0xb];
  uVar8 = (1 << ((byte)param_1[2] & 0x1f)) - 1U & uVar11;
  if (uVar13 < 0x1000000) {
    if (pbVar1 <= param_2) {
      return 0;
    }
    uVar2 = uVar2 << 8 | (uint)*param_2;
    uVar13 = uVar13 << 8;
    param_2 = param_2 + 1;
  }
  uVar3 = (uVar13 >> 0xb) *
          (uint)*(ushort *)(lVar10 + ((ulonglong)(uVar4 << 4) + (ulonglong)uVar8) * 2);
  if (uVar2 < uVar3) {
    lVar10 = lVar10 + 0xe6c;
    if ((param_1[0x11] != 0) || (uVar11 != 0)) {
      lVar5 = *(longlong *)(param_1 + 0xc);
      if (lVar5 == 0) {
        lVar5 = *(longlong *)(param_1 + 0xe);
      }
      lVar10 = lVar10 + (ulonglong)
                        (((uint)(*(byte *)(*(longlong *)(param_1 + 6) + -1 + lVar5) >>
                                (8 - (byte)*param_1 & 0x1f)) +
                         (((1 << ((byte)param_1[1] & 0x1f)) - 1U & uVar11) <<
                         ((byte)*param_1 & 0x1f))) * 0x300) * 2;
    }
    lVar5 = 0;
    if (uVar4 < 7) {
      uVar7 = 1;
      do {
        if (uVar3 < 0x1000000) {
          if (pbVar1 <= param_2) {
            return 0;
          }
          uVar2 = uVar2 << 8 | (uint)*param_2;
          uVar3 = uVar3 << 8;
          param_2 = param_2 + 1;
        }
        uVar4 = (uVar3 >> 0xb) * (uint)*(ushort *)(lVar10 + uVar7 * 2);
        uVar13 = (int)uVar7 * 2;
        if (uVar4 <= uVar2) {
          uVar13 = uVar13 + 1;
          uVar2 = uVar2 - uVar4;
          uVar4 = uVar3 - uVar4;
        }
        uVar3 = uVar4;
        uVar7 = (ulonglong)uVar13;
      } while (uVar13 < 0x100);
      uVar14 = 1;
    }
    else {
      if (*(ulonglong *)(param_1 + 0xc) < (ulonglong)(uint)param_1[0x13]) {
        lVar5 = *(longlong *)(param_1 + 0xe);
      }
      uVar4 = 0x100;
      uVar7 = 1;
      uVar13 = (uint)*(byte *)((*(ulonglong *)(param_1 + 0xc) - (ulonglong)(uint)param_1[0x13]) +
                               lVar5 + *(longlong *)(param_1 + 6));
      do {
        uVar13 = uVar13 * 2;
        uVar11 = uVar4 & uVar13;
        if (uVar3 < 0x1000000) {
          if (pbVar1 <= param_2) {
            return 0;
          }
          uVar2 = uVar2 << 8 | (uint)*param_2;
          uVar3 = uVar3 << 8;
          param_2 = param_2 + 1;
        }
        uVar8 = (uVar3 >> 0xb) * (uint)*(ushort *)(lVar10 + (uVar7 + uVar11 + (ulonglong)uVar4) * 2)
        ;
        uVar6 = (int)uVar7 * 2;
        if (uVar2 < uVar8) {
          uVar11 = ~uVar11;
          uVar3 = uVar8;
        }
        else {
          uVar3 = uVar3 - uVar8;
          uVar6 = uVar6 + 1;
          uVar2 = uVar2 - uVar8;
        }
        uVar7 = (ulonglong)uVar6;
        uVar4 = uVar4 & uVar11;
      } while (uVar6 < 0x100);
      uVar14 = 1;
    }
    goto LAB_1e5dcd64d41;
  }
  uVar13 = uVar13 - uVar3;
  uVar2 = uVar2 - uVar3;
  if (uVar13 < 0x1000000) {
    if (pbVar1 <= param_2) {
      return 0;
    }
    uVar2 = uVar2 * 0x100 | (uint)*param_2;
    uVar13 = uVar13 * 0x100;
    param_2 = param_2 + 1;
  }
  iVar12 = 0;
  uVar11 = (uVar13 >> 0xb) * (uint)*(ushort *)(lVar10 + 0x180 + uVar7 * 2);
  if (uVar2 < uVar11) {
    puVar9 = (ushort *)(lVar10 + 0x664);
    uVar13 = 0;
    uVar14 = 2;
  }
  else {
    uVar13 = uVar13 - uVar11;
    uVar2 = uVar2 - uVar11;
    uVar14 = 3;
    if (uVar13 < 0x1000000) {
      if (pbVar1 <= param_2) {
        return 0;
      }
      uVar2 = uVar2 * 0x100 | (uint)*param_2;
      uVar13 = uVar13 * 0x100;
      param_2 = param_2 + 1;
    }
    uVar3 = (uVar13 >> 0xb) * (uint)*(ushort *)(lVar10 + 0x198 + uVar7 * 2);
    if (uVar2 < uVar3) {
      if (uVar3 < 0x1000000) {
        if (pbVar1 <= param_2) {
          return 0;
        }
        uVar2 = uVar2 << 8 | (uint)*param_2;
        uVar3 = uVar3 * 0x100;
        param_2 = param_2 + 1;
      }
      uVar13 = (uVar3 >> 0xb) *
               (uint)*(ushort *)(lVar10 + 0x1e0 + ((ulonglong)(uVar4 << 4) + (ulonglong)uVar8) * 2);
      if (uVar2 < uVar13) {
        if ((uVar13 < 0x1000000) && (pbVar1 <= param_2)) {
          return 0;
        }
        return 3;
      }
LAB_1e5dcd64ab1:
      uVar11 = uVar3 - uVar13;
      uVar2 = uVar2 - uVar13;
    }
    else {
      uVar13 = uVar13 - uVar3;
      uVar2 = uVar2 - uVar3;
      if (uVar13 < 0x1000000) {
        if (pbVar1 <= param_2) {
          return 0;
        }
        uVar2 = uVar2 * 0x100 | (uint)*param_2;
        uVar13 = uVar13 * 0x100;
        param_2 = param_2 + 1;
      }
      uVar11 = (uVar13 >> 0xb) * (uint)*(ushort *)(lVar10 + 0x1b0 + uVar7 * 2);
      if (uVar11 <= uVar2) {
        uVar3 = uVar13 - uVar11;
        uVar2 = uVar2 - uVar11;
        if (uVar3 < 0x1000000) {
          if (pbVar1 <= param_2) {
            return 0;
          }
          uVar2 = uVar2 * 0x100 | (uint)*param_2;
          uVar3 = uVar3 * 0x100;
          param_2 = param_2 + 1;
        }
        uVar11 = (uVar3 >> 0xb) * (uint)*(ushort *)(lVar10 + 0x1c8 + uVar7 * 2);
        uVar13 = uVar11;
        if (uVar11 <= uVar2) goto LAB_1e5dcd64ab1;
      }
    }
    uVar13 = 0xc;
    puVar9 = (ushort *)(lVar10 + 0xa68);
  }
  if (uVar11 < 0x1000000) {
    if (pbVar1 <= param_2) {
      return 0;
    }
    uVar2 = uVar2 << 8 | (uint)*param_2;
    uVar11 = uVar11 << 8;
    param_2 = param_2 + 1;
  }
  uVar4 = (uVar11 >> 0xb) * (uint)*puVar9;
  if (uVar2 < uVar4) {
    uVar11 = 8;
    puVar9 = puVar9 + (ulonglong)(uVar8 * 8) + 2;
  }
  else {
    uVar11 = uVar11 - uVar4;
    uVar2 = uVar2 - uVar4;
    if (uVar11 < 0x1000000) {
      if (pbVar1 <= param_2) {
        return 0;
      }
      uVar2 = uVar2 * 0x100 | (uint)*param_2;
      uVar11 = uVar11 * 0x100;
      param_2 = param_2 + 1;
    }
    uVar3 = (uVar11 >> 0xb) * (uint)puVar9[1];
    if (uVar2 < uVar3) {
      uVar11 = 8;
      puVar9 = puVar9 + (ulonglong)(uVar8 * 8) + 0x82;
      iVar12 = 8;
      uVar4 = uVar3;
    }
    else {
      uVar4 = uVar11 - uVar3;
      puVar9 = puVar9 + 0x102;
      uVar2 = uVar2 - uVar3;
      iVar12 = 0x10;
      uVar11 = 0x100;
    }
  }
  do {
    if (uVar4 < 0x1000000) {
      if (pbVar1 <= param_2) {
        return 0;
      }
      uVar2 = uVar2 << 8 | (uint)*param_2;
      uVar4 = uVar4 << 8;
      param_2 = param_2 + 1;
    }
    uVar3 = (uVar4 >> 0xb) * (uint)puVar9[uVar6];
    uVar6 = uVar6 * 2;
    if (uVar3 <= uVar2) {
      uVar6 = uVar6 + 1;
      uVar2 = uVar2 - uVar3;
      uVar3 = uVar4 - uVar3;
    }
    uVar4 = uVar3;
  } while (uVar6 < uVar11);
  uVar6 = uVar6 + (iVar12 - uVar11);
  if (uVar13 < 4) {
    uVar7 = 1;
    uVar13 = 3;
    if (uVar6 < 4) {
      uVar13 = uVar6;
    }
    do {
      uVar4 = uVar3;
      if (uVar3 < 0x1000000) {
        if (pbVar1 <= param_2) {
          return 0;
        }
        uVar2 = uVar2 << 8 | (uint)*param_2;
        uVar4 = uVar3 << 8;
        param_2 = param_2 + 1;
      }
      uVar3 = (uVar4 >> 0xb) *
              (uint)*(ushort *)((ulonglong)(uVar13 << 6) * 2 + lVar10 + 0x360 + uVar7 * 2);
      uVar11 = (int)uVar7 * 2;
      if (uVar3 <= uVar2) {
        uVar11 = uVar11 + 1;
        uVar2 = uVar2 - uVar3;
        uVar3 = uVar4 - uVar3;
      }
      uVar7 = (ulonglong)uVar11;
    } while (uVar11 < 0x40);
    uVar11 = uVar11 - 0x40;
    if (3 < uVar11) {
      iVar12 = (uVar11 >> 1) - 1;
      if (uVar11 < 0xe) {
        lVar10 = lVar10 + 0x55e +
                 ((ulonglong)((uVar11 & 1 | 2) << ((byte)iVar12 & 0x1f)) - (ulonglong)uVar11) * 2;
      }
      else {
        iVar12 = (uVar11 >> 1) - 5;
        do {
          if (uVar3 < 0x1000000) {
            if (pbVar1 <= param_2) {
              return 0;
            }
            uVar2 = uVar2 << 8 | (uint)*param_2;
            uVar3 = uVar3 << 8;
            param_2 = param_2 + 1;
          }
          uVar3 = uVar3 >> 1;
          uVar2 = uVar2 - (0xffffffffU - ((int)(uVar2 - uVar3) >> 0x1f) & uVar3);
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        lVar10 = lVar10 + 0x644;
        iVar12 = 4;
      }
      do {
        uVar13 = uVar3;
        if (uVar3 < 0x1000000) {
          if (pbVar1 <= param_2) {
            return 0;
          }
          uVar2 = uVar2 << 8 | (uint)*param_2;
          uVar13 = uVar3 << 8;
          param_2 = param_2 + 1;
        }
        uVar3 = (uVar13 >> 0xb) * (uint)*(ushort *)(lVar10 + uVar15 * 2);
        uVar4 = (int)uVar15 * 2;
        if (uVar3 <= uVar2) {
          uVar4 = uVar4 + 1;
          uVar2 = uVar2 - uVar3;
          uVar3 = uVar13 - uVar3;
        }
        uVar15 = (ulonglong)uVar4;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
  }
LAB_1e5dcd64d41:
  if ((uVar3 < 0x1000000) && (pbVar1 <= param_2)) {
    uVar14 = 0;
  }
  return uVar14;
}

