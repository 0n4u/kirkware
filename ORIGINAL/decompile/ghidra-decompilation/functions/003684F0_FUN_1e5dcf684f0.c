/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf684f0
 * RVA: 0x3684F0
 * Ghidra symbol: FUN_1e5dcf684f0
 * Signature: undefined FUN_1e5dcf684f0(void)
 */

ulonglong FUN_1e5dcf684f0(undefined8 *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar1 = (char *)*param_1;
  cVar2 = *pcVar1;
  uVar4 = 0;
  pcVar6 = pcVar1;
  do {
    pcVar5 = pcVar6;
    uVar3 = uVar4;
    pcVar6 = pcVar5 + 1;
    uVar4 = (ulonglong)(uint)((int)cVar2 + ((int)uVar3 * 5 + -0x18) * 2);
    if ((pcVar6 == param_2) || (cVar2 = *pcVar6, cVar2 < '0')) break;
  } while (cVar2 < ':');
  *param_1 = pcVar6;
  if ((9 < (longlong)pcVar6 - (longlong)pcVar1) &&
     (((longlong)pcVar6 - (longlong)pcVar1 != 10 ||
      (0x7fffffff < (ulonglong)((int)*pcVar5 - 0x30) + uVar3 * 10)))) {
    uVar4 = (ulonglong)param_3;
  }
  return uVar4;
}

