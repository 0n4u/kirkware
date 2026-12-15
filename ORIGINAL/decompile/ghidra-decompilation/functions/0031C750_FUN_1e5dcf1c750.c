/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1c750
 * RVA: 0x31C750
 * Ghidra symbol: FUN_1e5dcf1c750
 * Signature: undefined FUN_1e5dcf1c750(void)
 */

longlong * FUN_1e5dcf1c750(longlong *param_1,longlong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = FUN_1e5dd09bee4(0x400);
  FUN_1e5dd16b4d0(lVar4);
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar5 = lVar10;
    if ((0xfff < (param_1[2] - lVar10 & 0xfffffffffffffff0U)) &&
       (lVar5 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar5) - 8U)) {
LAB_1e5dcf1ca12:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4;
  param_1[2] = lVar4 + 0x400;
  uVar11 = 0;
  uVar9 = 0;
  uVar2 = param_2[1];
  do {
    if ((uVar9 == uVar2) || (*(char *)(*param_2 + uVar9) == '\n')) {
      if (uVar2 < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcd0e2e0();
      }
      pcVar7 = (char *)(*param_2 + uVar11);
      uVar6 = uVar9 - uVar11;
      if (uVar2 - uVar11 < uVar9 - uVar11) {
        uVar6 = uVar2 - uVar11;
      }
      if (uVar6 != 0) {
        if (pcVar7[uVar6 - 1] == '\r') {
          uVar6 = uVar6 - 1;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          cVar1 = *pcVar7;
          if ((cVar1 != ' ') && (cVar1 != '\t')) {
            if ((uVar6 != 0) && ((cVar1 != '#' && (cVar1 != ';')))) {
              puVar3 = (undefined4 *)param_1[1];
              local_50 = SUB84(pcVar7,0);
              uStack_4c = (undefined4)((ulonglong)pcVar7 >> 0x20);
              uStack_48 = (undefined4)uVar6;
              uStack_44 = (undefined4)(uVar6 >> 0x20);
              if (puVar3 == (undefined4 *)param_1[2]) {
                lVar10 = (longlong)puVar3 - *param_1 >> 4;
                if (lVar10 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc21f50();
                }
                uVar11 = lVar10 + 1;
                uVar6 = param_1[2] - *param_1 >> 4;
                if (0xfffffffffffffff - (uVar6 >> 1) < uVar6) {
                  uVar12 = 0xfffffffffffffff;
                }
                else {
                  uVar6 = (uVar6 >> 1) + uVar6;
                  uVar12 = uVar11;
                  if (uVar11 <= uVar6) {
                    uVar12 = uVar6;
                  }
                  if (0xfffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
                    FUN_1e5dcc05b10();
                  }
                }
                lVar5 = FUN_1e5dcc108e0(uVar12 * 0x10);
                puVar8 = (undefined4 *)(lVar10 * 0x10 + lVar5);
                *puVar8 = local_50;
                puVar8[1] = uStack_4c;
                puVar8[2] = uStack_48;
                puVar8[3] = uStack_44;
                puVar8 = (undefined4 *)*param_1;
                lVar4 = lVar5;
                if (puVar3 != (undefined4 *)param_1[1]) {
                  FUN_1e5dd16b4d0(lVar5,puVar8,(longlong)puVar3 - (longlong)puVar8);
                  lVar4 = lVar10 * 0x10 + 0x10 + lVar5;
                  puVar8 = puVar3;
                }
                FUN_1e5dd16b4d0(lVar4,puVar8);
                lVar10 = *param_1;
                if (lVar10 != 0) {
                  lVar4 = lVar10;
                  if ((0xfff < (param_1[2] - lVar10 & 0xfffffffffffffff0U)) &&
                     (lVar4 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar4) - 8U))
                  goto LAB_1e5dcf1ca12;
                  thunk_FUN_1e5dcd2e250(lVar4);
                }
                *param_1 = lVar5;
                param_1[1] = uVar11 * 0x10 + lVar5;
                param_1[2] = uVar12 * 0x10 + lVar5;
              }
              else {
                *puVar3 = local_50;
                puVar3[1] = uStack_4c;
                puVar3[2] = uStack_48;
                puVar3[3] = uStack_44;
                param_1[1] = param_1[1] + 0x10;
              }
            }
            break;
          }
          pcVar7 = pcVar7 + 1;
        }
      }
      uVar11 = uVar9 + 1;
    }
    uVar9 = uVar9 + 1;
    if (uVar2 < uVar9) {
      return param_1;
    }
  } while( true );
}

