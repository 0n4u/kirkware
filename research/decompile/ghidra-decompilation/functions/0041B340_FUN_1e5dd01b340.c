/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01b340
 * RVA: 0x41B340
 * Ghidra symbol: FUN_1e5dd01b340
 * Signature: undefined FUN_1e5dd01b340(void)
 */

bool FUN_1e5dd01b340(longlong param_1,longlong param_2,longlong param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  
  pcVar1 = (char *)(param_1 + param_2);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(param_3 + lVar5) != '\0');
  pcVar3 = (char *)(param_1 + 2);
  if ((pcVar3 < pcVar1) && ((byte)(*pcVar3 - 0x30U) < 10)) {
    do {
      pcVar4 = pcVar3 + 1;
      if (pcVar1 <= pcVar4) {
        if (pcVar4 == pcVar1) {
          return false;
        }
LAB_1e5dd01b397:
        if (*pcVar4 != ' ') {
          return false;
        }
        pcVar3 = pcVar3 + 2;
        goto LAB_1e5dd01b39f;
      }
      if (*pcVar4 < '0') goto LAB_1e5dd01b397;
      pcVar3 = pcVar4;
    } while (*pcVar4 < ':');
  }
  else {
LAB_1e5dd01b39f:
    pcVar4 = pcVar3 + lVar5;
    if ((pcVar4 <= pcVar1) && (iVar2 = FUN_1e5dcfe8420(pcVar3,param_3), iVar2 != 0)) {
      if (*pcVar4 == ' ') {
        return true;
      }
      return pcVar4 + 2 == pcVar1;
    }
  }
  return false;
}

