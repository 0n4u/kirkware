/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd21540
 * RVA: 0x121540
 * Ghidra symbol: FUN_1e5dcd21540
 * Signature: undefined FUN_1e5dcd21540(void)
 */

longlong * FUN_1e5dcd21540(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = param_2[1] - *param_2 >> 4;
  if (uVar3 != 0) {
    if (0xfffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = FUN_1e5dcc108e0(uVar3 * 0x10);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = uVar3 * 0x10 + lVar1;
    uVar3 = param_2[1] - *param_2;
    FUN_1e5dd16b4d0(lVar1,*param_2,uVar3);
    param_1[1] = (uVar3 & 0xfffffffffffffff0) + lVar1;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  for (lVar1 = *param_2; lVar1 != param_2[1]; lVar1 = lVar1 + 0x10) {
    lVar2 = lVar2 + *(longlong *)(lVar1 + 8);
  }
  param_1[3] = lVar2;
  return param_1;
}

