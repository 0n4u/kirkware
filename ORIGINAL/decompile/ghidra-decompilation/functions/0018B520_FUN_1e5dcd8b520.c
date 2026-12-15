/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8b520
 * RVA: 0x18B520
 * Ghidra symbol: FUN_1e5dcd8b520
 * Signature: undefined FUN_1e5dcd8b520(void)
 */

undefined8 * FUN_1e5dcd8b520(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  lVar11 = (param_2 - DAT_1e5dd76b550) / 6 + (param_2 - DAT_1e5dd76b550 >> 0x3f);
  lVar7 = (DAT_1e5dd76b558 - DAT_1e5dd76b550 >> 3) * -0x5555555555555555;
  if (lVar7 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar10 = (DAT_1e5dd76b560 - DAT_1e5dd76b550 >> 3) * -0x5555555555555555;
  uVar1 = lVar7 + 1;
  uVar8 = 0xaaaaaaaaaaaaaaa - (uVar10 >> 1);
  if (uVar10 < uVar8 || uVar10 - uVar8 == 0) {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar8 = uVar1;
    if (uVar1 <= uVar10) {
      uVar8 = uVar10;
    }
    if (0xaaaaaaaaaaaaaaa < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar8 = 0xaaaaaaaaaaaaaaa;
  }
  puVar9 = (undefined8 *)FUN_1e5dcc108e0(uVar8 * 0x18);
  uVar4 = param_3[2];
  param_3[2] = 0;
  puVar3 = puVar9 + ((lVar11 >> 2) - (lVar11 >> 0x3f)) * 3;
  uVar5 = param_3[1];
  param_3[1] = 0;
  puVar2 = puVar3 + 3;
  local_58 = &DAT_1e5dd76b550;
  uVar6 = *param_3;
  *param_3 = 0;
  *puVar3 = uVar6;
  puVar3[1] = uVar5;
  puVar3[2] = uVar4;
  lVar7 = DAT_1e5dd76b550;
  puVar12 = puVar9;
  local_48 = uVar8;
  local_40 = puVar3;
  local_38 = puVar2;
  if (param_2 != DAT_1e5dd76b558) {
    FUN_1e5dcd8bae0(DAT_1e5dd76b550,param_2,puVar9);
    lVar7 = param_2;
    puVar12 = puVar2;
    local_40 = puVar9;
  }
  FUN_1e5dcd8bae0(lVar7,DAT_1e5dd76b558,puVar12);
  local_50 = 0;
  FUN_1e5dcd8bdf0(&DAT_1e5dd76b550,puVar9,uVar1,uVar8);
  FUN_1e5dcd8bd50(&local_58);
  return puVar3;
}

