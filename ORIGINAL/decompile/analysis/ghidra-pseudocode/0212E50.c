/* Ghidra decompilation of payload RVA 0x212E50.
   Recorded boundary 304 bytes; Ghidra body 304 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_00212e50(longlong param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  
  param_2 = param_2 + -1;
  if (-1 < param_2) {
    lVar6 = (longlong)param_2;
    do {
      if (((*(uint *)(param_1 + 0xe88) & 0x8000) == 0) && (lVar6 != 0)) {
        uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x20) + -2 + lVar6 * 2);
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
        uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x20) + lVar6 * 2);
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
          if (bVar5) goto LAB_00212f44;
        }
        else {
          if (!bVar5) goto LAB_00212f49;
LAB_00212f44:
          bVar4 = bVar3;
        }
        if (!bVar4) break;
      }
LAB_00212f49:
      param_2 = param_2 + -1;
      lVar6 = lVar6 + -1;
    } while (-1 < lVar6);
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  return param_2;
}

