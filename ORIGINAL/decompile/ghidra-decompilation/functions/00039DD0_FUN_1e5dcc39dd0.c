/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc39dd0
 * RVA: 0x39DD0
 * Ghidra symbol: FUN_1e5dcc39dd0
 * Signature: undefined FUN_1e5dcc39dd0(void)
 */

undefined8 * FUN_1e5dcc39dd0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  
  lVar9 = (param_2 - DAT_1e5dd3d5f18) / 6 + (param_2 - DAT_1e5dd3d5f18 >> 0x3f);
  lVar5 = (DAT_1e5dd3d5f20 - DAT_1e5dd3d5f18 >> 4) * -0x5555555555555555;
  if (lVar5 == 0x555555555555555) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar5 + 1;
  uVar8 = (DAT_1e5dd3d5f28 - DAT_1e5dd3d5f18 >> 4) * -0x5555555555555555;
  uVar6 = 0x555555555555555 - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = uVar1;
    if (uVar1 <= uVar8) {
      uVar6 = uVar8;
    }
    if (0x555555555555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar6 = 0x555555555555555;
  }
  lVar7 = FUN_1e5dcc108e0(uVar6 * 0x30);
  puVar10 = (undefined8 *)(((lVar9 >> 3) - (lVar9 >> 0x3f)) * 0x30 + lVar7);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[3] = 0;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)puVar10 = *param_3;
  *(undefined4 *)((longlong)puVar10 + 4) = uVar2;
  *(undefined4 *)(puVar10 + 1) = uVar3;
  *(undefined4 *)((longlong)puVar10 + 0xc) = uVar4;
  uVar2 = param_3[5];
  uVar3 = param_3[6];
  uVar4 = param_3[7];
  *(undefined4 *)(puVar10 + 2) = param_3[4];
  *(undefined4 *)((longlong)puVar10 + 0x14) = uVar2;
  *(undefined4 *)(puVar10 + 3) = uVar3;
  *(undefined4 *)((longlong)puVar10 + 0x1c) = uVar4;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  puVar10[4] = *(undefined8 *)(param_3 + 8);
  *(undefined4 *)(puVar10 + 5) = param_3[10];
  *(undefined1 *)((longlong)puVar10 + 0x2c) = *(undefined1 *)(param_3 + 0xb);
  lVar5 = DAT_1e5dd3d5f18;
  if (param_2 != DAT_1e5dd3d5f20) {
    FUN_1e5dcc3b970(DAT_1e5dd3d5f18,param_2);
    lVar5 = param_2;
  }
  FUN_1e5dcc3b970(lVar5,DAT_1e5dd3d5f20);
  lVar9 = DAT_1e5dd3d5f20;
  lVar5 = DAT_1e5dd3d5f18;
  if (DAT_1e5dd3d5f18 != 0) {
    for (; lVar5 != lVar9; lVar5 = lVar5 + 0x30) {
      FUN_1e5dcc10ce0();
    }
    lVar5 = DAT_1e5dd3d5f18;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d5f28 - DAT_1e5dd3d5f18 >> 4) * 0x10)) &&
       (lVar5 = *(longlong *)(DAT_1e5dd3d5f18 + -8), 0x1f < (DAT_1e5dd3d5f18 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  DAT_1e5dd3d5f18 = lVar7;
  DAT_1e5dd3d5f20 = uVar1 * 0x30 + lVar7;
  DAT_1e5dd3d5f28 = uVar6 * 0x30 + lVar7;
  return puVar10;
}

