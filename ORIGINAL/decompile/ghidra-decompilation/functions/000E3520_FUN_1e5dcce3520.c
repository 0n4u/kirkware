/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce3520
 * RVA: 0xE3520
 * Ghidra symbol: FUN_1e5dcce3520
 * Signature: undefined FUN_1e5dcce3520(void)
 */

byte * FUN_1e5dcce3520(byte *param_1,char *param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  char cVar6;
  byte bVar7;
  byte *pbVar8;
  longlong lVar9;
  byte bVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  byte local_res10;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0xf;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *param_1 = 0;
  bVar10 = -(*param_2 != '\0') & 0x80;
  bVar7 = bVar10 | 0x40;
  if (param_2[1] == '\0') {
    bVar7 = bVar10;
  }
  bVar10 = bVar7 | 0x20;
  if (param_2[2] == '\0') {
    bVar10 = bVar7;
  }
  bVar7 = bVar10 | 0x10;
  if (param_2[3] == '\0') {
    bVar7 = bVar10;
  }
  bVar10 = param_2[4];
  param_1[0x10] = 1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *param_1 = bVar7 | bVar10 & 0xf;
  param_1[1] = 0;
  bVar10 = -(param_2[5] != '\0') & 0x80;
  bVar7 = param_2[6];
  if (bVar7 < 0x7e) {
    param_1[0x10] = 2;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[1] = bVar10 | bVar7;
    param_1[2] = 0;
  }
  else if (bVar7 == 0x7e) {
    param_1[0x10] = 2;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[1] = bVar10 | 0x7e;
    param_1[2] = 0;
    uVar3 = *(ulonglong *)(param_2 + 8);
    iVar14 = 8;
    do {
      uVar4 = *(ulonglong *)(param_1 + 0x10);
      uVar12 = *(ulonglong *)(param_1 + 0x18);
      bVar7 = (byte)(uVar3 >> ((byte)iVar14 & 0x3f));
      if (uVar4 < uVar12) {
        *(ulonglong *)(param_1 + 0x10) = uVar4 + 1;
        pbVar8 = param_1;
        if (0xf < uVar12) {
          pbVar8 = *(byte **)param_1;
        }
        pbVar8[uVar4] = bVar7;
        pbVar8[uVar4 + 1] = 0;
      }
      else {
        if (uVar4 == 0x7fffffffffffffff) goto LAB_1e5dcce3cc5;
        uVar11 = uVar4 + 1 | 0xf;
        if (uVar11 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar12 >> 1) < uVar12) {
            uVar11 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar12 + (uVar12 >> 1);
            if (uVar11 < uVar1) {
              uVar11 = uVar1;
            }
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        lVar9 = FUN_1e5dcc108e0(uVar11 + 1);
        *(ulonglong *)(param_1 + 0x10) = uVar4 + 1;
        *(ulonglong *)(param_1 + 0x18) = uVar11;
        if (uVar12 < 0x10) {
          FUN_1e5dd16b4d0(lVar9,param_1);
          *(byte *)(uVar4 + lVar9) = bVar7;
          *(undefined1 *)(uVar4 + 1 + lVar9) = 0;
        }
        else {
          lVar5 = *(longlong *)param_1;
          FUN_1e5dd16b4d0(lVar9,lVar5);
          *(byte *)(uVar4 + lVar9) = bVar7;
          *(undefined1 *)(uVar4 + 1 + lVar9) = 0;
          lVar13 = lVar5;
          if ((0xfff < uVar12 + 1) &&
             (lVar13 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar13) - 8U))
          goto LAB_1e5dcce3cac;
          thunk_FUN_1e5dcd2e250(lVar13);
        }
        *(longlong *)param_1 = lVar9;
      }
      iVar14 = iVar14 + -8;
    } while (-8 < iVar14);
  }
  else if (bVar7 == 0x7f) {
    FUN_1e5dcc29e30(param_1,bVar10 | 0x7f);
    uVar3 = *(ulonglong *)(param_2 + 8);
    iVar14 = 0x38;
    do {
      uVar4 = *(ulonglong *)(param_1 + 0x10);
      uVar12 = *(ulonglong *)(param_1 + 0x18);
      bVar7 = (byte)(uVar3 >> ((byte)iVar14 & 0x3f));
      if (uVar4 < uVar12) {
        *(ulonglong *)(param_1 + 0x10) = uVar4 + 1;
        pbVar8 = param_1;
        if (0xf < uVar12) {
          pbVar8 = *(byte **)param_1;
        }
        pbVar8[uVar4] = bVar7;
        pbVar8[uVar4 + 1] = 0;
      }
      else {
        if (uVar4 == 0x7fffffffffffffff) goto LAB_1e5dcce3cc5;
        uVar11 = uVar4 + 1 | 0xf;
        if (uVar11 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar12 >> 1) < uVar12) {
            uVar11 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = (uVar12 >> 1) + uVar12;
            if (uVar11 < uVar1) {
              uVar11 = uVar1;
            }
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        lVar9 = FUN_1e5dcc108e0(uVar11 + 1);
        *(ulonglong *)(param_1 + 0x10) = uVar4 + 1;
        *(ulonglong *)(param_1 + 0x18) = uVar11;
        if (uVar12 < 0x10) {
          FUN_1e5dd16b4d0(lVar9,param_1);
          *(byte *)(uVar4 + lVar9) = bVar7;
          *(undefined1 *)(uVar4 + 1 + lVar9) = 0;
        }
        else {
          lVar5 = *(longlong *)param_1;
          FUN_1e5dd16b4d0(lVar9,lVar5);
          *(byte *)(uVar4 + lVar9) = bVar7;
          *(undefined1 *)(uVar4 + 1 + lVar9) = 0;
          lVar13 = lVar5;
          if ((0xfff < uVar12 + 1) &&
             (lVar13 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar13) - 8U))
          goto LAB_1e5dcce3cac;
          thunk_FUN_1e5dcd2e250(lVar13);
        }
        *(longlong *)param_1 = lVar9;
      }
      iVar14 = iVar14 + -8;
    } while (-8 < iVar14);
  }
  if (param_2[5] != '\0') {
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    cVar6 = FUN_1e5dcd05420(7);
    bVar7 = cVar6 * '\x02' | 1;
    bVar10 = (byte)((uint)uVar2 >> 0x18) & bVar7;
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    uVar4 = *(ulonglong *)(param_1 + 0x18);
    if (uVar3 < uVar4) {
      *(ulonglong *)(param_1 + 0x10) = uVar3 + 1;
      pbVar8 = param_1;
      if (0xf < uVar4) {
        pbVar8 = *(byte **)param_1;
      }
      pbVar8[uVar3] = bVar10;
      pbVar8[uVar3 + 1] = 0;
    }
    else {
      if (uVar3 == 0x7fffffffffffffff) goto LAB_1e5dcce3cc5;
      uVar12 = uVar3 + 1 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
          uVar12 = 0x7fffffffffffffff;
        }
        else {
          uVar11 = (uVar4 >> 1) + uVar4;
          if (uVar12 < uVar11) {
            uVar12 = uVar11;
          }
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      lVar9 = FUN_1e5dcc108e0(uVar12 + 1);
      *(ulonglong *)(param_1 + 0x10) = uVar3 + 1;
      *(ulonglong *)(param_1 + 0x18) = uVar12;
      if (uVar4 < 0x10) {
        FUN_1e5dd16b4d0(lVar9,param_1);
        *(byte *)(uVar3 + lVar9) = bVar10;
        *(undefined1 *)(uVar3 + 1 + lVar9) = 0;
      }
      else {
        lVar5 = *(longlong *)param_1;
        FUN_1e5dd16b4d0(lVar9,lVar5);
        *(byte *)(uVar3 + lVar9) = bVar10;
        *(undefined1 *)(uVar3 + 1 + lVar9) = 0;
        lVar13 = lVar5;
        if ((0xfff < uVar4 + 1) &&
           (lVar13 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar13) - 8U)) goto LAB_1e5dcce3cac;
        thunk_FUN_1e5dcd2e250(lVar13);
      }
      *(longlong *)param_1 = lVar9;
    }
    bVar10 = (byte)((uint)uVar2 >> 0x10) & bVar7;
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    uVar4 = *(ulonglong *)(param_1 + 0x18);
    if (uVar3 < uVar4) {
      *(ulonglong *)(param_1 + 0x10) = uVar3 + 1;
      pbVar8 = param_1;
      if (0xf < uVar4) {
        pbVar8 = *(byte **)param_1;
      }
      pbVar8[uVar3] = bVar10;
      pbVar8[uVar3 + 1] = 0;
    }
    else {
      if (uVar3 == 0x7fffffffffffffff) goto LAB_1e5dcce3cc5;
      uVar12 = uVar3 + 1 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
          uVar12 = 0x7fffffffffffffff;
        }
        else {
          uVar11 = uVar4 + (uVar4 >> 1);
          if (uVar12 < uVar11) {
            uVar12 = uVar11;
          }
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      lVar9 = FUN_1e5dcc108e0(uVar12 + 1);
      *(ulonglong *)(param_1 + 0x10) = uVar3 + 1;
      *(ulonglong *)(param_1 + 0x18) = uVar12;
      if (uVar4 < 0x10) {
        FUN_1e5dd16b4d0(lVar9,param_1);
        *(byte *)(lVar9 + uVar3) = bVar10;
        *(undefined1 *)(lVar9 + 1 + uVar3) = 0;
      }
      else {
        lVar5 = *(longlong *)param_1;
        FUN_1e5dd16b4d0(lVar9,lVar5);
        *(byte *)(lVar9 + uVar3) = bVar10;
        *(undefined1 *)(lVar9 + 1 + uVar3) = 0;
        lVar13 = lVar5;
        if ((0xfff < uVar4 + 1) &&
           (lVar13 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar13) - 8U)) goto LAB_1e5dcce3cac;
        thunk_FUN_1e5dcd2e250(lVar13);
      }
      *(longlong *)param_1 = lVar9;
    }
    bVar10 = (byte)((uint)uVar2 >> 8) & bVar7;
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    uVar4 = *(ulonglong *)(param_1 + 0x18);
    if (uVar3 < uVar4) {
      *(ulonglong *)(param_1 + 0x10) = uVar3 + 1;
      pbVar8 = param_1;
      if (0xf < uVar4) {
        pbVar8 = *(byte **)param_1;
      }
      pbVar8[uVar3] = bVar10;
      pbVar8[uVar3 + 1] = 0;
    }
    else {
      if (uVar3 == 0x7fffffffffffffff) goto LAB_1e5dcce3cc5;
      uVar12 = uVar3 + 1 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
          uVar12 = 0x7fffffffffffffff;
        }
        else {
          uVar11 = (uVar4 >> 1) + uVar4;
          if (uVar12 < uVar11) {
            uVar12 = uVar11;
          }
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      lVar9 = FUN_1e5dcc108e0(uVar12 + 1);
      *(ulonglong *)(param_1 + 0x10) = uVar3 + 1;
      *(ulonglong *)(param_1 + 0x18) = uVar12;
      if (uVar4 < 0x10) {
        FUN_1e5dd16b4d0(lVar9,param_1);
        *(byte *)(uVar3 + lVar9) = bVar10;
        *(undefined1 *)(uVar3 + 1 + lVar9) = 0;
      }
      else {
        lVar5 = *(longlong *)param_1;
        FUN_1e5dd16b4d0(lVar9,lVar5);
        *(byte *)(uVar3 + lVar9) = bVar10;
        *(undefined1 *)(uVar3 + 1 + lVar9) = 0;
        lVar13 = lVar5;
        if ((0xfff < uVar4 + 1) &&
           (lVar13 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar13) - 8U)) goto LAB_1e5dcce3cac;
        thunk_FUN_1e5dcd2e250(lVar13);
      }
      *(longlong *)param_1 = lVar9;
    }
    local_res10 = (byte)uVar2;
    bVar7 = bVar7 & local_res10;
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    uVar4 = *(ulonglong *)(param_1 + 0x18);
    if (uVar3 < uVar4) {
      *(ulonglong *)(param_1 + 0x10) = uVar3 + 1;
      pbVar8 = param_1;
      if (0xf < uVar4) {
        pbVar8 = *(byte **)param_1;
      }
      pbVar8[uVar3] = bVar7;
      pbVar8[uVar3 + 1] = 0;
    }
    else {
      if (uVar3 == 0x7fffffffffffffff) {
LAB_1e5dcce3cc5:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      uVar11 = uVar3 + 1 | 0xf;
      uVar12 = 0x7fffffffffffffff;
      if (((uVar11 < 0x8000000000000000) && (uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1))) &&
         (uVar1 = (uVar4 >> 1) + uVar4, uVar12 = uVar11, uVar11 < uVar1)) {
        uVar12 = uVar1;
      }
      lVar9 = FUN_1e5dcc108e0(uVar12 + 1);
      *(ulonglong *)(param_1 + 0x10) = uVar3 + 1;
      *(ulonglong *)(param_1 + 0x18) = uVar12;
      if (uVar4 < 0x10) {
        FUN_1e5dd16b4d0(lVar9,param_1);
        *(byte *)(lVar9 + uVar3) = bVar7;
        *(undefined1 *)(lVar9 + 1 + uVar3) = 0;
      }
      else {
        lVar5 = *(longlong *)param_1;
        FUN_1e5dd16b4d0(lVar9,lVar5);
        *(byte *)(lVar9 + uVar3) = bVar7;
        *(undefined1 *)(lVar9 + 1 + uVar3) = 0;
        lVar13 = lVar5;
        if ((0xfff < uVar4 + 1) &&
           (lVar13 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar13) - 8U)) {
LAB_1e5dcce3cac:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar13);
      }
      *(longlong *)param_1 = lVar9;
    }
  }
  return param_1;
}

