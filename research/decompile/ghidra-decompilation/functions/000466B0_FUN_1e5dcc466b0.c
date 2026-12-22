/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc466b0
 * RVA: 0x466B0
 * Ghidra symbol: FUN_1e5dcc466b0
 * Signature: undefined FUN_1e5dcc466b0(void)
 */

undefined8 * FUN_1e5dcc466b0(undefined8 param_1,longlong param_2,undefined8 *param_3)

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
  
  lVar10 = (param_2 - DAT_1e5dd76b268) / 0x26 + (param_2 - DAT_1e5dd76b268 >> 0x3f);
  lVar6 = (DAT_1e5dd76b270 - DAT_1e5dd76b268 >> 2) * -0x79435e50d79435e5;
  if (lVar6 == 0x35e50d79435e50d) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar6 + 1;
  uVar9 = (DAT_1e5dd76b278 - DAT_1e5dd76b268 >> 2) * -0x79435e50d79435e5;
  uVar7 = 0x35e50d79435e50d - (uVar9 >> 1);
  if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar7 = uVar1;
    if (uVar1 <= uVar9) {
      uVar7 = uVar9;
    }
    if (0x35e50d79435e50d < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar7 = 0x35e50d79435e50d;
  }
  lVar8 = FUN_1e5dcc108e0(uVar7 * 0x4c);
  uVar5 = param_3[1];
  puVar11 = (undefined8 *)(((lVar10 >> 1) - (lVar10 >> 0x3f)) * 0x4c + lVar8);
  *puVar11 = *param_3;
  puVar11[1] = uVar5;
  uVar5 = param_3[3];
  puVar11[2] = param_3[2];
  puVar11[3] = uVar5;
  uVar5 = param_3[5];
  puVar11[4] = param_3[4];
  puVar11[5] = uVar5;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar3 = *(undefined4 *)(param_3 + 7);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(puVar11 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((longlong)puVar11 + 0x34) = uVar2;
  *(undefined4 *)(puVar11 + 7) = uVar3;
  *(undefined4 *)((longlong)puVar11 + 0x3c) = uVar4;
  puVar11[8] = param_3[8];
  *(undefined4 *)(puVar11 + 9) = *(undefined4 *)(param_3 + 9);
  lVar6 = lVar8;
  lVar10 = DAT_1e5dd76b268;
  if (param_2 != DAT_1e5dd76b270) {
    FUN_1e5dd16b4d0(lVar8,DAT_1e5dd76b268,param_2 - DAT_1e5dd76b268);
    lVar6 = (longlong)puVar11 + 0x4c;
    lVar10 = param_2;
  }
  FUN_1e5dd16b4d0(lVar6,lVar10);
  if (DAT_1e5dd76b268 != 0) {
    if ((0xfff < (ulonglong)((DAT_1e5dd76b278 - DAT_1e5dd76b268 >> 2) * 4)) &&
       (0x1f < (DAT_1e5dd76b268 - *(longlong *)(DAT_1e5dd76b268 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  DAT_1e5dd76b268 = lVar8;
  DAT_1e5dd76b270 = uVar1 * 0x4c + lVar8;
  DAT_1e5dd76b278 = uVar7 * 0x4c + lVar8;
  return puVar11;
}

