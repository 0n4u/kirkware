/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67690
 * RVA: 0x267690
 * Ghidra symbol: FUN_1e5dce67690
 * Signature: undefined FUN_1e5dce67690(void)
 */

undefined8 * FUN_1e5dce67690(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong *local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  lVar10 = *param_1;
  lVar9 = (param_2 - lVar10) / 6 + (param_2 - lVar10 >> 0x3f);
  lVar11 = (param_1[1] - lVar10 >> 3) * -0x5555555555555555;
  if (lVar11 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar12 = lVar11 + 1;
  uVar8 = (param_1[2] - lVar10 >> 3) * -0x5555555555555555;
  uVar6 = 0xaaaaaaaaaaaaaaa - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = uVar12;
    if (uVar12 <= uVar8) {
      uVar6 = uVar8;
    }
    if (0xaaaaaaaaaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar6 = 0xaaaaaaaaaaaaaaa;
  }
  puVar7 = (undefined8 *)FUN_1e5dcc108e0(uVar6 * 0x18);
  uVar3 = param_3[2];
  param_3[2] = 0;
  puVar2 = puVar7 + ((lVar9 >> 2) - (lVar9 >> 0x3f)) * 3;
  uVar4 = param_3[1];
  puVar1 = puVar2 + 3;
  uVar5 = *param_3;
  param_3[1] = 0;
  *param_3 = 0;
  *puVar2 = uVar5;
  puVar2[1] = uVar4;
  puVar2[2] = uVar3;
  lVar10 = param_1[1];
  lVar9 = *param_1;
  puVar13 = puVar7;
  local_58 = param_1;
  local_48 = uVar6;
  local_40 = puVar2;
  local_38 = puVar1;
  if (param_2 != lVar10) {
    FUN_1e5dcd8bae0(*param_1,param_2,puVar7);
    lVar10 = param_1[1];
    lVar9 = param_2;
    puVar13 = puVar1;
    local_40 = puVar7;
  }
  FUN_1e5dcd8bae0(lVar9,lVar10,puVar13);
  local_50 = 0;
  FUN_1e5dce69d00(param_1,puVar7,uVar12,uVar6);
  FUN_1e5dce69c60(&local_58);
  return puVar2;
}

