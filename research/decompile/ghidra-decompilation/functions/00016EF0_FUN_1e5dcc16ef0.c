/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc16ef0
 * RVA: 0x16EF0
 * Ghidra symbol: FUN_1e5dcc16ef0
 * Signature: undefined FUN_1e5dcc16ef0(void)
 */

longlong * FUN_1e5dcc16ef0(longlong *param_1,ulonglong param_2,char param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 < 0x8000000000000000) {
    if (param_2 < 0x10) {
      param_1[2] = param_2;
      param_1[3] = 0xf;
      FUN_1e5dd16b110(0,(int)param_3,param_2);
      *(undefined1 *)(param_2 + (longlong)param_1) = 0;
    }
    else {
      uVar1 = param_2 | 0xf;
      uVar3 = 0x7fffffffffffffff;
      if ((uVar1 < 0x8000000000000000) && (uVar3 = uVar1, uVar1 < 0x16)) {
        uVar3 = 0x16;
      }
      lVar2 = FUN_1e5dcc108e0(uVar3 + 1);
      *param_1 = lVar2;
      param_1[2] = param_2;
      param_1[3] = uVar3;
      FUN_1e5dd16b110(lVar2,(int)param_3,param_2);
      *(undefined1 *)(lVar2 + param_2) = 0;
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

