/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce25a10
 * RVA: 0x225A10
 * Ghidra symbol: FUN_1e5dce25a10
 * Signature: undefined FUN_1e5dce25a10(void)
 */

longlong FUN_1e5dce25a10(char *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  double dVar5;
  char local_68 [32];
  char local_48;
  char local_47 [63];
  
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
    pcVar2 = (char *)FUN_1e5dce12060(param_1);
    while (param_1 < pcVar2) {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (((cVar1 != '\'') && (cVar1 != '$')) && (cVar1 != '_')) {
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
      }
    }
    *pcVar4 = '\0';
    FUN_1e5dcdc65b0(&local_48,0x40,local_68,param_3);
    pcVar4 = &local_48;
    while (local_48 == ' ') {
      pcVar4 = pcVar4 + 1;
      local_48 = *pcVar4;
    }
    dVar5 = (double)FUN_1e5dd0d26b8();
    lVar3 = 0;
    if ((9.223372036854776e+18 <= dVar5) &&
       (dVar5 = dVar5 - 9.223372036854776e+18, dVar5 < 9.223372036854776e+18)) {
      lVar3 = -0x8000000000000000;
    }
    return (longlong)dVar5 + lVar3;
  }
  return param_3;
}

