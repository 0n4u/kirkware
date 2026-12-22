/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4b060
 * RVA: 0x4B060
 * Ghidra symbol: FUN_1e5dcc4b060
 * Signature: undefined FUN_1e5dcc4b060(void)
 */

undefined1 * FUN_1e5dcc4b060(longlong *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  longlong *local_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined1 *local_30;
  undefined1 *local_28;
  
  lVar2 = *param_1;
  lVar5 = param_1[1] - lVar2 >> 4;
  if (lVar5 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar5 + 1;
  uVar8 = param_1[2] - lVar2 >> 4;
  if (0xfffffffffffffff - (uVar8 >> 1) < uVar8) {
    uVar10 = 0xfffffffffffffff;
  }
  else {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar10 = uVar1;
    if (uVar1 <= uVar8) {
      uVar10 = uVar8;
    }
    if (0xfffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar6 = (undefined1 *)FUN_1e5dcc108e0(uVar10 << 4);
  puVar9 = puVar6 + ((longlong)param_2 - lVar2 & 0xfffffffffffffff0);
  local_28 = puVar9 + 0x10;
  *puVar9 = *param_3;
  *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(param_3 + 8);
  *param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  puVar3 = (undefined1 *)param_1[1];
  puVar7 = (undefined1 *)*param_1;
  puVar4 = puVar6;
  if (param_2 == puVar3) {
    for (; local_30 = puVar9, puVar7 != puVar3; puVar7 = puVar7 + 0x10) {
      *puVar4 = *puVar7;
      *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(puVar7 + 8);
      *puVar7 = 0;
      *(undefined8 *)(puVar7 + 8) = 0;
      puVar4 = puVar4 + 0x10;
    }
  }
  else {
    for (; puVar7 != param_2; puVar7 = puVar7 + 0x10) {
      *puVar4 = *puVar7;
      *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(puVar7 + 8);
      *puVar7 = 0;
      *(undefined8 *)(puVar7 + 8) = 0;
      puVar4 = puVar4 + 0x10;
    }
    puVar7 = (undefined1 *)param_1[1];
    puVar3 = local_28;
    for (; local_30 = puVar6, param_2 != puVar7; param_2 = param_2 + 0x10) {
      *puVar3 = *param_2;
      *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(param_2 + 8);
      *param_2 = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      puVar3 = puVar3 + 0x10;
    }
  }
  local_40 = 0;
  local_48 = param_1;
  local_38 = uVar10;
  FUN_1e5dcc4e5a0(param_1,puVar6,uVar1,uVar10);
  FUN_1e5dcc4e4f0(&local_48);
  return puVar9;
}

