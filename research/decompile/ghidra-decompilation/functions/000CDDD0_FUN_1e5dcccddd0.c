/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccddd0
 * RVA: 0xCDDD0
 * Ghidra symbol: FUN_1e5dcccddd0
 * Signature: undefined FUN_1e5dcccddd0(void)
 */

void FUN_1e5dcccddd0(longlong *param_1,ulonglong param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  puVar2 = (undefined8 *)param_1[1];
  lVar4 = *param_1;
  uVar5 = (longlong)puVar2 - lVar4 >> 3;
  if (param_2 < uVar5) {
    param_1[1] = lVar4 + param_2 * 8;
    return;
  }
  if (uVar5 < param_2) {
    uVar3 = param_1[2] - lVar4 >> 3;
    if (param_2 <= uVar3) {
      for (lVar4 = param_2 - uVar5; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar2 = *param_3;
        puVar2 = puVar2 + 1;
      }
      param_1[1] = (longlong)puVar2;
      return;
    }
    if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    if (0x1fffffffffffffff - (uVar3 >> 1) < uVar3) {
      uVar6 = 0x1fffffffffffffff;
    }
    else {
      uVar3 = uVar3 + (uVar3 >> 1);
      uVar6 = param_2;
      if ((param_2 <= uVar3) && (uVar6 = uVar3, 0x1fffffffffffffff < uVar3)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    lVar1 = FUN_1e5dcc108e0(uVar6 * 8);
    puVar2 = (undefined8 *)(lVar1 + uVar5 * 8);
    for (lVar4 = param_2 - uVar5; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    }
    FUN_1e5dd16b4d0(lVar1,*param_1,param_1[1] - *param_1);
    FUN_1e5dcc50890(param_1,lVar1,param_2,uVar6);
  }
  return;
}

