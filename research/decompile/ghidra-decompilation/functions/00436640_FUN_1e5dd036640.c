/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036640
 * RVA: 0x436640
 * Ghidra symbol: FUN_1e5dd036640
 * Signature: undefined FUN_1e5dd036640(void)
 */

undefined8 FUN_1e5dd036640(undefined8 *param_1,ulonglong *param_2,ulonglong param_3)

{
  char cVar1;
  ulonglong uVar2;
  char *pcVar3;
  
  uVar2 = 0;
  *param_2 = 0;
  pcVar3 = (char *)*param_1;
  cVar1 = *pcVar3;
  while( true ) {
    if ((cVar1 < '0') || ('9' < cVar1)) {
      *param_2 = uVar2;
      return 0;
    }
    if ((ulonglong)~(longlong)(cVar1 + -0x30) / 10 < uVar2) {
      return 7;
    }
    uVar2 = (longlong)(cVar1 + -0x30) + uVar2 * 10;
    if (param_3 < uVar2) break;
    pcVar3 = pcVar3 + 1;
    *param_1 = pcVar3;
    cVar1 = *pcVar3;
  }
  return 1;
}

