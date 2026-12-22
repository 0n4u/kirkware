/* Ghidra decompilation of payload RVA 0x1DD130.
   Recorded boundary 300 bytes; Ghidra body 300 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_001dd130(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  float fVar7;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  lVar4 = _DAT_007ea8c8;
  if (param_1 != (char *)0x0) {
    if (*(int *)(_DAT_007ea8c8 + 0x4d54) == -1) {
      return 0;
    }
    lVar6 = (_DAT_007ea8c8 + 0x4d58) - (longlong)param_1;
    do {
      cVar5 = *param_1;
      cVar1 = param_1[lVar6];
      if (cVar5 != cVar1) break;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    if (cVar5 != cVar1) {
      return 0;
    }
  }
  fStack_18 = *(float *)(_DAT_007ea8c8 + 0x4d80);
  fStack_14 = *(float *)(_DAT_007ea8c8 + 0x4d84);
  fStack_10 = *(float *)(_DAT_007ea8c8 + 0x4d88);
  fStack_c = *(float *)(_DAT_007ea8c8 + 0x4d8c);
  iVar2 = *(int *)(_DAT_007ea8c8 + 0x4d90);
  iVar3 = *(int *)(_DAT_007ea8c8 + 0x4da0);
  fVar7 = (fStack_c - fStack_14) * (fStack_10 - fStack_18);
  if (*(float *)(_DAT_007ea8c8 + 0x4d98) <= fVar7 && fVar7 != *(float *)(_DAT_007ea8c8 + 0x4d98)) {
    return 0;
  }
  *(float *)(_DAT_007ea8c8 + 0x4d98) = fVar7;
  *(undefined4 *)(lVar4 + 0x4d94) = 0;
  *(int *)(lVar4 + 0x4d9c) = iVar2;
  *(bool *)(lVar4 + 0x4d79) = iVar3 == iVar2;
  if (((*(uint *)(lVar4 + 0x4d34) & 0x800) == 0) && (iVar3 == iVar2)) {
    FUN_001dd260(&fStack_18);
    *(undefined4 *)(lVar4 + 0x4da4) = *(undefined4 *)(lVar4 + 0x3fa0);
  }
  else {
    *(undefined4 *)(lVar4 + 0x4da4) = *(undefined4 *)(lVar4 + 0x3fa0);
    if (iVar3 != iVar2) goto LAB_001dd248;
  }
  cVar5 = FUN_001d4420(*(undefined4 *)(lVar4 + 0x4d3c));
  if (cVar5 == '\0') {
    *(undefined1 *)(lVar4 + 0x4d7a) = 1;
    return lVar4 + 0x4d40;
  }
LAB_001dd248:
  *(undefined1 *)(lVar4 + 0x4d7a) = 0;
  return 0;
}

