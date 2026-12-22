/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0a600
 * RVA: 0x10A600
 * Ghidra symbol: FUN_1e5dcd0a600
 * Signature: undefined FUN_1e5dcd0a600(void)
 */

undefined8 * FUN_1e5dcd0a600(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong *local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  lVar10 = *param_1;
  lVar7 = param_1[1] - lVar10 >> 6;
  if (lVar7 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar9 = param_1[2] - lVar10 >> 6;
  uVar1 = lVar7 + 1;
  if (0x3ffffffffffffff - (uVar9 >> 1) < uVar9) {
    uVar11 = 0x3ffffffffffffff;
  }
  else {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar11 = uVar1;
    if (uVar1 <= uVar9) {
      uVar11 = uVar9;
    }
    if (0x3ffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar8 = (undefined8 *)FUN_1e5dcc108e0(uVar11 << 6);
  puVar12 = (undefined8 *)((param_2 - lVar10 & 0xffffffffffffffc0U) + (longlong)puVar8);
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar2 = puVar12 + 8;
  puVar12[3] = 0;
  uVar6 = param_3[1];
  *puVar12 = *param_3;
  puVar12[1] = uVar6;
  uVar6 = param_3[3];
  puVar12[2] = param_3[2];
  puVar12[3] = uVar6;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  puVar12[7] = 0;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x24);
  uVar4 = *(undefined4 *)(param_3 + 5);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)((longlong)puVar12 + 0x24) = uVar3;
  *(undefined4 *)(puVar12 + 5) = uVar4;
  *(undefined4 *)((longlong)puVar12 + 0x2c) = uVar5;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar4 = *(undefined4 *)(param_3 + 7);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(puVar12 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((longlong)puVar12 + 0x34) = uVar3;
  *(undefined4 *)(puVar12 + 7) = uVar4;
  *(undefined4 *)((longlong)puVar12 + 0x3c) = uVar5;
  *(undefined1 *)(param_3 + 4) = 0;
  param_3[6] = 0;
  param_3[7] = 0xf;
  lVar10 = param_1[1];
  lVar7 = *param_1;
  puVar13 = puVar8;
  local_58 = param_1;
  local_48 = uVar11;
  local_40 = puVar12;
  local_38 = puVar2;
  if (param_2 != lVar10) {
    FUN_1e5dcd0e680(*param_1,param_2,puVar8);
    lVar10 = param_1[1];
    lVar7 = param_2;
    puVar13 = puVar2;
    local_40 = puVar8;
  }
  FUN_1e5dcd0e680(lVar7,lVar10,puVar13);
  local_50 = 0;
  FUN_1e5dcd10120(param_1,puVar8,uVar1,uVar11);
  FUN_1e5dcd10080(&local_58);
  return puVar12;
}

