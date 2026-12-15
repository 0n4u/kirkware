/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d6a78
 * RVA: 0x4D6A78
 * Ghidra symbol: FUN_1e5dd0d6a78
 * Signature: undefined FUN_1e5dd0d6a78(void)
 */

longlong FUN_1e5dd0d6a78(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  
  lVar4 = param_1[2];
  if ((lVar4 == 0) || (param_1[4] == 0)) {
    return 0;
  }
  if (*(char *)(param_1 + 5) != '\0') goto LAB_1e5dd0d6b23;
  lVar4 = _malloc_base(param_1[4] * 2);
  uVar1 = param_1[3];
  lVar2 = param_1[2];
  uVar3 = param_1[4];
  if (uVar1 == 0) goto LAB_1e5dd0d6b23;
  if (lVar4 == 0) {
LAB_1e5dd0d6ad5:
    puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar5 = 0x16;
  }
  else {
    if ((lVar2 != 0) && (uVar1 <= uVar3)) {
      FUN_1e5dd16b4d0(lVar4,lVar2,uVar1);
      goto LAB_1e5dd0d6b23;
    }
    FUN_1e5dd16b110(lVar4,0,uVar3);
    if (lVar2 == 0) goto LAB_1e5dd0d6ad5;
    if (uVar1 <= uVar3) goto LAB_1e5dd0d6b23;
    puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar5 = 0x22;
  }
  FUN_1e5dd0c1fd4();
LAB_1e5dd0d6b23:
  param_1[4] = 0;
  param_1[2] = *param_1;
  param_1[3] = param_1[1];
  return lVar4;
}

