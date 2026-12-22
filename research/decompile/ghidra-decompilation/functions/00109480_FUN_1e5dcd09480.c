/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd09480
 * RVA: 0x109480
 * Ghidra symbol: FUN_1e5dcd09480
 * Signature: undefined FUN_1e5dcd09480(void)
 */

undefined4 * FUN_1e5dcd09480(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *local_58;
  undefined4 *local_50;
  ulonglong local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  
  lVar5 = *param_1;
  lVar8 = (param_1[1] - lVar5 >> 3) * 0x6db6db6db6db6db7;
  if (lVar8 == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar9 = lVar8 + 1;
  uVar4 = (param_1[2] - lVar5 >> 3) * 0x6db6db6db6db6db7;
  uVar2 = 0x492492492492492 - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar9;
    if (uVar9 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x492492492492492 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x492492492492492;
  }
  puVar3 = (undefined4 *)FUN_1e5dcc108e0(uVar2 * 0x38);
  puVar7 = puVar3 + ((param_2 - lVar5) / 0x38) * 0xe;
  puVar1 = puVar7 + 0xe;
  *puVar7 = *param_3;
  local_58 = param_1;
  local_50 = puVar3;
  local_48 = uVar2;
  local_40 = puVar1;
  local_38 = puVar1;
  (**(code **)(*(longlong *)(param_3 + 2) + 8))(param_3 + 2,puVar7 + 2);
  lVar8 = param_1[1];
  lVar5 = *param_1;
  puVar6 = puVar3;
  local_40 = puVar7;
  if (param_2 != lVar8) {
    FUN_1e5dcd0b3d0(lVar5,param_2,puVar3,param_1);
    lVar8 = param_1[1];
    lVar5 = param_2;
    puVar6 = puVar1;
    local_40 = puVar3;
  }
  FUN_1e5dcd0b3d0(lVar5,lVar8,puVar6,param_1);
  local_50 = (undefined4 *)0x0;
  FUN_1e5dcd0e030(param_1,puVar3,uVar9,uVar2);
  FUN_1e5dcd10980(&local_58);
  return puVar7;
}

