/* Ghidra decompilation of payload RVA 0x2130D0.
   Recorded boundary 91 bytes; Ghidra body 91 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_002130d0(longlong *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  
  if (*(char *)(*param_1 + 0x59) == '\0') {
    param_2 = param_2 + 1;
    iVar2 = *(int *)((longlong)param_1 + 0xc);
    iVar7 = param_2 - iVar2;
    if (param_2 < iVar2) {
      do {
        iVar7 = FUN_00212d50(param_1,param_2);
        if (iVar7 != 0) break;
        param_2 = param_2 + 1;
      } while (param_2 < iVar2);
      iVar7 = param_2 - iVar2;
    }
    if (param_2 != iVar2 && SBORROW4(param_2,iVar2) == iVar7 < 0) {
      param_2 = iVar2;
    }
    return param_2;
  }
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  param_2 = param_2 + 1;
  iVar7 = param_2 - iVar2;
  if (param_2 < iVar2) {
    lVar8 = (longlong)param_2;
    do {
      if (((*(uint *)(param_1 + 0x1d1) & 0x8000) == 0) && (0 < lVar8)) {
        uVar1 = *(ushort *)(param_1[4] + lVar8 * 2);
        if ((uVar1 == 0x20) || ((uVar1 == 9 || (uVar1 == 0x3000)))) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (((uVar1 < 0x3c) && ((0x800530200002400U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) ||
           (((ushort)(uVar1 - 0x5b) < 0x23 &&
            ((0x700000005U >> ((ulonglong)(ushort)(uVar1 - 0x5b) & 0x3f) & 1) != 0)))) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        uVar1 = *(ushort *)(param_1[4] + -2 + lVar8 * 2);
        if (((uVar1 == 0x20) || (uVar1 == 9)) || (uVar1 == 0x3000)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (((uVar1 < 0x3c) && ((0x800530200002400U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) ||
           (((ushort)(uVar1 - 0x5b) < 0x23 &&
            ((0x700000005U >> ((ulonglong)(ushort)(uVar1 - 0x5b) & 0x3f) & 1) != 0)))) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar3) {
          if (!bVar6) {
            bVar4 = bVar5;
          }
        }
        else if (!bVar6) goto LAB_0021308e;
        if (!bVar4) break;
      }
LAB_0021308e:
      param_2 = param_2 + 1;
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar2);
    iVar7 = param_2 - iVar2;
  }
  if (param_2 != iVar2 && SBORROW4(param_2,iVar2) == iVar7 < 0) {
    param_2 = iVar2;
  }
  return param_2;
}

