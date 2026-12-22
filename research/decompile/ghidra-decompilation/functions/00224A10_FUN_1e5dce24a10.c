/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce24a10
 * RVA: 0x224A10
 * Ghidra symbol: FUN_1e5dce24a10
 * Signature: undefined FUN_1e5dce24a10(void)
 */

ulonglong FUN_1e5dce24a10(char *param_1,undefined8 param_2,ulonglong param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  double dVar4;
  char local_68 [32];
  char local_48;
  char local_47 [63];
  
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
    FUN_1e5dcdc65b0(&local_48,0x40,local_68,param_3 & 0xffffffff);
    pcVar3 = &local_48;
    while (local_48 == ' ') {
      pcVar3 = pcVar3 + 1;
      local_48 = *pcVar3;
    }
    dVar4 = (double)FUN_1e5dd0d26b8();
    return (longlong)dVar4;
  }
  return param_3 & 0xffffffff;
}

