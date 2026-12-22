/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee3300
 * RVA: 0x2E3300
 * Ghidra symbol: FUN_1e5dcee3300
 * Signature: undefined FUN_1e5dcee3300(void)
 */

longlong * FUN_1e5dcee3300(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1];
  lVar5 = *param_2;
  lVar2 = lVar1 - lVar5 >> 3;
  uVar3 = lVar2 * -0x3333333333333333;
  if (uVar3 != 0) {
    if (0x666666666666666 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = lVar2 * 8;
    lVar4 = FUN_1e5dcc108e0(lVar2);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar2 + lVar4;
    for (; lVar5 != lVar1; lVar5 = lVar5 + 0x28) {
      FUN_1e5dcc0f400(lVar4,lVar5);
      *(undefined4 *)(lVar4 + 0x20) = *(undefined4 *)(lVar5 + 0x20);
      lVar4 = lVar4 + 0x28;
    }
    param_1[1] = lVar4;
  }
  return param_1;
}

