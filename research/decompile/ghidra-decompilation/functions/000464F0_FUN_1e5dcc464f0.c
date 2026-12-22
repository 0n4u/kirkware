/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc464f0
 * RVA: 0x464F0
 * Ghidra symbol: FUN_1e5dcc464f0
 * Signature: undefined FUN_1e5dcc464f0(void)
 */

undefined8 * FUN_1e5dcc464f0(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  
  lVar10 = *param_1;
  lVar6 = (param_1[1] - lVar10 >> 2) * 0x2e8ba2e8ba2e8ba3;
  if (lVar6 == 0x5d1745d1745d174) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc4a5f0();
  }
  uVar1 = lVar6 + 1;
  uVar9 = (param_1[2] - lVar10 >> 2) * 0x2e8ba2e8ba2e8ba3;
  uVar7 = 0x5d1745d1745d174 - (uVar9 >> 1);
  if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar7 = uVar1;
    if (uVar1 <= uVar9) {
      uVar7 = uVar9;
    }
    if (0x5d1745d1745d174 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar7 = 0x5d1745d1745d174;
  }
  lVar8 = FUN_1e5dcc108e0(uVar7 * 0x2c);
  uVar5 = param_3[1];
  puVar11 = (undefined8 *)(((param_2 - lVar10) / 0x2c) * 0x2c + lVar8);
  *puVar11 = *param_3;
  puVar11[1] = uVar5;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar3 = *(undefined4 *)(param_3 + 3);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((longlong)puVar11 + 0x14) = uVar2;
  *(undefined4 *)(puVar11 + 3) = uVar3;
  *(undefined4 *)((longlong)puVar11 + 0x1c) = uVar4;
  puVar11[4] = param_3[4];
  *(undefined4 *)(puVar11 + 5) = *(undefined4 *)(param_3 + 5);
  lVar10 = *param_1;
  lVar6 = lVar8;
  if (param_2 != param_1[1]) {
    FUN_1e5dd16b4d0(lVar8,lVar10,param_2 - lVar10);
    lVar6 = (longlong)puVar11 + 0x2c;
    lVar10 = param_2;
  }
  FUN_1e5dd16b4d0(lVar6,lVar10);
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar6 = lVar10;
    if ((0xfff < (ulonglong)((param_1[2] - lVar10 >> 2) * 4)) &&
       (lVar6 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar6);
  }
  *param_1 = lVar8;
  param_1[1] = uVar1 * 0x2c + lVar8;
  param_1[2] = uVar7 * 0x2c + lVar8;
  return puVar11;
}

