/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce26060
 * RVA: 0x226060
 * Ghidra symbol: FUN_1e5dce26060
 * Signature: undefined FUN_1e5dce26060(void)
 */

float FUN_1e5dce26060(char *param_1,undefined8 param_2,float param_3)

{
  char cVar1;
  double dVar2;
  char *pcVar3;
  char *pcVar4;
  char local_68 [32];
  char local_48;
  char local_47 [71];
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if (cVar1 == '%') {
      if (param_1[1] != '%') break;
      param_1 = param_1 + 1;
    }
    pcVar4 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar4;
  }
  if ((*param_1 == '%') && (param_1[1] != '%')) {
    pcVar4 = local_68;
    pcVar3 = (char *)FUN_1e5dce12060(param_1);
    while (param_1 < pcVar3) {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (((cVar1 != '\'') && (cVar1 != '$')) && (cVar1 != '_')) {
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
      }
    }
    *pcVar4 = '\0';
    FUN_1e5dcdc65b0(&local_48,0x40,local_68,(double)param_3);
    pcVar4 = &local_48;
    while (local_48 == ' ') {
      pcVar4 = pcVar4 + 1;
      local_48 = *pcVar4;
    }
    dVar2 = (double)FUN_1e5dd0d26b8();
    return (float)dVar2;
  }
  return param_3;
}

