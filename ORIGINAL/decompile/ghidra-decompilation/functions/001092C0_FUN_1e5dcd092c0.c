/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd092c0
 * RVA: 0x1092C0
 * Ghidra symbol: FUN_1e5dcd092c0
 * Signature: undefined FUN_1e5dcd092c0(void)
 */

longlong FUN_1e5dcd092c0(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar2 = *param_1;
  lVar3 = (param_1[1] - lVar2 >> 3) * 0x6db6db6db6db6db7;
  if (lVar3 == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar5 = (param_1[2] - lVar2 >> 3) * 0x6db6db6db6db6db7;
  uVar4 = 0x492492492492492 - (uVar5 >> 1);
  if (uVar5 < uVar4 || uVar5 - uVar4 == 0) {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar4 = uVar1;
    if (uVar1 <= uVar5) {
      uVar4 = uVar5;
    }
    if (0x492492492492492 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar4 = 0x492492492492492;
  }
  lVar3 = FUN_1e5dcc108e0(uVar4 * 0x38);
  lVar9 = ((param_2 - lVar2) / 0x38) * 0x38 + lVar3;
  lVar2 = lVar9 + 0x38;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(lVar7 + param_3) != '\0');
  local_58 = param_1;
  local_50 = lVar3;
  local_48 = uVar4;
  local_40 = lVar2;
  local_38 = lVar2;
  FUN_1e5dcc0ca90(&local_78,param_3);
  FUN_1e5dccfe360(lVar9,&local_78);
  lVar6 = param_1[1];
  lVar7 = *param_1;
  lVar8 = lVar3;
  local_40 = lVar9;
  if (param_2 != lVar6) {
    FUN_1e5dcd0b3d0(lVar7,param_2,lVar3,param_1);
    lVar6 = param_1[1];
    lVar7 = param_2;
    lVar8 = lVar2;
    local_40 = lVar3;
  }
  FUN_1e5dcd0b3d0(lVar7,lVar6,lVar8,param_1);
  local_50 = 0;
  FUN_1e5dcd0e030(param_1,lVar3,uVar1,uVar4);
  FUN_1e5dcd10980(&local_58);
  return lVar9;
}

