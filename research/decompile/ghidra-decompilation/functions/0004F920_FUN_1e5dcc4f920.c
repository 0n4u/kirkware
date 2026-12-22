/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4f920
 * RVA: 0x4F920
 * Ghidra symbol: FUN_1e5dcc4f920
 * Signature: undefined FUN_1e5dcc4f920(void)
 */

undefined1 * FUN_1e5dcc4f920(longlong *param_1,undefined1 *param_2,undefined8 param_3)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *local_58;
  undefined1 *local_50;
  ulonglong local_48;
  undefined1 *local_40;
  undefined1 *local_38;
  
  lVar4 = *param_1;
  lVar7 = param_1[1] - lVar4 >> 4;
  if (lVar7 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar7 + 1;
  uVar10 = param_1[2] - lVar4 >> 4;
  if (0xfffffffffffffff - (uVar10 >> 1) < uVar10) {
    uVar11 = 0xfffffffffffffff;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar11 = uVar1;
    if (uVar1 <= uVar10) {
      uVar11 = uVar10;
    }
    if (0xfffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar8 = (undefined1 *)FUN_1e5dcc108e0(uVar11 << 4);
  puVar3 = puVar8 + ((longlong)param_2 - lVar4 & 0xfffffffffffffff0);
  puVar2 = puVar3 + 0x10;
  *puVar3 = 0;
  *(undefined8 *)(puVar3 + 8) = 0;
  local_58 = param_1;
  local_50 = puVar8;
  local_48 = uVar11;
  local_40 = puVar2;
  local_38 = puVar2;
  FUN_1e5dcc4f6e0(puVar3,param_3);
  puVar5 = (undefined1 *)param_1[1];
  puVar9 = (undefined1 *)*param_1;
  puVar6 = puVar8;
  if (param_2 == puVar5) {
    for (; local_40 = puVar3, puVar9 != puVar5; puVar9 = puVar9 + 0x10) {
      *puVar6 = *puVar9;
      *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar9 + 8);
      *puVar9 = 0;
      *(undefined8 *)(puVar9 + 8) = 0;
      puVar6 = puVar6 + 0x10;
    }
  }
  else {
    for (; puVar9 != param_2; puVar9 = puVar9 + 0x10) {
      *puVar6 = *puVar9;
      *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar9 + 8);
      *puVar9 = 0;
      *(undefined8 *)(puVar9 + 8) = 0;
      puVar6 = puVar6 + 0x10;
    }
    puVar5 = (undefined1 *)param_1[1];
    for (; local_40 = puVar8, param_2 != puVar5; param_2 = param_2 + 0x10) {
      *puVar2 = *param_2;
      *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_2 + 8);
      *param_2 = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      puVar2 = puVar2 + 0x10;
    }
  }
  local_50 = (undefined1 *)0x0;
  FUN_1e5dcc4e5a0(param_1,puVar8,uVar1,uVar11);
  FUN_1e5dcc4e4f0(&local_58);
  return puVar3;
}

