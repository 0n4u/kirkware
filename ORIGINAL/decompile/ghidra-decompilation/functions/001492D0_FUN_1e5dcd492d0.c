/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd492d0
 * RVA: 0x1492D0
 * Ghidra symbol: FUN_1e5dcd492d0
 * Signature: undefined FUN_1e5dcd492d0(void)
 */

longlong FUN_1e5dcd492d0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  puVar6 = (undefined8 *)param_1[1];
  if (puVar6 == (undefined8 *)param_1[2]) {
    lVar8 = (longlong)puVar6 - *param_1 >> 3;
    if (lVar8 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar1 = lVar8 + 1;
    uVar4 = param_1[2] - *param_1 >> 3;
    if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
      uVar7 = 0x1fffffffffffffff;
    }
    else {
      uVar4 = (uVar4 >> 1) + uVar4;
      uVar7 = uVar1;
      if (uVar1 <= uVar4) {
        uVar7 = uVar4;
      }
      if (0x1fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    lVar3 = FUN_1e5dcc108e0(uVar7 * 8);
    *(undefined8 *)(lVar3 + lVar8 * 8) = *param_2;
    puVar2 = (undefined8 *)*param_1;
    lVar8 = lVar3 + lVar8 * 8;
    if (puVar6 == (undefined8 *)param_1[1]) {
      lVar9 = param_1[1] - (longlong)puVar2;
      lVar5 = lVar3;
      puVar6 = puVar2;
    }
    else {
      FUN_1e5dd16b4d0(lVar3,puVar2,(longlong)puVar6 - (longlong)puVar2);
      lVar5 = lVar8 + 8;
      lVar9 = param_1[1] - (longlong)puVar6;
    }
    FUN_1e5dd16b4d0(lVar5,puVar6,lVar9);
    FUN_1e5dcc50890(param_1,lVar3,uVar1,uVar7);
  }
  else {
    *puVar6 = *param_2;
    lVar8 = param_1[1];
    param_1[1] = lVar8 + 8;
  }
  return lVar8;
}

