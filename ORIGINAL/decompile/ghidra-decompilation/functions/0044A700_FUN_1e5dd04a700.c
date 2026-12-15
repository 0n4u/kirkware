/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04a700
 * RVA: 0x44A700
 * Ghidra symbol: FUN_1e5dd04a700
 * Signature: undefined FUN_1e5dd04a700(void)
 */

void FUN_1e5dd04a700(uint *param_1,byte *param_2,longlong param_3)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  byte bVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  byte *pbVar14;
  
  bVar1 = *(byte *)((longlong)param_1 + 0x11);
  lVar5 = *(longlong *)(param_3 + 0x2c8);
  lVar6 = *(longlong *)(param_3 + 0x2d0);
  uVar4 = *param_1;
  uVar12 = (ulonglong)uVar4;
  if (((bVar1 < 9) && (lVar5 != 0)) || ((bVar1 == 0x10 && (lVar6 != 0)))) {
    cVar2 = (char)param_1[4];
    bVar8 = (byte)*(undefined4 *)(param_3 + 0x2c0);
    if (cVar2 == '\0') {
      if ((bVar1 == 2) && (uVar4 != 0)) {
        uVar9 = (ulonglong)((uVar4 - 1 >> 2) + 1);
        pbVar14 = param_2;
        do {
          uVar11 = (uint)*pbVar14;
          uVar7 = *pbVar14 & 0xc;
          uVar10 = uVar11 & 0x30;
          uVar13 = uVar11 & 3;
          uVar11 = uVar11 & 0xc0;
          *pbVar14 = (byte)((byte)(*(byte *)((ulonglong)
                                             ((uVar7 * 4 | uVar7) << 2 | uVar7 >> 2 | uVar7) + lVar5
                                            ) & 0xcf |
                                  *(byte *)((ulonglong)
                                            (((uVar13 * 4 | uVar13) << 2 | uVar13) << 2 | uVar13) +
                                           lVar5) >> 2) >> 2 |
                           *(byte *)((ulonglong)(uVar10 * 4 | (uVar10 >> 2 | uVar10) >> 2 | uVar10)
                                    + lVar5) & 0xc3) >> 2 |
                     *(byte *)((ulonglong)(((uVar11 >> 2 | uVar11) >> 2 | uVar11) >> 2 | uVar11) +
                              lVar5) & 0xc0;
          uVar9 = uVar9 - 1;
          pbVar14 = pbVar14 + 1;
        } while (uVar9 != 0);
      }
      cVar2 = *(char *)((longlong)param_1 + 0x11);
      if (cVar2 == '\x04') {
        if (uVar4 != 0) {
          uVar12 = (ulonglong)((uVar4 - 1 >> 1) + 1);
          do {
            bVar1 = *param_2;
            *param_2 = *(byte *)((ulonglong)((bVar1 & 0xf) << 4 | bVar1 & 0xf) + lVar5) >> 4 |
                       *(byte *)((ulonglong)((uint)(bVar1 >> 4) | bVar1 & 0xf0) + lVar5) & 0xf0;
            uVar12 = uVar12 - 1;
            param_2 = param_2 + 1;
          } while (uVar12 != 0);
          return;
        }
      }
      else if (cVar2 == '\b') {
        if (uVar4 != 0) {
          do {
            *param_2 = *(byte *)((ulonglong)*param_2 + lVar5);
            uVar12 = uVar12 - 1;
            param_2 = param_2 + 1;
          } while (uVar12 != 0);
          return;
        }
      }
      else if ((cVar2 == '\x10') && (uVar4 != 0)) {
        do {
          uVar3 = *(undefined2 *)
                   (*(longlong *)(lVar6 + (ulonglong)(param_2[1] >> (bVar8 & 0x3f)) * 8) +
                   (ulonglong)*param_2 * 2);
          param_2[1] = (byte)uVar3;
          *param_2 = (byte)((ushort)uVar3 >> 8);
          uVar12 = uVar12 - 1;
          param_2 = param_2 + 2;
        } while (uVar12 != 0);
      }
    }
    else if (cVar2 == '\x02') {
      if (bVar1 == 8) {
        if (uVar4 != 0) {
          do {
            *param_2 = *(byte *)((ulonglong)*param_2 + lVar5);
            param_2[1] = *(byte *)((ulonglong)param_2[1] + lVar5);
            param_2[2] = *(byte *)((ulonglong)param_2[2] + lVar5);
            uVar12 = uVar12 - 1;
            param_2 = param_2 + 3;
          } while (uVar12 != 0);
          return;
        }
      }
      else if (uVar4 != 0) {
        do {
          uVar3 = *(undefined2 *)
                   (*(longlong *)(lVar6 + (ulonglong)(param_2[1] >> (bVar8 & 0x3f)) * 8) +
                   (ulonglong)*param_2 * 2);
          param_2[1] = (byte)uVar3;
          *param_2 = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(longlong *)(lVar6 + (ulonglong)(param_2[3] >> (bVar8 & 0x3f)) * 8) +
                   (ulonglong)param_2[2] * 2);
          param_2[3] = (byte)uVar3;
          param_2[2] = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(longlong *)(lVar6 + (ulonglong)(param_2[5] >> (bVar8 & 0x3f)) * 8) +
                   (ulonglong)param_2[4] * 2);
          param_2[5] = (byte)uVar3;
          param_2[4] = (byte)((ushort)uVar3 >> 8);
          uVar12 = uVar12 - 1;
          param_2 = param_2 + 6;
        } while (uVar12 != 0);
        return;
      }
    }
    else if (cVar2 == '\x04') {
      if (bVar1 == 8) {
        if (uVar4 != 0) {
          do {
            *param_2 = *(byte *)((ulonglong)*param_2 + lVar5);
            uVar12 = uVar12 - 1;
            param_2 = param_2 + 2;
          } while (uVar12 != 0);
          return;
        }
      }
      else if (uVar4 != 0) {
        do {
          uVar3 = *(undefined2 *)
                   (*(longlong *)(lVar6 + (ulonglong)(param_2[1] >> (bVar8 & 0x3f)) * 8) +
                   (ulonglong)*param_2 * 2);
          param_2[1] = (byte)uVar3;
          *param_2 = (byte)((ushort)uVar3 >> 8);
          uVar12 = uVar12 - 1;
          param_2 = param_2 + 4;
        } while (uVar12 != 0);
        return;
      }
    }
    else if (cVar2 == '\x06') {
      if (bVar1 == 8) {
        if (uVar4 != 0) {
          do {
            *param_2 = *(byte *)((ulonglong)*param_2 + lVar5);
            param_2[1] = *(byte *)((ulonglong)param_2[1] + lVar5);
            param_2[2] = *(byte *)((ulonglong)param_2[2] + lVar5);
            uVar12 = uVar12 - 1;
            param_2 = param_2 + 4;
          } while (uVar12 != 0);
          return;
        }
      }
      else if (uVar4 != 0) {
        do {
          uVar3 = *(undefined2 *)
                   (*(longlong *)(lVar6 + (ulonglong)(param_2[1] >> (bVar8 & 0x3f)) * 8) +
                   (ulonglong)*param_2 * 2);
          *param_2 = (byte)((ushort)uVar3 >> 8);
          param_2[1] = (byte)uVar3;
          uVar3 = *(undefined2 *)
                   (*(longlong *)(lVar6 + (ulonglong)(param_2[3] >> (bVar8 & 0x3f)) * 8) +
                   (ulonglong)param_2[2] * 2);
          param_2[2] = (byte)((ushort)uVar3 >> 8);
          param_2[3] = (byte)uVar3;
          uVar3 = *(undefined2 *)
                   (*(longlong *)(lVar6 + (ulonglong)(param_2[5] >> (bVar8 & 0x3f)) * 8) +
                   (ulonglong)param_2[4] * 2);
          param_2[5] = (byte)uVar3;
          param_2[4] = (byte)((ushort)uVar3 >> 8);
          uVar12 = uVar12 - 1;
          param_2 = param_2 + 8;
        } while (uVar12 != 0);
        return;
      }
    }
  }
  return;
}

