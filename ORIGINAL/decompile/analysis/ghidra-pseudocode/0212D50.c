/* Ghidra decompilation of payload RVA 0x212D50.
   Recorded boundary 245 bytes; Ghidra body 245 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_00212d50(longlong param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  
  if (((*(uint *)(param_1 + 0xe88) & 0x8000) == 0) && (0 < param_2)) {
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x20) + -2 + (longlong)param_2 * 2);
    if ((uVar1 == 0x20) || ((uVar1 == 9 || (uVar1 == 0x3000)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (((uVar1 < 0x3c) && ((0x800530200002400U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) ||
       (((ushort)(uVar1 - 0x5b) < 0x23 &&
        ((0x700000005U >> ((ulonglong)(ushort)(uVar1 - 0x5b) & 0x3f) & 1) != 0)))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x20) + (longlong)param_2 * 2);
    if (((uVar1 == 0x20) || (uVar1 == 9)) || (uVar1 == 0x3000)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (((uVar1 < 0x3c) && ((0x800530200002400U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) ||
       (((ushort)(uVar1 - 0x5b) < 0x23 &&
        ((0x700000005U >> ((ulonglong)(ushort)(uVar1 - 0x5b) & 0x3f) & 1) != 0)))) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if ((bVar2) || (bVar3)) {
      if (!bVar5) {
        if (!bVar4) {
          return 1;
        }
        return 0;
      }
    }
    else if (!bVar5) {
      return 0;
    }
    if (!bVar3) {
      return 1;
    }
  }
  return 0;
}

