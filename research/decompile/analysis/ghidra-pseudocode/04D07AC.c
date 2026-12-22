/* Ghidra decompilation of payload RVA 0x4D07AC.
   Recorded boundary 430 bytes; Ghidra body 430 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_004d07ac(char *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong alStackX_18 [2];
  longlong *plStack_28;
  char *pcStack_20;
  longlong *plStack_18;
  
  plStack_18 = alStackX_18;
  lVar7 = 0;
  lVar6 = lVar7;
  do {
    plStack_28 = param_2;
    pcStack_20 = param_1;
    if ((*param_1 != *(char *)(lVar6 + 0x5f6098)) && (*param_1 != *(char *)(lVar6 + 0x5f609c))) {
      alStackX_18[0] = param_3;
      FUN_004d1710(&plStack_28);
      return 7;
    }
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pcVar3 = *(char **)(lVar1 + 0x10);
      if (pcVar3 == *(char **)(lVar1 + 8)) goto LAB_004d080a;
      cVar5 = *pcVar3;
      *(char **)(lVar1 + 0x10) = pcVar3 + 1;
    }
    else {
LAB_004d080a:
      cVar5 = '\0';
    }
    lVar6 = lVar6 + 1;
    *param_1 = cVar5;
  } while (lVar6 != 3);
  lVar6 = param_2[2];
  param_2[2] = lVar6 - 1U;
  if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar5 + 1U))) {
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
      cVar5 = *pcVar3;
      *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      goto LAB_004d08ad;
    }
  }
  cVar5 = '\0';
LAB_004d08ad:
  *param_1 = cVar5;
  do {
    if ((cVar5 != *(char *)(lVar7 + 0x5f60a0)) && (cVar5 != *(char *)(lVar7 + 0x5f60a8))) {
      bVar4 = FUN_004d1710(&plStack_28);
      return (bVar4 ^ 1) * 4 + 3;
    }
    lVar6 = param_2[2];
    param_2[2] = lVar6 + 1U;
    cVar5 = '\0';
    if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
      lVar6 = *param_2;
      pcVar3 = *(char **)(lVar6 + 0x10);
      if (pcVar3 != *(char **)(lVar6 + 8)) {
        cVar5 = *pcVar3;
        *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      }
    }
    lVar7 = lVar7 + 1;
    *param_1 = cVar5;
  } while (lVar7 != 5);
  lVar6 = param_2[2];
  param_2[2] = lVar6 - 1U;
  if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar5 + 1U))) {
    param_2 = (longlong *)*param_2;
    if (param_2[2] != *param_2) {
      param_2[2] = param_2[2] + -1;
    }
  }
  return 3;
}

