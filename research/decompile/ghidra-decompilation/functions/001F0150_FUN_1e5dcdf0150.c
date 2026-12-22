/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf0150
 * RVA: 0x1F0150
 * Ghidra symbol: FUN_1e5dcdf0150
 * Signature: undefined FUN_1e5dcdf0150(void)
 */

longlong * FUN_1e5dcdf0150(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar1 = *param_2;
  lVar5 = param_2[1];
  *param_1 = 0;
  lVar5 = lVar5 - lVar1;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = lVar5 >> 2;
  uVar3 = lVar2 * -0x5555555555555555;
  if (uVar3 != 0) {
    if (0x1555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = lVar2 * 4;
    lVar4 = FUN_1e5dcc108e0(lVar2);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar2 + lVar4;
    FUN_1e5dd16b4d0(lVar4,lVar1,lVar5);
    param_1[1] = lVar2 + lVar4;
  }
  return param_1;
}

