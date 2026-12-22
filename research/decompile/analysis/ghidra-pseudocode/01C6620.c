/* Ghidra decompilation of payload RVA 0x1C6620.
   Recorded boundary 285 bytes; Ghidra body 285 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c6620(longlong *param_1,longlong *param_2,char *param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  lVar2 = _DAT_007ea8c8;
  if (*param_3 == '%') {
    if ((param_3[1] == 's') && (param_3[2] == '\0')) {
      lVar2 = *param_4;
      *param_1 = lVar2;
      if (param_2 == (longlong *)0x0) {
        return;
      }
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(char *)(lVar2 + lVar4) != '\0');
      *param_2 = lVar4 + lVar2;
      return;
    }
    if ((((param_3[1] == '.') && (param_3[2] == '*')) && (param_3[3] == 's')) &&
       (param_3[4] == '\0')) {
      lVar4 = *param_4;
      lVar2 = param_4[1];
      *param_1 = lVar2;
      *param_2 = (int)lVar4 + lVar2;
      return;
    }
  }
  iVar1 = *(int *)(_DAT_007ea8c8 + 0x61b0);
  lVar4 = *(longlong *)(_DAT_007ea8c8 + 0x61b8);
  iVar3 = FUN_001c4470(lVar4,(longlong)iVar1);
  if (lVar4 != 0) {
    if ((iVar3 == -1) || (iVar1 <= iVar3)) {
      iVar3 = iVar1 + -1;
    }
    *(undefined1 *)(iVar3 + lVar4) = 0;
  }
  *param_1 = *(longlong *)(lVar2 + 0x61b8);
  if (param_2 != (longlong *)0x0) {
    *param_2 = (longlong)iVar3 + *(longlong *)(lVar2 + 0x61b8);
  }
  return;
}

