/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc36ad0
 * RVA: 0x36AD0
 * Ghidra symbol: thunk_FUN_1e5dcc384d0
 * Signature: undefined thunk_FUN_1e5dcc384d0(void)
 */

undefined8 * thunk_FUN_1e5dcc384d0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong *plStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  undefined8 *puStack_40;
  undefined8 *puStack_38;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)param_1[2]) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    uVar7 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar7;
    uVar7 = param_2[3];
    puVar3[2] = param_2[2];
    puVar3[3] = uVar7;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    puVar3 = (undefined8 *)param_1[1];
    param_1[1] = (longlong)(puVar3 + 4);
    return puVar3;
  }
  lVar14 = (longlong)puVar3 - *param_1 >> 5;
  if (lVar14 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar10 = param_1[2] - *param_1 >> 5;
  uVar1 = lVar14 + 1;
  if (0x7ffffffffffffff - (uVar10 >> 1) < uVar10) {
    uVar13 = 0x7ffffffffffffff;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar13 = uVar1;
    if (uVar1 <= uVar10) {
      uVar13 = uVar10;
    }
    if (0x7ffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar8 = (undefined8 *)FUN_1e5dcc108e0(uVar13 << 5);
  puVar9 = puVar8 + lVar14 * 4;
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  puVar2 = puVar9 + 4;
  puVar9[3] = 0;
  uVar4 = *(undefined4 *)((longlong)param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 1);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
  *(undefined4 *)puVar9 = *(undefined4 *)param_2;
  *(undefined4 *)((longlong)puVar9 + 4) = uVar4;
  *(undefined4 *)(puVar9 + 1) = uVar5;
  *(undefined4 *)((longlong)puVar9 + 0xc) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 3);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)puVar9 + 0x14) = uVar4;
  *(undefined4 *)(puVar9 + 3) = uVar5;
  *(undefined4 *)((longlong)puVar9 + 0x1c) = uVar6;
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  puVar12 = (undefined8 *)param_1[1];
  puVar11 = (undefined8 *)*param_1;
  puVar15 = puVar8;
  plStack_58 = param_1;
  uStack_48 = uVar13;
  puStack_40 = puVar9;
  puStack_38 = puVar2;
  if (puVar3 != puVar12) {
    FUN_1e5dcc2ae10(puVar11,puVar3,puVar8,param_1);
    puVar12 = (undefined8 *)param_1[1];
    puVar11 = puVar3;
    puVar15 = puVar2;
    puStack_40 = puVar8;
  }
  FUN_1e5dcc2ae10(puVar11,puVar12,puVar15,param_1);
  uStack_50 = 0;
  FUN_1e5dcc2afe0(param_1,puVar8,uVar1,uVar13);
  FUN_1e5dcc2af40(&plStack_58);
  return puVar9;
}

