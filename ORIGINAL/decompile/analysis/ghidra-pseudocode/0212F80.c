/* Ghidra decompilation of payload RVA 0x212F80.
   Recorded boundary 326 bytes; Ghidra body 326 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_00212f80(longlong param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  
  iVar2 = *(int *)(param_1 + 0xc);
  param_2 = param_2 + 1;
  iVar3 = param_2 - iVar2;
  if (param_2 < iVar2) {
    lVar8 = (longlong)param_2;
    do {
      if (((*(uint *)(param_1 + 0xe88) & 0x8000) == 0) && (0 < lVar8)) {
        uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x20) + lVar8 * 2);
        if ((uVar1 == 0x20) || ((uVar1 == 9 || (uVar1 == 0x3000)))) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if (((uVar1 < 0x3c) && ((0x800530200002400U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) ||
           (((ushort)(uVar1 - 0x5b) < 0x23 &&
            ((0x700000005U >> ((ulonglong)(ushort)(uVar1 - 0x5b) & 0x3f) & 1) != 0)))) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x20) + -2 + lVar8 * 2);
        if (((uVar1 == 0x20) || (uVar1 == 9)) || (uVar1 == 0x3000)) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
        if (((uVar1 < 0x3c) && ((0x800530200002400U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) ||
           (((ushort)(uVar1 - 0x5b) < 0x23 &&
            ((0x700000005U >> ((ulonglong)(ushort)(uVar1 - 0x5b) & 0x3f) & 1) != 0)))) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (bVar4) {
          if (!bVar5) {
            bVar6 = bVar7;
          }
        }
        else if (!bVar5) goto LAB_0021308e;
        if (!bVar6) break;
      }
LAB_0021308e:
      param_2 = param_2 + 1;
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar2);
    iVar3 = param_2 - iVar2;
  }
  if (param_2 != iVar2 && SBORROW4(param_2,iVar2) == iVar3 < 0) {
    param_2 = iVar2;
  }
  return param_2;
}

