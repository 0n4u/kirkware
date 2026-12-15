/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdc9b0
 * RVA: 0x3DC9B0
 * Ghidra symbol: FUN_1e5dcfdc9b0
 * Signature: undefined FUN_1e5dcfdc9b0(void)
 */

undefined8 FUN_1e5dcfdc9b0(undefined8 *param_1,uint *param_2,int param_3,int param_4)

{
  byte bVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_res8;
  int local_64;
  uint local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  uint uVar4;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x21;
  }
  if ((param_2 != (uint *)0x0) && (*(longlong *)(param_2 + 4) != 0)) {
    local_res8 = param_3 + 0x20 >> 6;
    local_64 = param_4 + 0x20 >> 6;
    if (local_res8 == 0) {
      if (local_64 == 0) {
        return 0;
      }
    }
    else if (local_res8 < 0) {
      return 6;
    }
    if (-1 < local_64) {
      switch(*(undefined1 *)((longlong)param_2 + 0x1a)) {
      case 1:
        if (8 < local_res8) {
          local_res8 = 8;
        }
        break;
      case 3:
      case 4:
        local_50 = 0;
        uStack_48 = 0;
        local_30 = 0;
        local_40 = 0;
        uStack_38 = 0;
        uVar6 = FUN_1e5dcfdc2f0(param_1,param_2,&local_50,1);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        FUN_1e5dcf7cd10(*param_1,*(undefined8 *)(param_2 + 4));
        *(undefined8 *)param_2 = local_50;
        *(undefined8 *)(param_2 + 2) = uStack_48;
        *(undefined8 *)(param_2 + 4) = local_40;
        *(undefined8 *)(param_2 + 6) = uStack_38;
        *(undefined8 *)(param_2 + 8) = local_30;
        break;
      case 5:
        local_res8 = local_res8 * 3;
        break;
      case 6:
        local_64 = local_64 * 3;
        break;
      case 7:
        return 0;
      }
      uVar6 = FUN_1e5dcfdcf00(*param_1,param_2,local_res8,local_64);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      uVar7 = param_2[2];
      if ((int)uVar7 < 1) {
        uVar7 = -uVar7;
        uVar8 = (ulonglong)((*param_2 - 1) * uVar7);
      }
      else {
        uVar8 = (ulonglong)(int)(uVar7 * local_64);
      }
      pbVar9 = (byte *)(uVar8 + *(longlong *)(param_2 + 4));
      local_60 = 0;
      uVar4 = 0;
      if (*param_2 != 0) {
        do {
          iVar13 = uVar7 - 1;
          if (-1 < (longlong)(int)uVar7 + -1) {
            pbVar10 = pbVar9 + (longlong)(int)uVar7 + -1;
            iVar14 = 8 - iVar13;
            do {
              iVar13 = iVar13 + -1;
              bVar1 = *pbVar10;
              iVar12 = 1;
              if (0 < local_res8) {
                uVar4 = (uint)bVar1;
                iVar11 = iVar13;
                do {
                  if (*(char *)((longlong)param_2 + 0x1a) == '\x01') {
                    bVar3 = (byte)uVar4 | bVar1 >> ((byte)iVar12 & 0x1f);
                    uVar4 = (uint)bVar3;
                    *pbVar10 = bVar3;
                    if (pbVar10 != pbVar9 && -1 < -(longlong)pbVar9 + (longlong)pbVar10) {
                      bVar3 = pbVar10[-1] << ((char)iVar14 + (char)iVar11 & 0x1fU) | bVar3;
                      uVar4 = (uint)bVar3;
                      *pbVar10 = bVar3;
                    }
                  }
                  else {
                    if (iVar11 < 0) break;
                    if ((int)((ushort)param_2[6] - 1) < (int)(uVar4 + pbVar9[iVar11])) {
                      *pbVar10 = (char)(ushort)param_2[6] - 1;
                      break;
                    }
                    bVar3 = (byte)uVar4 + pbVar9[iVar11];
                    uVar4 = (uint)bVar3;
                    *pbVar10 = bVar3;
                    if ((uint)bVar3 == (ushort)param_2[6] - 1) break;
                  }
                  iVar12 = iVar12 + 1;
                  iVar11 = iVar11 + -1;
                } while (iVar12 <= local_res8);
              }
              pbVar10 = pbVar10 + -1;
              iVar14 = iVar14 + 1;
            } while (-1 < -(longlong)pbVar9 + (longlong)pbVar10);
          }
          iVar13 = 1;
          if (0 < local_64) {
            do {
              uVar4 = param_2[2];
              iVar14 = 0;
              pbVar10 = pbVar9 + -(longlong)(int)(iVar13 * uVar4);
              if (0 < (int)uVar7) {
                if ((7 < uVar7) &&
                   ((pbVar9 + (int)(uVar7 - 1) < pbVar10 || (pbVar10 + (int)(uVar7 - 1) < pbVar9))))
                {
                  iVar14 = 0;
                  if (uVar7 < 0x40) {
LAB_1e5dcfdcd2f:
                    uVar5 = uVar7 & 0x80000007;
                    if ((int)uVar5 < 0) {
                      uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
                    }
                    iVar12 = iVar14;
                    do {
                      iVar14 = iVar12 + 8;
                      *(ulonglong *)(pbVar10 + iVar12) =
                           *(ulonglong *)(pbVar9 + iVar12) | *(ulonglong *)(pbVar10 + iVar12);
                      iVar12 = iVar14;
                    } while (iVar14 < (int)(uVar7 - uVar5));
                  }
                  else {
                    uVar5 = uVar7 & 0x8000003f;
                    if ((int)uVar5 < 0) {
                      uVar5 = (uVar5 - 1 | 0xffffffc0) + 1;
                    }
                    iVar12 = 0;
                    do {
                      iVar14 = iVar12 + 0x40;
                      uVar8 = *(ulonglong *)((longlong)(pbVar10 + iVar12) + 8);
                      uVar2 = *(ulonglong *)((longlong)(pbVar9 + iVar12) + 8);
                      *(ulonglong *)(pbVar10 + iVar12) =
                           *(ulonglong *)(pbVar9 + iVar12) | *(ulonglong *)(pbVar10 + iVar12);
                      *(ulonglong *)((longlong)(pbVar10 + iVar12) + 8) = uVar2 | uVar8;
                      uVar8 = *(ulonglong *)((longlong)(pbVar10 + (longlong)iVar12 + 0x10) + 8);
                      uVar2 = *(ulonglong *)((longlong)(pbVar9 + (longlong)iVar12 + 0x10) + 8);
                      *(ulonglong *)(pbVar10 + (longlong)iVar12 + 0x10) =
                           *(ulonglong *)(pbVar9 + (longlong)iVar12 + 0x10) |
                           *(ulonglong *)(pbVar10 + (longlong)iVar12 + 0x10);
                      *(ulonglong *)((longlong)(pbVar10 + (longlong)iVar12 + 0x10) + 8) =
                           uVar2 | uVar8;
                      uVar8 = *(ulonglong *)((longlong)(pbVar10 + (longlong)iVar12 + 0x20) + 8);
                      uVar2 = *(ulonglong *)((longlong)(pbVar9 + (longlong)iVar12 + 0x20) + 8);
                      *(ulonglong *)(pbVar10 + (longlong)iVar12 + 0x20) =
                           *(ulonglong *)(pbVar9 + (longlong)iVar12 + 0x20) |
                           *(ulonglong *)(pbVar10 + (longlong)iVar12 + 0x20);
                      *(ulonglong *)((longlong)(pbVar10 + (longlong)iVar12 + 0x20) + 8) =
                           uVar2 | uVar8;
                      uVar8 = *(ulonglong *)((longlong)(pbVar10 + (longlong)iVar12 + 0x30) + 8);
                      uVar2 = *(ulonglong *)((longlong)(pbVar9 + (longlong)iVar12 + 0x30) + 8);
                      *(ulonglong *)(pbVar10 + (longlong)iVar12 + 0x30) =
                           *(ulonglong *)(pbVar9 + (longlong)iVar12 + 0x30) |
                           *(ulonglong *)(pbVar10 + (longlong)iVar12 + 0x30);
                      *(ulonglong *)((longlong)(pbVar10 + (longlong)iVar12 + 0x30) + 8) =
                           uVar2 | uVar8;
                      iVar12 = iVar14;
                    } while (iVar14 < (int)(uVar7 - uVar5));
                    if (7 < ((byte)uVar7 & 0x3f)) goto LAB_1e5dcfdcd2f;
                  }
                  if ((int)uVar7 <= iVar14) goto LAB_1e5dcfdcd82;
                }
                pbVar10 = pbVar10 + iVar14;
                uVar8 = (ulonglong)(uVar7 - iVar14);
                do {
                  *pbVar10 = *pbVar10 | pbVar10[(int)(iVar13 * uVar4)];
                  pbVar10 = pbVar10 + 1;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
LAB_1e5dcfdcd82:
              iVar13 = iVar13 + 1;
            } while (iVar13 <= local_64);
          }
          pbVar9 = pbVar9 + (int)param_2[2];
          uVar4 = *param_2;
          local_60 = local_60 + 1;
        } while (local_60 < uVar4);
      }
      param_2[1] = param_2[1] + local_res8;
      *param_2 = uVar4 + local_64;
      return 0;
    }
  }
  return 6;
}

