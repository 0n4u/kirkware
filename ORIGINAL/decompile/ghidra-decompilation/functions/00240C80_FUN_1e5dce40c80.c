/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce40c80
 * RVA: 0x240C80
 * Ghidra symbol: FUN_1e5dce40c80
 * Signature: undefined FUN_1e5dce40c80(void)
 */

void FUN_1e5dce40c80(longlong param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                    longlong param_5,undefined1 param_6)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_stack_ffffffffffffffb8;
  undefined7 uVar4;
  
  if ((longlong)param_3 < 0x21) {
    FUN_1e5dce40ae0();
    return;
  }
  uVar3 = param_3 >> 1;
  lVar2 = param_3 - uVar3;
  lVar1 = lVar2 * 0x10 + param_1;
  if (param_5 < lVar2) {
    FUN_1e5dce40c80(param_1,lVar1,lVar2,param_4,param_5,param_6);
    FUN_1e5dce40c80(lVar1,param_2,uVar3,param_4,param_5,param_6);
  }
  else {
    uVar4 = (undefined7)((ulonglong)in_stack_ffffffffffffffb8 >> 8);
    FUN_1e5dce42290();
    FUN_1e5dce42290(lVar1,param_2,uVar3,param_4,CONCAT71(uVar4,param_6));
  }
  FUN_1e5dce42510(param_1,lVar1,param_2,lVar2,uVar3,param_4,param_5,param_6);
  return;
}

