/* Ghidra decompilation of payload RVA 0x1D32F0.
   Recorded boundary 80 bytes; Ghidra body 80 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d32f0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = _DAT_007ea8c8;
  iVar1 = *(int *)(_DAT_007ea8c8 + 0x4ab0);
  *(short *)(_DAT_007ea8c8 + 0x5e60) = *(short *)(_DAT_007ea8c8 + 0x5e60) + -1;
  uVar2 = *(uint *)(lVar4 + 0x4990);
  *(int *)(lVar4 + 0x4ab0) = iVar1 + -1;
  uVar3 = *(uint *)(*(longlong *)(lVar4 + 0x4ab8) + -8 + (longlong)iVar1 * 4);
  *(uint *)(lVar4 + 0x4990) = uVar3;
  if (((uVar2 & 4) != 0) && ((uVar3 & 4) == 0)) {
    *(undefined4 *)(lVar4 + 0x38f0) = *(undefined4 *)(lVar4 + 0x5e5c);
  }
  return;
}

