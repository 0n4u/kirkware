/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdd950
 * RVA: 0xDD950
 * Ghidra symbol: FUN_1e5dccdd950
 * Signature: undefined FUN_1e5dccdd950(void)
 */

undefined8 * FUN_1e5dccdd950(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
  *param_1 = &PTR_FUN_1e5dd267480;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar6 = FUN_1e5dd09bee4(0x120);
  puVar1 = (undefined8 *)param_1[2];
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 != puVar1) {
    puVar9 = (undefined8 *)(lVar6 + 0x20);
    do {
      puVar9[-4] = 0;
      puVar9[-3] = 0;
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      uVar5 = puVar7[1];
      puVar9[-4] = *puVar7;
      puVar9[-3] = uVar5;
      uVar5 = puVar7[3];
      puVar9[-2] = puVar7[2];
      puVar9[-1] = uVar5;
      puVar7[3] = 0xf;
      *(undefined1 *)puVar7 = 0;
      puVar7[2] = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      uVar2 = *(undefined4 *)((longlong)puVar7 + 0x24);
      uVar3 = *(undefined4 *)(puVar7 + 5);
      uVar4 = *(undefined4 *)((longlong)puVar7 + 0x2c);
      *(undefined4 *)puVar9 = *(undefined4 *)(puVar7 + 4);
      *(undefined4 *)((longlong)puVar9 + 4) = uVar2;
      *(undefined4 *)(puVar9 + 1) = uVar3;
      *(undefined4 *)((longlong)puVar9 + 0xc) = uVar4;
      uVar5 = puVar7[7];
      puVar9[2] = puVar7[6];
      puVar9[3] = uVar5;
      *(undefined1 *)(puVar7 + 4) = 0;
      puVar7[6] = 0;
      puVar7[7] = 0xf;
      *(undefined1 *)(puVar9 + 4) = *(undefined1 *)(puVar7 + 8);
      puVar9 = puVar9 + 9;
      puVar7 = puVar7 + 9;
    } while (puVar7 != puVar1);
  }
  lVar10 = param_1[1];
  if (lVar10 != 0) {
    lVar8 = param_1[2];
    for (; lVar10 != lVar8; lVar10 = lVar10 + 0x48) {
      FUN_1e5dcc10ce0(lVar10 + 0x20);
      FUN_1e5dcc10ce0(lVar10);
    }
    lVar10 = param_1[1];
    lVar8 = lVar10;
    if ((0xfff < (ulonglong)((param_1[3] - lVar10 >> 3) * 8)) &&
       (lVar8 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar8);
  }
  param_1[1] = lVar6;
  param_1[2] = lVar6;
  param_1[3] = lVar6 + 0x120;
  return param_1;
}

