/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4faf0
 * RVA: 0x4FAF0
 * Ghidra symbol: FUN_1e5dcc4faf0
 * Signature: undefined FUN_1e5dcc4faf0(void)
 */

undefined1 * FUN_1e5dcc4faf0(longlong *param_1,undefined1 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  longlong *local_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  
  lVar5 = *param_1;
  lVar8 = param_1[1] - lVar5 >> 4;
  if (lVar8 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar8 + 1;
  uVar10 = param_1[2] - lVar5 >> 4;
  if (0xfffffffffffffff - (uVar10 >> 1) < uVar10) {
    uVar12 = 0xfffffffffffffff;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar12 = uVar1;
    if (uVar1 <= uVar10) {
      uVar12 = uVar10;
    }
    if (0xfffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar9 = (undefined1 *)FUN_1e5dcc108e0(uVar12 << 4);
  puVar3 = puVar9 + ((longlong)param_2 - lVar5 & 0xfffffffffffffff0);
  puVar2 = puVar3 + 0x10;
  *puVar3 = 0;
  *(undefined8 *)(puVar3 + 8) = 0;
  uVar4 = *param_3;
  local_78 = param_1;
  local_68 = uVar12;
  local_58 = puVar2;
  FUN_1e5dcc454c0(puVar3 + 8,*puVar3);
  *puVar3 = 7;
  *(undefined8 *)(puVar3 + 8) = uVar4;
  puVar6 = (undefined1 *)param_1[1];
  puVar11 = (undefined1 *)*param_1;
  puVar7 = puVar9;
  if (param_2 == puVar6) {
    for (; local_60 = puVar3, puVar11 != puVar6; puVar11 = puVar11 + 0x10) {
      *puVar7 = *puVar11;
      *(undefined8 *)(puVar7 + 8) = *(undefined8 *)(puVar11 + 8);
      *puVar11 = 0;
      *(undefined8 *)(puVar11 + 8) = 0;
      puVar7 = puVar7 + 0x10;
    }
  }
  else {
    for (; puVar11 != param_2; puVar11 = puVar11 + 0x10) {
      *puVar7 = *puVar11;
      *(undefined8 *)(puVar7 + 8) = *(undefined8 *)(puVar11 + 8);
      *puVar11 = 0;
      *(undefined8 *)(puVar11 + 8) = 0;
      puVar7 = puVar7 + 0x10;
    }
    puVar6 = (undefined1 *)param_1[1];
    for (; local_60 = puVar9, param_2 != puVar6; param_2 = param_2 + 0x10) {
      *puVar2 = *param_2;
      *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_2 + 8);
      *param_2 = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      puVar2 = puVar2 + 0x10;
    }
  }
  local_70 = 0;
  FUN_1e5dcc4e5a0(param_1,puVar9,uVar1,uVar12);
  FUN_1e5dcc4e4f0(&local_78);
  return puVar3;
}

