/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033760
 * RVA: 0x433760
 * Ghidra symbol: FUN_1e5dd033760
 * Signature: undefined FUN_1e5dd033760(void)
 */

void FUN_1e5dd033760(undefined8 param_1,uint param_2,undefined8 param_3,undefined1 param_4,
                    undefined1 param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((param_2 & 2) != 0) {
    uVar1 = 1;
  }
  FUN_1e5dd033d10(param_1,(param_2 & 1) * 2 + -1,param_3,0,uVar1,param_4,param_5);
  return;
}

