/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd027b50
 * RVA: 0x427B50
 * Ghidra symbol: FUN_1e5dd027b50
 * Signature: undefined FUN_1e5dd027b50(void)
 */

undefined8
FUN_1e5dd027b50(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               ulonglong param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  
  iVar3 = FUN_1e5dcfe8420();
  if (iVar3 != 0) {
    pcVar5 = (char *)(param_3 + param_1);
    cVar2 = *pcVar5;
    while ((cVar2 != '\0' && (((cVar2 == ' ' || (cVar2 == '\t')) || ((byte)(cVar2 - 10U) < 4))))) {
      pcVar1 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar1;
    }
    lVar4 = FUN_1e5dd0bdd7c(pcVar5,0xd);
    if ((lVar4 == 0) && (lVar4 = FUN_1e5dd0bdd7c(pcVar5,10), lVar4 == 0)) {
      lVar4 = FUN_1e5dd0bdd7c(pcVar5,0);
    }
    for (uVar6 = lVar4 - (longlong)pcVar5; param_5 <= uVar6; uVar6 = uVar6 - 1) {
      iVar3 = FUN_1e5dcfe8420(pcVar5,param_4,param_5);
      if (iVar3 != 0) {
        return 1;
      }
      pcVar5 = pcVar5 + 1;
    }
  }
  return 0;
}

