/* Ghidra decompilation of payload RVA 0x4E1270.
   Recorded boundary 278 bytes; Ghidra body 278 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004e1270(ulonglong *param_1,ulonglong param_2,short param_3,int param_4)

{
  ulonglong uVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  
  bVar4 = (byte)param_3;
  uVar2 = (ushort)((*param_1 & param_2 & 0xfffffffffffff) >> (bVar4 & 0x3f));
  if (param_4 == 0) {
    return 7 < uVar2;
  }
  iVar3 = FUN_004e44c0();
  if (iVar3 == 0) {
    uVar1 = *param_1;
    uVar2 = (ushort)((uVar1 & param_2 & 0xfffffffffffff) >> (bVar4 & 0x3f));
    if (8 < uVar2) {
      return true;
    }
    if (7 < uVar2) {
      if (((1L << (bVar4 & 0x3f)) - 1U & uVar1 & 0xfffffffffffff) == 0) {
        if (param_3 == 0x30) {
          bVar4 = (uVar1 & 0x7ff0000000000000) != 0;
        }
        else {
          bVar4 = (byte)((uVar1 >> 4 & param_2 & 0xffffffffffff) >> (bVar4 & 0x3f));
        }
        return (bool)(bVar4 & 1);
      }
      return true;
    }
  }
  else if (iVar3 == 0x200) {
    if ((uVar2 != 0) && (-1 < (longlong)*param_1)) {
      return true;
    }
  }
  else {
    if (iVar3 != 0x100) {
      return false;
    }
    if ((uVar2 != 0) && ((longlong)*param_1 < 0)) {
      return true;
    }
  }
  return false;
}

