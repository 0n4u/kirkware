/* Ghidra decompilation of payload RVA 0x1D8370.
   Recorded boundary 208 bytes; Ghidra body 208 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d8370(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  
  lVar1 = _DAT_007ea8c8;
  iVar6 = *(int *)(_DAT_007ea8c8 + 0x4ae0) + -1;
  uVar4 = (ulonglong)iVar6;
  if ((-1 < iVar6) && (iVar6 < *(int *)(_DAT_007ea8c8 + 0x4ad0))) {
    lVar3 = uVar4 * 0x38;
    if (*(int *)(lVar3 + *(longlong *)(_DAT_007ea8c8 + 0x4ae8)) ==
        *(int *)(*(longlong *)(_DAT_007ea8c8 + 0x4ad8) + lVar3)) {
      if (0 < iVar6) {
        plVar2 = (longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4ad8) + 8 + lVar3);
        lVar3 = *plVar2;
        uVar5 = uVar4;
        while ((lVar3 != 0 && ((*(uint *)(lVar3 + 0x14) & 0x10000000) != 0))) {
          lVar3 = plVar2[-7];
          plVar2 = plVar2 + -7;
          if ((lVar3 == 0) || ((*(uint *)(lVar3 + 0x14) & 0x400) != 0)) break;
          uVar4 = (ulonglong)((int)uVar4 - 1);
          uVar5 = uVar5 - 1;
          if ((longlong)uVar5 < 1) break;
        }
      }
      if ((*(byte *)(_DAT_007ea8c8 + 0x5ff4) & 4) != 0) {
        FUN_001de510(0x66f0c8,iVar6,uVar4 & 0xffffffff);
      }
      FUN_001d8280(uVar4 & 0xffffffff,1);
      if (*(longlong *)(lVar1 + 0x4b18) != 0) {
        *(undefined1 *)(*(longlong *)(lVar1 + 0x4b18) + 0x161) = 1;
      }
    }
  }
  return;
}

