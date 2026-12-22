/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3bd30
 * RVA: 0x3BD30
 * Ghidra symbol: FUN_1e5dcc3bd30
 * Signature: undefined FUN_1e5dcc3bd30(void)
 */

undefined8 * FUN_1e5dcc3bd30(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  FUN_1e5dcc3be90(param_1 + 2,param_2 + 2);
  plVar1 = param_1 + 5;
  *plVar1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  lVar2 = (longlong)(param_2[6] - param_2[5]) >> 3;
  uVar3 = lVar2 * -0x5555555555555555;
  if (uVar3 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = lVar2 * 8;
    lVar4 = FUN_1e5dcc108e0(lVar2);
    *plVar1 = lVar4;
    param_1[6] = lVar4;
    param_1[7] = lVar4 + lVar2;
    uVar5 = FUN_1e5dcc3bfb0(param_2[5],param_2[6],*plVar1,plVar1);
    param_1[6] = uVar5;
  }
  return param_1;
}

