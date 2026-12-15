/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a830
 * RVA: 0x45A830
 * Ghidra symbol: FUN_1e5dd05a830
 * Signature: undefined FUN_1e5dd05a830(void)
 */

void FUN_1e5dd05a830(longlong param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,
                    undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                    undefined8 param_9)

{
  int iVar1;
  longlong lVar2;
  
  if (0xffffffffffffffef < param_4) {
    FUN_1e5dd055d90();
  }
  iVar1 = FUN_1e5dd05a8e0(param_1,param_1 + param_4,0,param_3,param_4,param_5,param_6,param_7,
                          param_8,param_9);
  if (param_2 != (longlong *)0x0) {
    lVar2 = param_4 + 0x10;
    if (iVar1 != 0) {
      lVar2 = 0;
    }
    *param_2 = lVar2;
  }
  return;
}

