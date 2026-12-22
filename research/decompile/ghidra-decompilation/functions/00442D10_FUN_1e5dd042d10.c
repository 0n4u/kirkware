/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042d10
 * RVA: 0x442D10
 * Ghidra symbol: FUN_1e5dd042d10
 * Signature: undefined FUN_1e5dd042d10(void)
 */

bool FUN_1e5dd042d10(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_3 == (char *)0x0)) ||
     (*param_3 == '\0')) {
    return false;
  }
  pcVar5 = param_4 + -1;
  if ((param_3 + -1)[(longlong)param_4] != '.') {
    pcVar5 = param_4;
  }
  pcVar6 = param_2 + -1;
  if ((param_2 + -1)[(longlong)param_1] != '.') {
    pcVar6 = param_2;
  }
  iVar2 = strncmp(param_1,"*.",2);
  if (iVar2 == 0) {
    cVar1 = FUN_1e5dd013730(param_3);
    if (cVar1 == '\0') {
      pcVar3 = (char *)FUN_1e5dd16bb50(param_1,0x2e,pcVar6);
      if ((pcVar3 == (char *)0x0) ||
         (pcVar4 = (char *)FUN_1e5dd014c70(param_1,0x2e,pcVar6), pcVar4 == pcVar3)) {
        pcVar4 = param_3;
        pcVar3 = param_1;
        if (pcVar5 != pcVar6) {
          return false;
        }
      }
      else {
        pcVar4 = (char *)FUN_1e5dd16bb50(param_3,0x2e,pcVar5);
        if (pcVar4 == (char *)0x0) {
          return false;
        }
        pcVar5 = param_3 + ((longlong)pcVar5 - (longlong)pcVar4);
        if (pcVar5 != param_1 + ((longlong)pcVar6 - (longlong)pcVar3)) {
          return false;
        }
      }
      iVar2 = FUN_1e5dcfe8420(pcVar4,pcVar3,pcVar5);
      return iVar2 != 0;
    }
  }
  else if (pcVar5 == pcVar6) {
    iVar2 = FUN_1e5dcfe8420(param_3,param_1,pcVar5);
    return iVar2 != 0;
  }
  return false;
}

