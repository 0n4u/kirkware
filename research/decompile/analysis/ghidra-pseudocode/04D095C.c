/* Ghidra decompilation of payload RVA 0x4D095C.
   Recorded boundary 610 bytes; Ghidra body 610 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_004d095c(char *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  longlong lVar6;
  longlong alStackX_18 [2];
  longlong *plStack_28;
  char *pcStack_20;
  longlong *plStack_18;
  
  plStack_18 = alStackX_18;
  lVar6 = 0;
  do {
    plStack_28 = param_2;
    pcStack_20 = param_1;
    if ((*param_1 != *(char *)(lVar6 + 0x5f60b0)) && (*param_1 != *(char *)(lVar6 + 0x5f60b4))) {
      alStackX_18[0] = param_3;
      FUN_004d1710(&plStack_28);
      return 7;
    }
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pcVar3 = *(char **)(lVar1 + 0x10);
      if (pcVar3 == *(char **)(lVar1 + 8)) goto LAB_004d09bd;
      cVar4 = *pcVar3;
      *(char **)(lVar1 + 0x10) = pcVar3 + 1;
    }
    else {
LAB_004d09bd:
      cVar4 = '\0';
    }
    lVar6 = lVar6 + 1;
    *param_1 = cVar4;
  } while (lVar6 != 3);
  lVar6 = param_2[2];
  param_2[2] = lVar6 - 1U;
  if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar4 + 1U))) {
    plVar2 = (longlong *)*param_2;
    if (plVar2[2] != *plVar2) {
      plVar2[2] = plVar2[2] + -1;
    }
  }
  alStackX_18[0] = param_2[2];
  param_2[2] = alStackX_18[0] + 1U;
  if ((param_2[1] == 0) || (alStackX_18[0] + 1U <= (ulonglong)param_2[1])) {
    lVar6 = *param_2;
    pcVar3 = *(char **)(lVar6 + 0x10);
    if (pcVar3 != *(char **)(lVar6 + 8)) {
      cVar4 = *pcVar3;
      *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      *param_1 = cVar4;
      if (cVar4 != '(') goto LAB_004d0a67;
      lVar6 = param_2[2];
      param_2[2] = lVar6 + 1U;
      if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
        lVar6 = *param_2;
        pcVar3 = *(char **)(lVar6 + 0x10);
        if (pcVar3 == *(char **)(lVar6 + 8)) goto LAB_004d0a98;
        cVar4 = *pcVar3;
        *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      }
      else {
LAB_004d0a98:
        cVar4 = '\0';
      }
      *param_1 = cVar4;
      cVar4 = FUN_004d0c3c(param_1,param_2);
      if (cVar4 != '\0') {
        lVar6 = param_2[2];
        cVar4 = *param_1;
        param_2[2] = lVar6 - 1U;
        if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar4 + 1U))
           ) {
          param_2 = (longlong *)*param_2;
          if (param_2[2] != *param_2) {
            param_2[2] = param_2[2] + -1;
          }
        }
        return 5;
      }
      cVar5 = FUN_004d0bc0(param_1,param_2);
      cVar4 = *param_1;
      if (cVar5 != '\0') {
        lVar6 = param_2[2];
        param_2[2] = lVar6 - 1U;
        if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar4 + 1U))
           ) {
          param_2 = (longlong *)*param_2;
          if (param_2[2] != *param_2) {
            param_2[2] = param_2[2] + -1;
          }
        }
        return 6;
      }
      while( true ) {
        if (cVar4 == ')') {
          return 4;
        }
        if ((cVar4 == '\0') ||
           ((((9 < (byte)(cVar4 - 0x30U) && (0x19 < (byte)(cVar4 + 0x9fU))) &&
             (0x19 < (byte)(cVar4 + 0xbfU))) && (cVar4 != '_')))) break;
        lVar6 = param_2[2];
        param_2[2] = lVar6 + 1U;
        if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
          lVar6 = *param_2;
          pcVar3 = *(char **)(lVar6 + 0x10);
          if (pcVar3 == *(char **)(lVar6 + 8)) goto LAB_004d0b8d;
          cVar4 = *pcVar3;
          *(char **)(lVar6 + 0x10) = pcVar3 + 1;
        }
        else {
LAB_004d0b8d:
          cVar4 = '\0';
        }
        *param_1 = cVar4;
      }
      goto LAB_004d0a67;
    }
  }
  *param_1 = '\0';
LAB_004d0a67:
  cVar4 = FUN_004d1710(&plStack_28);
  return (-(uint)(cVar4 != '\0') & 0xfffffffd) + 7;
}

