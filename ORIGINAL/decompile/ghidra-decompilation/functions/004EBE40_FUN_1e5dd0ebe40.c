/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ebe40
 * RVA: 0x4EBE40
 * Ghidra symbol: FUN_1e5dd0ebe40
 * Signature: undefined FUN_1e5dd0ebe40(void)
 */

longlong FUN_1e5dd0ebe40(short *param_1,undefined8 param_2)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  
  sVar1 = *param_1;
  psVar3 = param_1;
  while ((sVar1 != 0 && (lVar2 = FUN_1e5dd0be248(param_2,sVar1), lVar2 == 0))) {
    sVar1 = psVar3[1];
    psVar3 = psVar3 + 1;
  }
  return (longlong)psVar3 - (longlong)param_1 >> 1;
}

