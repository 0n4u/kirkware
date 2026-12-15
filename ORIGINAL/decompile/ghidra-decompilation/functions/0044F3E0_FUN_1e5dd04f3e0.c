/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04f3e0
 * RVA: 0x44F3E0
 * Ghidra symbol: FUN_1e5dd04f3e0
 * Signature: undefined FUN_1e5dd04f3e0(void)
 */

void FUN_1e5dd04f3e0(longlong param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  byte bVar9;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  byte *pbVar14;
  ulonglong uVar15;
  byte local_res8;
  uint uVar10;
  
  bVar4 = *(byte *)(param_1 + 0x28f);
  lVar11 = 0;
  uVar12 = (ulonglong)*(uint *)(param_1 + 0x218);
  lVar13 = *(longlong *)(param_1 + 0x248) + 1;
  bVar1 = *(byte *)(param_1 + 0x285);
  local_res8 = 0;
  pbVar14 = (byte *)0x0;
  if (bVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"internal row logic error");
  }
  uVar5 = (uint)bVar4;
  if (*(ulonglong *)(param_1 + 0x260) != 0) {
    if (bVar4 < 8) {
      uVar7 = uVar5 * uVar12 + 7 >> 3;
    }
    else {
      uVar7 = (bVar4 >> 3) * uVar12;
    }
    if (*(ulonglong *)(param_1 + 0x260) != uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"internal row size calculation error");
    }
  }
  if (uVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"internal row width error");
  }
  uVar10 = *(uint *)(param_1 + 0x218) * uVar5 & 7;
  bVar9 = (byte)uVar10;
  if (uVar10 != 0) {
    if (bVar4 < 8) {
      uVar7 = uVar12 * uVar5 + 7 >> 3;
    }
    else {
      uVar7 = (bVar4 >> 3) * uVar12;
    }
    pbVar14 = param_2 + (uVar7 - 1);
    local_res8 = *pbVar14;
    if ((*(uint *)(param_1 + 0x16c) & 0x10000) == 0) {
      bVar9 = (byte)(0xff >> bVar9);
    }
    else {
      bVar9 = (byte)(0xff << bVar9);
    }
  }
  if ((((*(char *)(param_1 + 0x284) == '\0') || ((*(uint *)(param_1 + 0x16c) & 2) == 0)) ||
      (5 < bVar1)) || ((param_3 != 0 && ((param_3 != 1 || ((bVar1 & 1) == 0)))))) {
    if (bVar4 < 8) {
      uVar12 = bVar4 * uVar12 + 7 >> 3;
    }
    else {
      uVar12 = (bVar4 >> 3) * uVar12;
    }
    FUN_1e5dd16b4d0(param_2,lVar13,uVar12);
  }
  else {
    uVar5 = (bVar1 & 1) << (3U - (char)(bVar1 + 1 >> 1) & 0x1f);
    if (uVar12 <= (uVar5 & 7)) {
      return;
    }
    if (7 < bVar4) {
      if ((bVar4 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044cd0(param_1,"invalid user transform pixel depth");
      }
      bVar4 = bVar4 >> 3;
      uVar7 = (ulonglong)((uVar5 & 7) * (uint)bVar4);
      param_2 = param_2 + uVar7;
      uVar12 = (uint)bVar4 * uVar12 - uVar7;
      uVar5 = (uint)bVar4;
      pbVar14 = (byte *)(uVar7 + lVar13);
      if (param_3 == 0) {
        uVar7 = (ulonglong)uVar5;
      }
      else {
        uVar7 = uVar12 & 0xffffffff;
        uVar10 = uVar5 << ((byte)(6 - bVar1 >> 1) & 0x1f);
        if (uVar10 <= uVar12) {
          uVar7 = (ulonglong)uVar10;
        }
      }
      uVar10 = (uint)uVar7;
      uVar5 = uVar5 << ((byte)(7 - bVar1 >> 1) & 0x1f);
      uVar15 = (ulonglong)uVar5;
      if (uVar10 == 1) {
        *param_2 = *pbVar14;
        for (; uVar15 < uVar12; uVar12 = uVar12 - uVar15) {
          pbVar14 = pbVar14 + uVar15;
          param_2 = param_2 + uVar15;
          *param_2 = *pbVar14;
        }
        return;
      }
      if (uVar10 == 2) {
        do {
          *param_2 = *pbVar14;
          param_2[1] = pbVar14[1];
          if (uVar12 <= uVar15) {
            return;
          }
          pbVar14 = pbVar14 + uVar15;
          param_2 = param_2 + uVar15;
          uVar12 = uVar12 - uVar15;
        } while (1 < uVar12);
        *param_2 = *pbVar14;
        return;
      }
      if (uVar10 != 3) {
        if (((uVar10 < 0x10) && ((((ushort)param_2 | (ushort)pbVar14) & 1) == 0)) &&
           (((uVar5 | uVar10) & 1) == 0)) {
          if ((((uint)pbVar14 | (uint)param_2 | uVar5 | uVar10) & 3) != 0) {
            uVar8 = (ulonglong)(uVar5 - uVar10 >> 1);
            uVar6 = uVar7;
            while( true ) {
              do {
                uVar2 = *(undefined2 *)pbVar14;
                pbVar14 = pbVar14 + 2;
                *(undefined2 *)param_2 = uVar2;
                param_2 = param_2 + 2;
                uVar6 = uVar6 - 2;
              } while (uVar6 != 0);
              if (uVar12 <= uVar15) break;
              uVar12 = uVar12 - uVar15;
              param_2 = param_2 + uVar8 * 2;
              pbVar14 = pbVar14 + uVar8 * 2;
              uVar6 = uVar7;
              if (uVar12 < uVar7) {
                lVar11 = (longlong)pbVar14 - (longlong)param_2;
                do {
                  *param_2 = param_2[lVar11];
                  param_2 = param_2 + 1;
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
                return;
              }
            }
            return;
          }
          uVar6 = uVar7;
          while( true ) {
            do {
              uVar3 = *(undefined4 *)pbVar14;
              pbVar14 = pbVar14 + 4;
              *(undefined4 *)param_2 = uVar3;
              param_2 = param_2 + 4;
              uVar6 = uVar6 - 4;
            } while (uVar6 != 0);
            if (uVar12 <= uVar15) break;
            lVar11 = (ulonglong)(uVar5 - uVar10 >> 2) * 4;
            uVar12 = uVar12 - uVar15;
            param_2 = param_2 + lVar11;
            pbVar14 = pbVar14 + lVar11;
            uVar6 = uVar7;
            if (uVar12 < uVar7) {
              lVar11 = (longlong)pbVar14 - (longlong)param_2;
              do {
                *param_2 = param_2[lVar11];
                param_2 = param_2 + 1;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
              return;
            }
          }
          return;
        }
        FUN_1e5dd16b4d0(param_2,pbVar14,uVar7);
        while (uVar15 < uVar12) {
          pbVar14 = pbVar14 + uVar15;
          param_2 = param_2 + uVar15;
          uVar12 = uVar12 - uVar15;
          uVar5 = (uint)uVar12;
          if (uVar7 <= uVar12) {
            uVar5 = (uint)uVar7;
          }
          uVar7 = (ulonglong)uVar5;
          FUN_1e5dd16b4d0(param_2,pbVar14,uVar5);
        }
        return;
      }
      *param_2 = *pbVar14;
      param_2[1] = pbVar14[1];
      param_2[2] = pbVar14[2];
      for (; uVar15 < uVar12; uVar12 = uVar12 - uVar15) {
        pbVar14 = pbVar14 + uVar15;
        param_2 = param_2 + uVar15;
        *param_2 = *pbVar14;
        param_2[1] = pbVar14[1];
        param_2[2] = pbVar14[2];
      }
      return;
    }
    uVar7 = 8 / (ulonglong)(uint)bVar4;
    if ((*(uint *)(param_1 + 0x16c) >> 0x10 & 1) == 0) {
      if (param_3 == 0) {
        if (bVar4 != 1) {
          lVar11 = (ulonglong)(bVar4 != 2) + 1;
        }
        uVar5 = *(uint *)(&DAT_1e5dd1c0b18 + ((ulonglong)bVar1 + lVar11 * 6) * 4);
      }
      else {
        if (bVar4 != 1) {
          lVar11 = (ulonglong)(bVar4 != 2) + 1;
        }
        uVar5 = *(uint *)(&DAT_1e5dd1c0b84 + ((ulonglong)(bVar1 >> 1) + lVar11 * 3) * 4);
      }
    }
    else if (param_3 == 0) {
      if (bVar4 != 1) {
        lVar11 = (ulonglong)(bVar4 != 2) + 1;
      }
      uVar5 = *(uint *)(&DAT_1e5dd1c0ad0 + ((ulonglong)bVar1 + lVar11 * 6) * 4);
    }
    else {
      if (bVar4 != 1) {
        lVar11 = (ulonglong)(bVar4 != 2) + 1;
      }
      uVar5 = *(uint *)(&DAT_1e5dd1c0b60 + ((ulonglong)(bVar1 >> 1) + lVar11 * 3) * 4);
    }
    lVar11 = *(longlong *)(param_1 + 0x248) - (longlong)param_2;
    while( true ) {
      if ((uVar5 & 0xff) != 0) {
        bVar4 = param_2[lVar11 + 1];
        if ((uVar5 & 0xff) != 0xff) {
          bVar4 = bVar4 & (byte)uVar5 | ~(byte)uVar5 & *param_2;
        }
        *param_2 = bVar4;
      }
      if (uVar12 <= uVar7) break;
      uVar12 = uVar12 - uVar7;
      param_2 = param_2 + 1;
      uVar5 = uVar5 >> 8 | uVar5 << 0x18;
    }
  }
  if (pbVar14 != (byte *)0x0) {
    *pbVar14 = ~bVar9 & *pbVar14 | bVar9 & local_res8;
  }
  return;
}

