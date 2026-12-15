/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7ff40
 * RVA: 0x7FF40
 * Ghidra symbol: FUN_1e5dcc7ff40
 * Signature: undefined FUN_1e5dcc7ff40(void)
 */

longlong * FUN_1e5dcc7ff40(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  uVar7 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  lVar6 = *param_2;
  uVar11 = uVar7;
  if (param_2[1] - lVar6 >> 5 != 0) {
    do {
      plVar8 = (longlong *)(lVar6 + uVar11);
      plVar5 = plVar8 + 2;
      if (0xf < (ulonglong)plVar8[3]) {
        plVar8 = (longlong *)*plVar8;
      }
      FUN_1e5dcc2a7f0(param_1,plVar8,*plVar5);
      uVar7 = uVar7 + 1;
      if (uVar7 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
        uVar2 = param_1[2];
        uVar3 = param_1[3];
        if (uVar2 < uVar3) {
          param_1[2] = uVar2 + 1;
          plVar5 = param_1;
          if (0xf < uVar3) {
            plVar5 = (longlong *)*param_1;
          }
          *(undefined2 *)((longlong)plVar5 + uVar2) = 0x2f;
        }
        else {
          if (uVar2 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar9 = uVar2 + 1 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
              uVar9 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = uVar3 + (uVar3 >> 1);
              if (uVar9 < uVar1) {
                uVar9 = uVar1;
              }
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          lVar6 = FUN_1e5dcc108e0(uVar9 + 1);
          param_1[2] = uVar2 + 1;
          param_1[3] = uVar9;
          if (uVar3 < 0x10) {
            FUN_1e5dd16b4d0(lVar6,param_1);
            *(undefined2 *)(lVar6 + uVar2) = 0x2f;
          }
          else {
            lVar4 = *param_1;
            FUN_1e5dd16b4d0(lVar6,lVar4);
            *(undefined2 *)(lVar6 + uVar2) = 0x2f;
            lVar10 = lVar4;
            if ((0xfff < uVar3 + 1) &&
               (lVar10 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(lVar10);
          }
          *param_1 = lVar6;
        }
      }
      lVar6 = *param_2;
      uVar11 = uVar11 + 0x20;
    } while (uVar7 < (ulonglong)(param_2[1] - lVar6 >> 5));
  }
  return param_1;
}

