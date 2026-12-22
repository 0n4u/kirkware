/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3dfd0
 * RVA: 0x3DFD0
 * Ghidra symbol: FUN_1e5dcc3dfd0
 * Signature: undefined FUN_1e5dcc3dfd0(void)
 */

undefined8 * FUN_1e5dcc3dfd0(longlong *param_1,longlong param_2,undefined4 *param_3)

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
  
  lVar9 = *param_1;
  lVar5 = (param_1[1] - lVar9 >> 3) * 0x6db6db6db6db6db7;
  if (lVar5 == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar5 + 1;
  uVar8 = (param_1[2] - lVar9 >> 3) * 0x6db6db6db6db6db7;
  uVar6 = 0x492492492492492 - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = uVar1;
    if (uVar1 <= uVar8) {
      uVar6 = uVar8;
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
  puVar10 = (undefined8 *)(((param_2 - lVar9) / 0x38) * 0x38 + lVar7);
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
  *(undefined4 *)((longlong)puVar10 + 0x24) = param_3[9];
  *(undefined1 *)(puVar10 + 5) = *(undefined1 *)(param_3 + 10);
  *(undefined4 *)((longlong)puVar10 + 0x2c) = param_3[0xb];
  *(undefined4 *)(puVar10 + 6) = param_3[0xc];
  *(undefined1 *)((longlong)puVar10 + 0x34) = *(undefined1 *)(param_3 + 0xd);
  *(undefined1 *)((longlong)puVar10 + 0x35) = *(undefined1 *)((longlong)param_3 + 0x35);
  lVar9 = param_1[1];
  lVar5 = *param_1;
  if (param_2 != lVar9) {
    FUN_1e5dcc3e270(*param_1,param_2);
    lVar9 = param_1[1];
    lVar5 = param_2;
  }
  FUN_1e5dcc3e270(lVar5,lVar9);
  lVar9 = *param_1;
  if (lVar9 != 0) {
    lVar5 = param_1[1];
    for (; lVar9 != lVar5; lVar9 = lVar9 + 0x38) {
      FUN_1e5dcc10ce0(lVar9);
    }
    lVar9 = *param_1;
    lVar5 = lVar9;
    if ((0xfff < (ulonglong)((param_1[2] - lVar9 >> 3) * 8)) &&
       (lVar5 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  *param_1 = lVar7;
  param_1[1] = uVar1 * 0x38 + lVar7;
  param_1[2] = lVar7 + uVar6 * 0x38;
  return puVar10;
}

