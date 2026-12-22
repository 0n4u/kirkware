/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce26760
 * RVA: 0x226760
 * Ghidra symbol: FUN_1e5dce26760
 * Signature: undefined FUN_1e5dce26760(void)
 */

undefined4 FUN_1e5dce26760(char *param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char local_68 [32];
  char local_48;
  char local_47 [71];
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if (cVar1 == '%') {
      if (param_1[1] != '%') break;
      param_1 = param_1 + 1;
    }
    pcVar3 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar3;
  }
  if ((*param_1 == '%') && (param_1[1] != '%')) {
    pcVar3 = local_68;
    pcVar2 = (char *)FUN_1e5dce12060(param_1);
    while (param_1 < pcVar2) {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (((cVar1 != '\'') && (cVar1 != '$')) && (cVar1 != '_')) {
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      }
    }
    *pcVar3 = '\0';
    FUN_1e5dcdc65b0(&local_48,0x40,local_68,param_3);
    pcVar3 = &local_48;
    while (local_48 == ' ') {
      pcVar3 = pcVar3 + 1;
      local_48 = *pcVar3;
    }
    uVar4 = FUN_1e5dd0d26b8();
    return uVar4;
  }
  return param_3;
}

