/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc44920
 * RVA: 0x44920
 * Ghidra symbol: FUN_1e5dcc44920
 * Signature: undefined FUN_1e5dcc44920(void)
 */

longlong FUN_1e5dcc44920(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  puVar11 = (undefined8 *)param_1[1];
  if (puVar11 != (undefined8 *)param_1[2]) {
    uVar7 = param_2[1];
    *puVar11 = *param_2;
    puVar11[1] = uVar7;
    uVar7 = param_2[3];
    puVar11[2] = param_2[2];
    puVar11[3] = uVar7;
    puVar11[4] = param_2[4];
    lVar3 = param_1[1];
    param_1[1] = lVar3 + 0x28;
    return lVar3;
  }
  lVar3 = ((longlong)puVar11 - *param_1) / 0x28;
  if (lVar3 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar12 = (param_1[2] - *param_1 >> 3) * -0x3333333333333333;
  uVar1 = lVar3 + 1;
  uVar8 = 0x666666666666666 - (uVar12 >> 1);
  if (uVar12 < uVar8 || uVar12 - uVar8 == 0) {
    uVar12 = (uVar12 >> 1) + uVar12;
    uVar8 = uVar1;
    if (uVar1 <= uVar12) {
      uVar8 = uVar12;
    }
    if (0x666666666666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar8 = 0x666666666666666;
  }
  lVar9 = FUN_1e5dcc108e0(uVar8 * 0x28);
  uVar7 = param_2[1];
  puVar2 = (undefined8 *)(lVar9 + lVar3 * 0x28);
  *puVar2 = *param_2;
  puVar2[1] = uVar7;
  lVar3 = lVar9 + lVar3 * 0x28;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 3);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(lVar3 + 0x14) = uVar4;
  *(undefined4 *)(lVar3 + 0x18) = uVar5;
  *(undefined4 *)(lVar3 + 0x1c) = uVar6;
  *(undefined8 *)(lVar3 + 0x20) = param_2[4];
  puVar2 = (undefined8 *)*param_1;
  if (puVar11 == (undefined8 *)param_1[1]) {
    lVar13 = param_1[1] - (longlong)puVar2;
    lVar10 = lVar9;
    puVar11 = puVar2;
  }
  else {
    FUN_1e5dd16b4d0(lVar9,puVar2,(longlong)puVar11 - (longlong)puVar2);
    lVar10 = lVar3 + 0x28;
    lVar13 = param_1[1] - (longlong)puVar11;
  }
  FUN_1e5dd16b4d0(lVar10,puVar11,lVar13);
  FUN_1e5dcc48fb0(param_1,lVar9,uVar1,uVar8);
  return lVar3;
}

