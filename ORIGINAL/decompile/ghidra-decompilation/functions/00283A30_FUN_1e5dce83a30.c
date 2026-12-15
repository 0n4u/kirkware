/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce83a30
 * RVA: 0x283A30
 * Ghidra symbol: FUN_1e5dce83a30
 * Signature: undefined FUN_1e5dce83a30(void)
 */

undefined8 * FUN_1e5dce83a30(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  
  lVar8 = param_2 - DAT_1e5dd76b7e0;
  lVar5 = (DAT_1e5dd76b7e8 - DAT_1e5dd76b7e0 >> 3) * 0x6db6db6db6db6db7;
  if (lVar5 == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar5 + 1;
  uVar9 = (DAT_1e5dd76b7f0 - DAT_1e5dd76b7e0 >> 3) * 0x6db6db6db6db6db7;
  uVar6 = 0x492492492492492 - (uVar9 >> 1);
  if (uVar9 < uVar6 || uVar9 - uVar6 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar6 = uVar1;
    if (uVar1 <= uVar9) {
      uVar6 = uVar9;
    }
    if (0x492492492492492 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar6 = 0x492492492492492;
  }
  lVar7 = FUN_1e5dcc108e0(uVar6 * 0x38);
  puVar10 = (undefined8 *)((lVar8 / 0x38) * 0x38 + lVar7);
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
  *(undefined4 *)(puVar10 + 4) = param_3[8];
  puVar10[5] = *(undefined8 *)(param_3 + 10);
  puVar10[6] = *(undefined8 *)(param_3 + 0xc);
  lVar5 = DAT_1e5dd76b7e0;
  if (param_2 != DAT_1e5dd76b7e8) {
    FUN_1e5dce83d80(DAT_1e5dd76b7e0,param_2);
    lVar5 = param_2;
  }
  FUN_1e5dce83d80(lVar5,DAT_1e5dd76b7e8);
  lVar8 = DAT_1e5dd76b7e8;
  lVar5 = DAT_1e5dd76b7e0;
  if (DAT_1e5dd76b7e0 != 0) {
    for (; lVar5 != lVar8; lVar5 = lVar5 + 0x38) {
      FUN_1e5dcc10ce0(lVar5);
    }
    lVar5 = DAT_1e5dd76b7e0;
    if ((0xfff < (ulonglong)((DAT_1e5dd76b7f0 - DAT_1e5dd76b7e0 >> 3) * 8)) &&
       (lVar5 = *(longlong *)(DAT_1e5dd76b7e0 + -8), 0x1f < (DAT_1e5dd76b7e0 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  DAT_1e5dd76b7e0 = lVar7;
  DAT_1e5dd76b7e8 = uVar1 * 0x38 + lVar7;
  DAT_1e5dd76b7f0 = uVar6 * 0x38 + lVar7;
  return puVar10;
}

