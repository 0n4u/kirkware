/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc500a0
 * RVA: 0x500A0
 * Ghidra symbol: FUN_1e5dcc500a0
 * Signature: undefined FUN_1e5dcc500a0(void)
 */

undefined1 * FUN_1e5dcc500a0(longlong *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined7 uStackX_11;
  longlong *local_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined1 *local_50;
  undefined1 *local_48;
  
  lVar5 = *param_1;
  lVar8 = param_1[1] - lVar5 >> 4;
  if (lVar8 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar8 + 1;
  uVar12 = param_1[2] - lVar5 >> 4;
  if (0xfffffffffffffff - (uVar12 >> 1) < uVar12) {
    uVar13 = 0xfffffffffffffff;
  }
  else {
    uVar12 = (uVar12 >> 1) + uVar12;
    uVar13 = uVar1;
    if (uVar1 <= uVar12) {
      uVar13 = uVar12;
    }
    if (0xfffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar9 = (undefined1 *)FUN_1e5dcc108e0();
  puVar10 = puVar9 + ((longlong)param_2 - lVar5 & 0xfffffffffffffff0);
  puVar2 = puVar10 + 0x10;
  *puVar10 = 0;
  puVar3 = (undefined8 *)(puVar10 + 8);
  *puVar3 = 0;
  uVar4 = *param_3;
  local_68 = param_1;
  local_58 = uVar13;
  local_48 = puVar2;
  FUN_1e5dcc454c0(puVar3,*puVar10);
  *puVar10 = 4;
  *puVar3 = CONCAT71(uStackX_11,uVar4);
  puVar6 = (undefined1 *)param_1[1];
  puVar11 = (undefined1 *)*param_1;
  puVar7 = puVar9;
  if (param_2 == puVar6) {
    for (; local_50 = puVar10, puVar11 != puVar6; puVar11 = puVar11 + 0x10) {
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
    for (; local_50 = puVar9, param_2 != puVar6; param_2 = param_2 + 0x10) {
      *puVar2 = *param_2;
      *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_2 + 8);
      *param_2 = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      puVar2 = puVar2 + 0x10;
    }
  }
  local_60 = 0;
  FUN_1e5dcc4e5a0(param_1,puVar9,uVar1,uVar13);
  FUN_1e5dcc4e4f0(&local_68);
  return puVar10;
}

