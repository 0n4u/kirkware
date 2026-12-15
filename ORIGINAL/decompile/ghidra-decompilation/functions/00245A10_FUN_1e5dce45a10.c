/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45a10
 * RVA: 0x245A10
 * Ghidra symbol: FUN_1e5dce45a10
 * Signature: undefined FUN_1e5dce45a10(void)
 */

longlong * FUN_1e5dce45a10(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong local_res10;
  
  uVar11 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  if (param_2[1] - *param_2 >> 5 != 0) {
    local_res10 = 0;
    do {
      if (uVar11 != 0) {
        uVar3 = param_1[2];
        uVar4 = param_1[3];
        if (uVar3 < uVar4) {
          param_1[2] = uVar3 + 1;
          plVar6 = param_1;
          if (0xf < uVar4) {
            plVar6 = (longlong *)*param_1;
          }
          *(undefined2 *)((longlong)plVar6 + uVar3) = 10;
        }
        else {
          if (uVar3 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar9 = uVar3 + 1 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
              uVar9 = 0x7fffffffffffffff;
            }
            else {
              uVar2 = uVar4 + (uVar4 >> 1);
              if (uVar9 < uVar2) {
                uVar9 = uVar2;
              }
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          lVar7 = FUN_1e5dcc108e0(uVar9 + 1);
          param_1[2] = uVar3 + 1;
          param_1[3] = uVar9;
          if (uVar4 < 0x10) {
            FUN_1e5dd16b4d0(lVar7,param_1);
            *(undefined2 *)(uVar3 + lVar7) = 10;
          }
          else {
            lVar5 = *param_1;
            FUN_1e5dd16b4d0(lVar7,lVar5);
            *(undefined2 *)(uVar3 + lVar7) = 10;
            lVar10 = lVar5;
            if ((0xfff < uVar4 + 1) &&
               (lVar10 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(lVar10);
          }
          *param_1 = lVar7;
        }
      }
      puVar8 = (undefined8 *)(*param_2 + local_res10);
      puVar1 = puVar8 + 2;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_1e5dcc2a7f0(param_1,puVar8,*puVar1);
      uVar11 = uVar11 + 1;
      local_res10 = local_res10 + 0x20;
    } while (uVar11 < (ulonglong)(param_2[1] - *param_2 >> 5));
  }
  return param_1;
}

