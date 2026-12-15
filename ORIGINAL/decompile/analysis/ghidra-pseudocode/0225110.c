/* Ghidra decompilation of payload RVA 0x225110.
   Recorded boundary 191 bytes; Ghidra body 191 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00225110(char *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  double dVar4;
  char acStack_68 [32];
  char cStack_48;
  char acStack_47 [63];
  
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
    pcVar3 = acStack_68;
    pcVar2 = (char *)FUN_00212060(param_1);
    while (param_1 < pcVar2) {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (((cVar1 != '\'') && (cVar1 != '$')) && (cVar1 != '_')) {
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      }
    }
    *pcVar3 = '\0';
    FUN_001c65b0(&cStack_48,0x40,acStack_68,param_3);
    pcVar3 = &cStack_48;
    while (cStack_48 == ' ') {
      pcVar3 = pcVar3 + 1;
      cStack_48 = *pcVar3;
    }
    dVar4 = (double)FUN_004d26b8();
    return (longlong)dVar4;
  }
  return param_3;
}

