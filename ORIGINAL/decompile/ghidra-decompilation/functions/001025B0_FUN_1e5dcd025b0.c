/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd025b0
 * RVA: 0x1025B0
 * Ghidra symbol: FUN_1e5dcd025b0
 * Signature: undefined FUN_1e5dcd025b0(void)
 */

longlong *
FUN_1e5dcd025b0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = param_2[1] - *param_2 >> 6;
  if (uVar3 != 0) {
    if (0x3ffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = FUN_1e5dcc108e0(uVar3 * 0x40);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = uVar3 * 0x40 + lVar2;
    lVar1 = param_2[1];
    lVar5 = lVar2;
    plVar6 = param_1;
    for (lVar4 = *param_2; lVar4 != lVar1; lVar4 = lVar4 + 0x40) {
      FUN_1e5dcc0f400(lVar2,lVar4,param_3,param_4,lVar5,lVar2,plVar6);
      FUN_1e5dcc0f400(lVar2 + 0x20,lVar4 + 0x20);
      lVar2 = lVar2 + 0x40;
    }
    param_1[1] = lVar2;
  }
  return param_1;
}

