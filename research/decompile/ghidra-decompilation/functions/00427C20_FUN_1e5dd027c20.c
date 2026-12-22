/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd027c20
 * RVA: 0x427C20
 * Ghidra symbol: FUN_1e5dd027c20
 * Signature: undefined FUN_1e5dd027c20(void)
 */

void FUN_1e5dd027c20(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != ':'))) {
    pcVar3 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar3;
  }
  pcVar3 = param_1 + 1;
  if (cVar1 == '\0') {
    pcVar3 = param_1;
  }
  cVar1 = *pcVar3;
  while ((cVar1 != '\0' && (((cVar1 == ' ' || (cVar1 == '\t')) || ((byte)(cVar1 - 10U) < 4))))) {
    pcVar2 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar2;
  }
  pcVar2 = (char *)FUN_1e5dd0bdd7c(pcVar3,0xd);
  if (((pcVar2 == (char *)0x0) &&
      (pcVar2 = (char *)FUN_1e5dd0bdd7c(pcVar3,10), pcVar2 == (char *)0x0)) &&
     (pcVar2 = (char *)FUN_1e5dd0bdd7c(pcVar3,0), pcVar2 == (char *)0x0)) {
    return;
  }
  for (; (pcVar3 < pcVar2 &&
         (((cVar1 = *pcVar2, cVar1 == ' ' || (cVar1 == '\t')) || ((byte)(cVar1 - 10U) < 4))));
      pcVar2 = pcVar2 + -1) {
  }
  FUN_1e5dcfe9670(pcVar3,pcVar2 + (1 - (longlong)pcVar3));
  return;
}

