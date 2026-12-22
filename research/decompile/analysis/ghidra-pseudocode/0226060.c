/* Ghidra decompilation of payload RVA 0x226060.
   Recorded boundary 198 bytes; Ghidra body 198 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


float FUN_00226060(char *param_1,undefined8 param_2,float param_3)

{
  char cVar1;
  double dVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_68 [32];
  char cStack_48;
  char acStack_47 [71];
  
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
    pcVar3 = (char *)FUN_00212060(param_1);
    while (param_1 < pcVar3) {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (((cVar1 != '\'') && (cVar1 != '$')) && (cVar1 != '_')) {
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
      }
    }
    *pcVar4 = '\0';
    FUN_001c65b0(&cStack_48,0x40,acStack_68,(double)param_3);
    pcVar4 = &cStack_48;
    while (cStack_48 == ' ') {
      pcVar4 = pcVar4 + 1;
      cStack_48 = *pcVar4;
    }
    dVar2 = (double)FUN_004d26b8();
    return (float)dVar2;
  }
  return param_3;
}

