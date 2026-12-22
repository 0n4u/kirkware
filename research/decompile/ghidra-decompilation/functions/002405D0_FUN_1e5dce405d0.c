/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce405d0
 * RVA: 0x2405D0
 * Ghidra symbol: FUN_1e5dce405d0
 * Signature: undefined FUN_1e5dce405d0(void)
 */

void FUN_1e5dce405d0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  
  puVar10 = (undefined8 *)param_1[1];
  if (puVar10 != (undefined8 *)param_1[2]) {
    uVar7 = param_2[1];
    *puVar10 = *param_2;
    puVar10[1] = uVar7;
    param_1[1] = param_1[1] + 0x10;
    return;
  }
  lVar12 = (longlong)puVar10 - *param_1 >> 4;
  if (lVar12 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar9 = param_1[2] - *param_1 >> 4;
  uVar1 = lVar12 + 1;
  if (0xfffffffffffffff - (uVar9 >> 1) < uVar9) {
    uVar11 = 0xfffffffffffffff;
  }
  else {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar11 = uVar1;
    if (uVar1 <= uVar9) {
      uVar11 = uVar9;
    }
    if (0xfffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar8 = FUN_1e5dcc108e0(uVar11 << 4);
  uVar4 = *(undefined4 *)((longlong)param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 1);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
  puVar2 = (undefined4 *)(lVar12 * 0x10 + lVar8);
  *puVar2 = *(undefined4 *)param_2;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = uVar6;
  puVar3 = (undefined8 *)*param_1;
  if (puVar10 == (undefined8 *)param_1[1]) {
    lVar13 = param_1[1] - (longlong)puVar3;
    lVar12 = lVar8;
    puVar10 = puVar3;
  }
  else {
    FUN_1e5dd16b4d0(lVar8,puVar3,(longlong)puVar10 - (longlong)puVar3);
    lVar13 = param_1[1] - (longlong)puVar10;
    lVar12 = lVar12 * 0x10 + 0x10 + lVar8;
  }
  FUN_1e5dd16b4d0(lVar12,puVar10,lVar13);
  FUN_1e5dcd0dbf0(param_1,lVar8,uVar1,uVar11);
  return;
}

