/* Ghidra decompilation of payload RVA 0x1CA3E0.
   Recorded boundary 104 bytes; Ghidra body 104 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_001ca3e0(longlong param_1,byte param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = _DAT_007ea8c8;
  if (((((*(longlong *)(_DAT_007ea8c8 + 0x4b18) != 0) &&
        (lVar1 = *(longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4b18) + 0x378), lVar1 != 0)) &&
       (*(char *)(lVar1 + 0xb7) != '\0')) &&
      (lVar2 = *(longlong *)(param_1 + 0x378), lVar1 != lVar2)) &&
     ((((*(uint *)(lVar1 + 0x14) >> 0x1b & 1) != 0 ||
       (((*(uint *)(lVar1 + 0x14) >> 0x1a & 1) != 0 && ((param_2 & 0x20) == 0)))) &&
      (*(longlong *)(lVar2 + 0x378) != lVar1)))) {
    while (lVar2 != lVar1) {
      lVar2 = *(longlong *)(lVar2 + 0x370);
      if (lVar2 == 0) {
        return lVar2;
      }
    }
  }
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}

