/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf17a0
 * RVA: 0x1F17A0
 * Ghidra symbol: FUN_1e5dcdf17a0
 * Signature: undefined FUN_1e5dcdf17a0(void)
 */

undefined4 * FUN_1e5dcdf17a0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined8 *local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  
  lVar10 = param_2 - DAT_1e5dd76b8a0;
  lVar7 = (DAT_1e5dd76b8a8 - DAT_1e5dd76b8a0 >> 4) * -0x3333333333333333;
  if (lVar7 == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar11 = (DAT_1e5dd76b8b0 - DAT_1e5dd76b8a0 >> 4) * -0x3333333333333333;
  uVar1 = lVar7 + 1;
  uVar8 = 0x333333333333333 - (uVar11 >> 1);
  if (uVar11 < uVar8 || uVar11 - uVar8 == 0) {
    uVar11 = (uVar11 >> 1) + uVar11;
    uVar8 = uVar1;
    if (uVar1 <= uVar11) {
      uVar8 = uVar11;
    }
    if (0x333333333333333 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar8 = 0x333333333333333;
  }
  puVar9 = (undefined4 *)FUN_1e5dcc108e0(uVar8 * 0x50);
  puVar12 = puVar9 + (lVar10 / 0x50) * 0x14;
  local_58 = &DAT_1e5dd76b8a0;
  *puVar12 = *param_3;
  puVar2 = puVar12 + 0x14;
  *(undefined8 *)(puVar12 + 2) = 0;
  *(undefined8 *)(puVar12 + 4) = 0;
  *(undefined8 *)(puVar12 + 6) = 0;
  *(undefined8 *)(puVar12 + 8) = 0;
  uVar6 = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(puVar12 + 2) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(puVar12 + 4) = uVar6;
  uVar6 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(puVar12 + 6) = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)(puVar12 + 8) = uVar6;
  *(undefined8 *)(param_3 + 8) = 0xf;
  *(undefined1 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  *(undefined8 *)(puVar12 + 10) = 0;
  *(undefined8 *)(puVar12 + 0xc) = 0;
  *(undefined8 *)(puVar12 + 0xe) = 0;
  *(undefined8 *)(puVar12 + 0x10) = 0;
  uVar3 = param_3[0xb];
  uVar4 = param_3[0xc];
  uVar5 = param_3[0xd];
  puVar12[10] = param_3[10];
  puVar12[0xb] = uVar3;
  puVar12[0xc] = uVar4;
  puVar12[0xd] = uVar5;
  uVar3 = param_3[0xf];
  uVar4 = param_3[0x10];
  uVar5 = param_3[0x11];
  puVar12[0xe] = param_3[0xe];
  puVar12[0xf] = uVar3;
  puVar12[0x10] = uVar4;
  puVar12[0x11] = uVar5;
  *(undefined1 *)(param_3 + 10) = 0;
  *(undefined8 *)(param_3 + 0xe) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0xf;
  *(undefined1 *)(puVar12 + 0x12) = *(undefined1 *)(param_3 + 0x12);
  lVar7 = DAT_1e5dd76b8a0;
  puVar13 = puVar9;
  local_48 = uVar8;
  local_40 = puVar12;
  local_38 = puVar2;
  if (param_2 != DAT_1e5dd76b8a8) {
    FUN_1e5dcdf3a30(DAT_1e5dd76b8a0,param_2,puVar9);
    lVar7 = param_2;
    puVar13 = puVar2;
    local_40 = puVar9;
  }
  FUN_1e5dcdf3a30(lVar7,DAT_1e5dd76b8a8,puVar13);
  local_50 = 0;
  FUN_1e5dcdf4140(&DAT_1e5dd76b8a0,puVar9,uVar1,uVar8);
  FUN_1e5dcdf3fe0(&local_58);
  return puVar12;
}

