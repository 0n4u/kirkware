/* Ghidra decompilation of payload RVA 0x4A02F4.
   Recorded boundary 305 bytes; Ghidra body 305 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a02f4(uint *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined1 auStack_48 [32];
  longlong lStack_28;
  int iStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_006f8b80 ^ (ulonglong)auStack_48;
  uVar4 = (*_DAT_0058f230)();
  if ((*param_1 & 0xfffffeff) == 1) {
    if (param_1[0x12] != uVar4) {
      (*_DAT_0058f2d0)(param_1 + 4);
      param_1[0x12] = uVar4;
    }
    param_1[0x13] = param_1[0x13] + 1;
  }
  else {
    if (param_2 == (longlong *)0x0) {
      if (param_1[0x12] != uVar4) {
        (*_DAT_0058f2d0)(param_1 + 4);
      }
    }
    else if ((*param_2 < 0) || ((*param_2 == 0 && ((int)param_2[1] < 1)))) {
      if ((param_1[0x12] != uVar4) && (cVar3 = (*_DAT_0058f2c0)(param_1 + 4), cVar3 == '\0'))
      goto LAB_004a0403;
    }
    else {
      do {
        FUN_004a2714(&lStack_28);
        if ((*param_2 <= lStack_28) && ((lStack_28 != *param_2 || ((int)param_2[1] <= iStack_20))))
        goto LAB_004a0403;
      } while ((param_1[0x12] != uVar4) && (cVar3 = (*_DAT_0058f2c0)(param_1 + 4), cVar3 == '\0'));
    }
    uVar2 = param_1[0x13];
    uVar1 = uVar2 + 1;
    param_1[0x13] = uVar1;
    if ((int)uVar1 < 2) {
      param_1[0x12] = uVar4;
    }
    else if ((*param_1 & 0x100) == 0) {
      param_1[0x13] = uVar2;
    }
  }
LAB_004a0403:
  FUN_0049c9b0(uStack_18 ^ (ulonglong)auStack_48);
  return;
}

