/* Ghidra decompilation of payload RVA 0x1DD5E0.
   Recorded boundary 512 bytes; Ghidra body 512 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dd5e0(longlong param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  
  fVar5 = _DAT_006832b0;
  do {
    lVar6 = _DAT_007ea8c8;
    lVar9 = *(longlong *)(_DAT_007ea8c8 + 0x5fd0);
    pcVar2 = *(char **)(_DAT_007ea8c8 + 0x5fd8);
    lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
    *(undefined8 *)(_DAT_007ea8c8 + 0x5fd8) = 0;
    *(undefined8 *)(lVar6 + 0x5fd0) = 0;
    if ((param_3 == (char *)0x0) && (param_3 = param_2, param_2 != (char *)0xffffffffffffffff)) {
      while (*param_3 != '\0') {
        pcVar12 = param_3 + 1;
        if (((*param_3 == '#') && (*pcVar12 == '#')) ||
           (param_3 = pcVar12, pcVar12 == (char *)0xffffffffffffffff)) break;
      }
    }
    if ((param_1 == 0) ||
       (*(float *)(param_1 + 4) <= *(float *)(lVar6 + 0x5fe0) + *(float *)(lVar6 + 0x3930) + fVar5))
    {
      bVar4 = false;
      if (param_1 != 0) goto LAB_001dd6a6;
    }
    else {
      bVar4 = true;
LAB_001dd6a6:
      *(float *)(lVar6 + 0x5fe0) = *(float *)(param_1 + 4);
      if (bVar4) {
        FUN_001dd5a0(0x66904c);
        *(undefined1 *)(lVar6 + 0x5fe4) = 1;
      }
    }
    if (lVar9 != 0) {
      lVar7 = -1;
      do {
        pcVar12 = (char *)(lVar9 + 1 + lVar7);
        lVar7 = lVar7 + 1;
      } while (*pcVar12 != '\0');
      FUN_001dd5e0(param_1,lVar9,lVar7 + lVar9);
    }
    iVar1 = *(int *)(lVar3 + 0x188);
    iVar10 = *(int *)(lVar6 + 0x5fe8);
    if (iVar1 < *(int *)(lVar6 + 0x5fe8)) {
      *(int *)(lVar6 + 0x5fe8) = iVar1;
      iVar10 = iVar1;
    }
    iVar1 = *(int *)(lVar3 + 0x188);
    while( true ) {
      pcVar8 = (char *)FUN_0056bb50(param_2,10,(longlong)param_3 - (longlong)param_2);
      pcVar12 = param_3;
      if (pcVar8 != (char *)0x0) {
        pcVar12 = pcVar8;
      }
      if ((param_2 == pcVar12) && (pcVar12 == param_3)) break;
      iVar11 = (iVar1 - iVar10) * 4;
      if (*(char *)(lVar6 + 0x5fe4) == '\0') {
        iVar11 = 1;
      }
      FUN_001dd5a0(0x66f3f0,iVar11,0x643c45,(int)pcVar12 - (int)param_2,param_2);
      *(undefined1 *)(lVar6 + 0x5fe4) = 0;
      if (*pcVar12 == '\n') {
        FUN_001dd5a0();
        *(undefined1 *)(lVar6 + 0x5fe4) = 1;
      }
      if (pcVar12 == param_3) break;
      param_2 = pcVar12 + 1;
    }
    if (pcVar2 == (char *)0x0) {
      return;
    }
    lVar9 = -1;
    do {
      lVar3 = lVar9 + 1;
      lVar9 = lVar9 + 1;
    } while (pcVar2[lVar3] != '\0');
    param_3 = pcVar2 + lVar9;
    param_2 = pcVar2;
  } while( true );
}

