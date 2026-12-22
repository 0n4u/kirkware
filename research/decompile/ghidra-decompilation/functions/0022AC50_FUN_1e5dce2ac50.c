/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2ac50
 * RVA: 0x22AC50
 * Ghidra symbol: FUN_1e5dce2ac50
 * Signature: undefined FUN_1e5dce2ac50(void)
 */

undefined8 FUN_1e5dce2ac50(ulonglong *param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  cVar3 = FUN_1e5dce2b9a0();
  if (cVar3 != '\0') {
    return 1;
  }
  pcVar1 = (char *)param_1[1];
  pcVar2 = (char *)*param_1;
  if ((pcVar2 != pcVar1) && (((int)*pcVar2 - 0x41U < 6 || ((int)*pcVar2 - 0x61U < 6)))) {
    pcVar4 = pcVar2 + 1;
    if (pcVar1 < pcVar2 + 1) {
      pcVar4 = pcVar1;
    }
    *param_1 = (ulonglong)pcVar4;
    FUN_1e5dcc29e30(param_2);
    return 1;
  }
  return 0;
}

