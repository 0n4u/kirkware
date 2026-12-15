/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc438a0
 * RVA: 0x438A0
 * Ghidra symbol: FUN_1e5dcc438a0
 * Signature: undefined FUN_1e5dcc438a0(void)
 */

void FUN_1e5dcc438a0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  lVar2 = param_1[1];
  lVar1 = *param_1;
  uVar5 = lVar2 - lVar1 >> 2;
  if (param_2 < uVar5) {
    param_1[1] = lVar1 + param_2 * 4;
  }
  else if (uVar5 < param_2) {
    uVar3 = param_1[2] - lVar1 >> 2;
    if (uVar3 < param_2) {
      if (0x3fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      if (0x3fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar4 = 0x3fffffffffffffff;
      }
      else {
        uVar3 = uVar3 + (uVar3 >> 1);
        uVar4 = param_2;
        if ((param_2 <= uVar3) && (uVar4 = uVar3, 0x3fffffffffffffff < uVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      lVar2 = FUN_1e5dcc108e0(uVar4 * 4);
      FUN_1e5dd16b110(lVar2 + uVar5 * 4,0,(param_2 - uVar5) * 4);
      FUN_1e5dd16b4d0(lVar2,*param_1,param_1[1] - *param_1);
      FUN_1e5dcc2e860(param_1,lVar2,param_2,uVar4);
    }
    else {
      lVar1 = (param_2 - uVar5) * 4;
      FUN_1e5dd16b110(lVar2,0,lVar1);
      param_1[1] = lVar1 + lVar2;
    }
  }
  return;
}

