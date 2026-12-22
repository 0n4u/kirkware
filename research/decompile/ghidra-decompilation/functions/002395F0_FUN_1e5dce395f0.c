/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce395f0
 * RVA: 0x2395F0
 * Ghidra symbol: FUN_1e5dce395f0
 * Signature: undefined FUN_1e5dce395f0(void)
 */

undefined8 * FUN_1e5dce395f0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong _Size;
  
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  if ((param_3[2] == 0) ||
     (lVar2 = param_3[2] + (longlong)puVar5, lVar4 = thunk_FUN_1e5dd09e670(puVar5,lVar2,0x3a),
     lVar4 == lVar2)) {
    uVar7 = 0xffffffffffffffff;
  }
  else {
    uVar7 = lVar4 - (longlong)puVar5;
  }
  lVar2 = uVar7 + 1;
  if (uVar7 == 0xffffffffffffffff) {
    lVar2 = 0;
  }
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  uVar3 = FUN_1e5dd0c6cb4((longlong)puVar5 + lVar2,0,10);
  uVar8 = param_3[3];
  uVar6 = uVar7;
  if ((ulonglong)param_3[2] < uVar7) {
    uVar6 = param_3[2];
  }
  puVar5 = param_3;
  if (0xf < uVar8) {
    puVar5 = (undefined8 *)*param_3;
  }
  _Size = uVar6;
  if (4 < uVar6) {
    _Size = 4;
  }
  iVar1 = memcmp(puVar5,&DAT_1e5dd270bfc,_Size);
  if ((iVar1 == 0) && (uVar6 == 4)) {
    *param_2 = uVar3;
    *(undefined4 *)(param_2 + 1) = 1;
  }
  else {
    puVar5 = param_3;
    if (0xf < uVar8) {
      puVar5 = (undefined8 *)*param_3;
    }
    iVar1 = memcmp(puVar5,&DAT_1e5dd270c04,_Size);
    if ((iVar1 == 0) && (uVar6 == 4)) {
      *param_2 = uVar3;
      *(undefined4 *)(param_2 + 1) = 2;
    }
    else {
      if ((ulonglong)param_3[2] < uVar7) {
        uVar7 = param_3[2];
      }
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      uVar8 = uVar7;
      if (3 < uVar7) {
        uVar8 = 3;
      }
      iVar1 = memcmp(param_3,&DAT_1e5dd270c0c,uVar8);
      if (((iVar1 == 0) && (2 < uVar7)) && (uVar7 < 4)) {
        *param_2 = uVar3;
        *(undefined4 *)(param_2 + 1) = 3;
      }
      else {
        *param_2 = uVar3;
        *(undefined4 *)(param_2 + 1) = 1;
      }
    }
  }
  return param_2;
}

