/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7e590
 * RVA: 0x7E590
 * Ghidra symbol: FUN_1e5dcc7e590
 * Signature: undefined FUN_1e5dcc7e590(void)
 */

longlong * FUN_1e5dcc7e590(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1];
  lVar3 = *param_2;
  uVar4 = lVar1 - lVar3 >> 5;
  if (uVar4 != 0) {
    if (0x7ffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = FUN_1e5dcc108e0(uVar4 * 0x20);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = uVar4 * 0x20 + lVar2;
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
      FUN_1e5dcc0f400(lVar2,lVar3);
      lVar2 = lVar2 + 0x20;
    }
    param_1[1] = lVar2;
  }
  return param_1;
}

