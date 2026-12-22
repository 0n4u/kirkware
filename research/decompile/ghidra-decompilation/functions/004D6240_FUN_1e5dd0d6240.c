/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d6240
 * RVA: 0x4D6240
 * Ghidra symbol: FUN_1e5dd0d6240
 * Signature: undefined FUN_1e5dd0d6240(void)
 */

short * FUN_1e5dd0d6240(short *param_1,undefined8 param_2)

{
  short sVar1;
  longlong lVar2;
  
  sVar1 = *param_1;
  while( true ) {
    if (sVar1 == 0) {
      return (short *)0x0;
    }
    lVar2 = FUN_1e5dd0be248(param_2,sVar1);
    if (lVar2 != 0) break;
    sVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  return param_1;
}

