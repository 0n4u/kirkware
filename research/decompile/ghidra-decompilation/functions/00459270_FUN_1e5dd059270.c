/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd059270
 * RVA: 0x459270
 * Ghidra symbol: FUN_1e5dd059270
 * Signature: undefined FUN_1e5dd059270(void)
 */

void FUN_1e5dd059270(longlong param_1,longlong *param_2,undefined8 param_3,longlong param_4,
                    undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                    undefined8 param_9)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd059300(param_1,param_1 + param_4,0,param_3,param_4,param_5,param_6,param_7,
                          param_8,param_9);
  if (param_2 != (longlong *)0x0) {
    if (iVar1 == 0) {
      *param_2 = param_4 + 0x10;
      return;
    }
    *param_2 = 0;
  }
  return;
}

