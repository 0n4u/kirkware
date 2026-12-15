/* Ghidra decompilation of payload RVA 0x1DD050.
   Recorded boundary 210 bytes; Ghidra body 210 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001dd050(void)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  if (*(char *)(_DAT_007ea8c8 + 0x4d30) != '\0') {
    lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
    if (((((*(uint *)(_DAT_007ea8c8 + 0x49c0) & 1) != 0) &&
         (*(longlong *)(_DAT_007ea8c8 + 0x4058) != 0)) &&
        (*(longlong *)(lVar1 + 0x378) ==
         *(longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4058) + 0x378))) &&
       (*(char *)(lVar1 + 0xbb) == '\0')) {
      iVar4 = *(int *)(_DAT_007ea8c8 + 0x49b8);
      puVar6 = (undefined8 *)
               (((ulonglong)(*(uint *)(_DAT_007ea8c8 + 0x49c0) & 2) << 4 | 0x49c4) + _DAT_007ea8c8);
      lVar5 = _DAT_007ea8c8;
      if (iVar4 == 0) {
        iVar4 = FUN_001ca080(lVar1,puVar6);
        if (*(int *)(lVar5 + 0x40a8) == iVar4) {
          *(int *)(lVar5 + 0x40ac) = iVar4;
        }
        if (*(int *)(lVar5 + 0x40d8) == iVar4) {
          *(undefined1 *)(lVar5 + 0x40dc) = 1;
        }
      }
      if (*(int *)(lVar5 + 0x4d4c) != iVar4) {
        uVar2 = *puVar6;
        uVar3 = puVar6[1];
        *(int *)(lVar5 + 0x4d90) = iVar4;
        *(undefined1 *)(lVar5 + 0x4d32) = 1;
        *(undefined8 *)(lVar5 + 0x4d80) = uVar2;
        *(undefined8 *)(lVar5 + 0x4d88) = uVar3;
        return 1;
      }
    }
  }
  return 0;
}

