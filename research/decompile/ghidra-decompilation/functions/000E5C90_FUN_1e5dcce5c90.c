/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce5c90
 * RVA: 0xE5C90
 * Ghidra symbol: FUN_1e5dcce5c90
 * Signature: undefined FUN_1e5dcce5c90(void)
 */

longlong * FUN_1e5dcce5c90(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  char cVar7;
  byte bVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  byte bVar13;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc1e9f0(0,0x14);
  puVar1 = param_2 + 5;
  if (param_2 != puVar1) {
    cVar7 = FUN_1e5dcd0a000(7);
    bVar8 = cVar7 * '\x02' | 1;
    do {
      uVar3 = *param_2;
      bVar13 = (byte)((uint)uVar3 >> 0x18) & bVar8;
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      if (uVar4 < uVar5) {
        param_1[2] = uVar4 + 1;
        plVar9 = param_1;
        if (0xf < uVar5) {
          plVar9 = (longlong *)*param_1;
        }
        *(byte *)((longlong)plVar9 + uVar4) = bVar13;
        *(undefined1 *)((longlong)plVar9 + uVar4 + 1) = 0;
      }
      else {
        if (uVar4 == 0x7fffffffffffffff) goto LAB_1e5dcce6166;
        uVar11 = uVar4 + 1 | 0xf;
        if (uVar11 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar11 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = (uVar5 >> 1) + uVar5;
            if (uVar11 < uVar2) {
              uVar11 = uVar2;
            }
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        lVar10 = FUN_1e5dcc108e0(uVar11 + 1);
        param_1[2] = uVar4 + 1;
        param_1[3] = uVar11;
        if (uVar5 < 0x10) {
          FUN_1e5dd16b4d0(lVar10,param_1);
          *(byte *)(uVar4 + lVar10) = bVar13;
          *(undefined1 *)(uVar4 + 1 + lVar10) = 0;
        }
        else {
          lVar6 = *param_1;
          FUN_1e5dd16b4d0(lVar10,lVar6);
          *(byte *)(uVar4 + lVar10) = bVar13;
          *(undefined1 *)(uVar4 + 1 + lVar10) = 0;
          lVar12 = lVar6;
          if ((0xfff < uVar5 + 1) &&
             (lVar12 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar12) - 8U))
          goto LAB_1e5dcce616c;
          thunk_FUN_1e5dcd2e250(lVar12);
        }
        *param_1 = lVar10;
      }
      bVar13 = (byte)((uint)uVar3 >> 0x10) & bVar8;
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      if (uVar4 < uVar5) {
        param_1[2] = uVar4 + 1;
        plVar9 = param_1;
        if (0xf < uVar5) {
          plVar9 = (longlong *)*param_1;
        }
        *(byte *)((longlong)plVar9 + uVar4) = bVar13;
        *(undefined1 *)((longlong)plVar9 + uVar4 + 1) = 0;
      }
      else {
        if (uVar4 == 0x7fffffffffffffff) goto LAB_1e5dcce6166;
        uVar11 = uVar4 + 1 | 0xf;
        if (uVar11 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar11 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = (uVar5 >> 1) + uVar5;
            if (uVar11 < uVar2) {
              uVar11 = uVar2;
            }
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        lVar10 = FUN_1e5dcc108e0(uVar11 + 1);
        param_1[2] = uVar4 + 1;
        param_1[3] = uVar11;
        if (uVar5 < 0x10) {
          FUN_1e5dd16b4d0(lVar10,param_1);
          *(byte *)(lVar10 + uVar4) = bVar13;
          *(undefined1 *)(lVar10 + 1 + uVar4) = 0;
        }
        else {
          lVar6 = *param_1;
          FUN_1e5dd16b4d0(lVar10,lVar6);
          *(byte *)(lVar10 + uVar4) = bVar13;
          *(undefined1 *)(lVar10 + 1 + uVar4) = 0;
          lVar12 = lVar6;
          if ((0xfff < uVar5 + 1) &&
             (lVar12 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar12) - 8U))
          goto LAB_1e5dcce616c;
          thunk_FUN_1e5dcd2e250(lVar12);
        }
        *param_1 = lVar10;
      }
      bVar13 = (byte)((uint)uVar3 >> 8) & bVar8;
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      if (uVar4 < uVar5) {
        param_1[2] = uVar4 + 1;
        plVar9 = param_1;
        if (0xf < uVar5) {
          plVar9 = (longlong *)*param_1;
        }
        *(byte *)((longlong)plVar9 + uVar4) = bVar13;
        *(undefined1 *)((longlong)plVar9 + uVar4 + 1) = 0;
      }
      else {
        if (uVar4 == 0x7fffffffffffffff) goto LAB_1e5dcce6166;
        uVar11 = uVar4 + 1 | 0xf;
        if (uVar11 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar11 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = (uVar5 >> 1) + uVar5;
            if (uVar11 < uVar2) {
              uVar11 = uVar2;
            }
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        lVar10 = FUN_1e5dcc108e0(uVar11 + 1);
        param_1[2] = uVar4 + 1;
        param_1[3] = uVar11;
        if (uVar5 < 0x10) {
          FUN_1e5dd16b4d0(lVar10,param_1);
          *(byte *)(uVar4 + lVar10) = bVar13;
          *(undefined1 *)(uVar4 + 1 + lVar10) = 0;
        }
        else {
          lVar6 = *param_1;
          FUN_1e5dd16b4d0(lVar10,lVar6);
          *(byte *)(uVar4 + lVar10) = bVar13;
          *(undefined1 *)(uVar4 + 1 + lVar10) = 0;
          lVar12 = lVar6;
          if ((0xfff < uVar5 + 1) &&
             (lVar12 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar12) - 8U))
          goto LAB_1e5dcce616c;
          thunk_FUN_1e5dcd2e250(lVar12);
        }
        *param_1 = lVar10;
      }
      bVar13 = bVar8 & (byte)uVar3;
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      if (uVar4 < uVar5) {
        param_1[2] = uVar4 + 1;
        plVar9 = param_1;
        if (0xf < uVar5) {
          plVar9 = (longlong *)*param_1;
        }
        *(byte *)((longlong)plVar9 + uVar4) = bVar13;
        *(undefined1 *)((longlong)plVar9 + uVar4 + 1) = 0;
      }
      else {
        if (uVar4 == 0x7fffffffffffffff) {
LAB_1e5dcce6166:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar11 = uVar4 + 1 | 0xf;
        if (uVar11 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar11 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = uVar5 + (uVar5 >> 1);
            if (uVar11 < uVar2) {
              uVar11 = uVar2;
            }
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        lVar10 = FUN_1e5dcc108e0(uVar11 + 1);
        param_1[2] = uVar4 + 1;
        param_1[3] = uVar11;
        if (uVar5 < 0x10) {
          FUN_1e5dd16b4d0(lVar10,param_1);
          *(byte *)(lVar10 + uVar4) = bVar13;
          *(undefined1 *)(lVar10 + 1 + uVar4) = 0;
        }
        else {
          lVar6 = *param_1;
          FUN_1e5dd16b4d0(lVar10,lVar6);
          *(byte *)(lVar10 + uVar4) = bVar13;
          *(undefined1 *)(lVar10 + 1 + uVar4) = 0;
          lVar12 = lVar6;
          if ((0xfff < uVar5 + 1) &&
             (lVar12 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar12) - 8U)) {
LAB_1e5dcce616c:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(lVar12);
        }
        *param_1 = lVar10;
      }
      param_2 = param_2 + 1;
    } while (param_2 != puVar1);
  }
  return param_1;
}

