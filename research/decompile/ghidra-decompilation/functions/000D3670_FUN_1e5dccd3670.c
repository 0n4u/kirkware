/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd3670
 * RVA: 0xD3670
 * Ghidra symbol: FUN_1e5dccd3670
 * Signature: undefined FUN_1e5dccd3670(void)
 */

void FUN_1e5dccd3670(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_2 < 0x8000000000000000) {
    lVar1 = param_1[1];
    lVar2 = *param_1;
    uVar4 = param_1[2] - *param_1;
    uVar5 = 0x7fffffffffffffff;
    if ((uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1)) &&
       (uVar5 = (uVar4 >> 1) + uVar4, uVar5 < param_2)) {
      uVar5 = param_2;
    }
    lVar3 = FUN_1e5dcc108e0(uVar5);
    FUN_1e5dd16b110(lVar3 + (lVar1 - lVar2),0,param_2 - (lVar1 - lVar2));
    FUN_1e5dd16b4d0(lVar3,*param_1,param_1[1] - *param_1);
    FUN_1e5dcc50e30(param_1,lVar3,param_2,uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc21f50();
}

