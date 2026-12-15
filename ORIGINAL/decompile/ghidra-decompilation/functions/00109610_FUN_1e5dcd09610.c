/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd09610
 * RVA: 0x109610
 * Ghidra symbol: FUN_1e5dcd09610
 * Signature: undefined FUN_1e5dcd09610(void)
 */

undefined4 * FUN_1e5dcd09610(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong *local_48;
  undefined4 *local_40;
  ulonglong local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  
  lVar7 = *param_1;
  lVar3 = (param_1[1] - lVar7 >> 3) * 0x6db6db6db6db6db7;
  if (lVar3 == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar6 = (param_1[2] - lVar7 >> 3) * 0x6db6db6db6db6db7;
  uVar4 = 0x492492492492492 - (uVar6 >> 1);
  if (uVar6 < uVar4 || uVar6 - uVar4 == 0) {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar4 = uVar1;
    if (uVar1 <= uVar6) {
      uVar4 = uVar6;
    }
    if (0x492492492492492 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar4 = 0x492492492492492;
  }
  puVar5 = (undefined4 *)FUN_1e5dcc108e0(uVar4 * 0x38);
  puVar9 = puVar5 + ((param_2 - lVar7) / 0x38) * 0xe;
  puVar2 = puVar9 + 0xe;
  *puVar9 = 0;
  *(undefined ***)(puVar9 + 2) = &PTR_FUN_1e5dd267490;
  lVar3 = param_1[1];
  lVar7 = *param_1;
  puVar8 = puVar5;
  local_48 = param_1;
  local_40 = puVar5;
  local_38 = uVar4;
  local_30 = puVar9;
  local_28 = puVar2;
  if (param_2 != lVar3) {
    FUN_1e5dcd0b3d0(lVar7,param_2,puVar5,param_1);
    lVar3 = param_1[1];
    lVar7 = param_2;
    puVar8 = puVar2;
    local_30 = puVar5;
  }
  FUN_1e5dcd0b3d0(lVar7,lVar3,puVar8,param_1);
  local_40 = (undefined4 *)0x0;
  FUN_1e5dcd0e030(param_1,puVar5,uVar1,uVar4);
  FUN_1e5dcd10980(&local_48);
  return puVar9;
}

