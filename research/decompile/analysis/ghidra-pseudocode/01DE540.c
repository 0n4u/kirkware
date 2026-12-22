/* Ghidra decompilation of payload RVA 0x1DE540.
   Recorded boundary 411 bytes; Ghidra body 411 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001de540(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  
  lVar2 = _DAT_007ea8c8;
  iVar8 = *(int *)(_DAT_007ea8c8 + 0x5ff8) + -1;
  if (*(int *)(_DAT_007ea8c8 + 0x5ff8) == 0) {
    iVar8 = 0;
  }
  FUN_001c7650(_DAT_007ea8c8 + 0x5ff8,0x66f4e0,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0));
  FUN_001c7680(lVar2 + 0x5ff8,param_1,param_2);
  piVar1 = (int *)(lVar2 + 0x6008);
  iVar10 = *(int *)(lVar2 + 0x5ff8) + -1;
  if (*(int *)(lVar2 + 0x5ff8) == 0) {
    iVar10 = 0;
  }
  lVar9 = 0x7ea17c;
  if (*(longlong *)(lVar2 + 0x6000) != 0) {
    lVar9 = *(longlong *)(lVar2 + 0x6000);
  }
  if (iVar8 != iVar10) {
    if ((*(int *)(lVar2 + 0x6018) == 0) ||
       (*(char *)((longlong)*(int *)(lVar2 + 0x6018) + -1 + lVar9) == '\n')) {
      FUN_001df140(piVar1,lVar2 + 0x6018);
    }
    uVar6 = iVar10 + lVar9;
    lVar4 = FUN_0056bb50(iVar8 + lVar9,10,uVar6 - (iVar8 + lVar9));
    while (lVar4 != 0) {
      uVar5 = lVar4 + 1;
      if (uVar5 < uVar6) {
        iVar3 = *(int *)(lVar2 + 0x600c);
        if (*piVar1 == iVar3) {
          iVar7 = *piVar1 + 1;
          if (iVar3 == 0) {
            iVar3 = 8;
          }
          else {
            iVar3 = iVar3 / 2 + iVar3;
          }
          if (iVar7 < iVar3) {
            iVar7 = iVar3;
          }
          FUN_001dfd30(piVar1,iVar7);
        }
        *(int *)(*(longlong *)(lVar2 + 0x6010) + (longlong)*piVar1 * 4) = (int)uVar5 - (int)lVar9;
        *piVar1 = *piVar1 + 1;
      }
      lVar4 = FUN_0056bb50(uVar5,10,uVar6 - uVar5);
    }
    if (iVar10 <= *(int *)(lVar2 + 0x6018)) {
      iVar10 = *(int *)(lVar2 + 0x6018);
    }
    *(int *)(lVar2 + 0x6018) = iVar10;
  }
  if ((*(uint *)(lVar2 + 0x5ff4) & 0x400) != 0) {
    lVar9 = 0x7ea17c;
    if (*(longlong *)(lVar2 + 0x6000) != 0) {
      lVar9 = *(longlong *)(lVar2 + 0x6000);
    }
    FUN_001c4410(0x64786c,iVar8 + lVar9);
  }
  return;
}

