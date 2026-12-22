/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd038740
 * RVA: 0x438740
 * Ghidra symbol: FUN_1e5dd038740
 * Signature: undefined FUN_1e5dd038740(void)
 */

undefined8 FUN_1e5dd038740(char *param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 1;
  }
  pcVar1 = (char *)FUN_1e5dd0d7400(param_1,&DAT_1e5dd1bc970);
  if ((pcVar1 != (char *)0x0) && (param_1 < pcVar1)) {
    lVar2 = -1;
    do {
      lVar3 = lVar2;
      lVar2 = lVar3 + 1;
    } while (param_1[lVar2] != '\0');
    if (pcVar1 < param_1 + lVar3) {
      return 1;
    }
  }
  return 0;
}

