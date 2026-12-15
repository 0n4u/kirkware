/* Ghidra decompilation of payload RVA 0x225A10.
   Recorded boundary 249 bytes; Ghidra body 249 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00225a10(char *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  double dVar5;
  char acStack_68 [32];
  char cStack_48;
  char acStack_47 [63];
  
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
    pcVar4 = acStack_68;
    pcVar2 = (char *)FUN_00212060(param_1);
    while (param_1 < pcVar2) {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (((cVar1 != '\'') && (cVar1 != '$')) && (cVar1 != '_')) {
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
      }
    }
    *pcVar4 = '\0';
    FUN_001c65b0(&cStack_48,0x40,acStack_68,param_3);
    pcVar4 = &cStack_48;
    while (cStack_48 == ' ') {
      pcVar4 = pcVar4 + 1;
      cStack_48 = *pcVar4;
    }
    dVar5 = (double)FUN_004d26b8();
    lVar3 = 0;
    if ((_DAT_006836b8 <= dVar5) && (dVar5 = dVar5 - _DAT_006836b8, dVar5 < _DAT_006836b8)) {
      lVar3 = -0x8000000000000000;
    }
    return (longlong)dVar5 + lVar3;
  }
  return param_3;
}

