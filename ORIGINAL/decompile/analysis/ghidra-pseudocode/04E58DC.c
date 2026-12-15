/* Ghidra decompilation of payload RVA 0x4E58DC.
   Recorded boundary 500 bytes; Ghidra body 500 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e58dc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  lVar3 = (longlong)param_4;
  cVar2 = FUN_004d3884(param_3);
  if (param_2 == 1) {
    if (cVar2 == '\0') {
      iVar6 = *(int *)(lVar3 * 4 + 0x5f860c);
    }
    else {
      iVar6 = *(int *)(lVar3 * 4 + 0x5f8644);
    }
    iVar4 = param_3 + -1;
    iVar5 = (((int)((iVar4 >> 0x1f & 3U) + iVar4) >> 2) + iVar6 + 1 +
             ((param_3 + 299) / 400 - iVar4 / 100) + param_3 * 0x16d + -0x63db) % 7;
    iVar4 = (param_5 * 7 - iVar5) + iVar6 + 1 + param_6;
    iVar6 = iVar4 + -7;
    if (param_6 < iVar5) {
      iVar6 = iVar4;
    }
    if (cVar2 == '\0') {
      iVar4 = *(int *)(lVar3 * 4 + 0x5f8610);
    }
    else {
      iVar4 = *(int *)(lVar3 * 4 + 0x5f8648);
    }
    if ((param_5 == 5) && (iVar4 < iVar6)) {
      iVar6 = iVar6 + -7;
    }
  }
  else {
    if (cVar2 == '\0') {
      iVar6 = *(int *)(lVar3 * 4 + 0x5f860c);
    }
    else {
      iVar6 = *(int *)(lVar3 * 4 + 0x5f8644);
    }
    iVar6 = iVar6 + param_7;
  }
  param_11 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
  iVar4 = param_3;
  if (param_1 != 0) {
    _DAT_006f9614 = iVar6;
    _DAT_006f9618 = param_11;
    iVar6 = FUN_004e5580(aiStackX_8);
    if (iVar6 != 0) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    _DAT_006f9618 = _DAT_006f9618 + aiStackX_8[0] * 1000;
    iVar6 = _DAT_006f9604;
    iVar4 = _DAT_006f9600;
    param_11 = _DAT_006f9608;
    _DAT_006f9610 = param_3;
    if (_DAT_006f9618 < 0) {
      _DAT_006f9618 = _DAT_006f9618 + 86400000;
      _DAT_006f9614 = _DAT_006f9614 + -1;
    }
    else if (86399999 < _DAT_006f9618) {
      _DAT_006f9618 = _DAT_006f9618 + -86400000;
      _DAT_006f9614 = _DAT_006f9614 + 1;
    }
  }
  _DAT_006f9608 = param_11;
  _DAT_006f9604 = iVar6;
  _DAT_006f9600 = iVar4;
  return;
}

