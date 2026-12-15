/* Ghidra decompilation of payload RVA 0x1DCE70.
   Recorded boundary 415 bytes; Ghidra body 415 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001dce70(void)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  
  lVar5 = _DAT_007ea8c8;
  uVar4 = _DAT_00683768;
  iVar1 = *(int *)(_DAT_007ea8c8 + 0x49b8);
  lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if ((iVar1 != 0) && (*(int *)(_DAT_007ea8c8 + 0x40a8) == iVar1)) {
    iVar7 = *(int *)(_DAT_007ea8c8 + 0x40d4);
    if (iVar7 == -1) {
      iVar7 = 0;
    }
    if ((*(char *)((longlong)iVar7 + 0xe50 + _DAT_007ea8c8) != '\0') &&
       (*(char *)(lVar3 + 0xbb) == '\0')) {
      *(undefined1 *)(_DAT_007ea8c8 + 0x40b5) = 0;
      uVar2 = *(undefined4 *)
               (*(longlong *)(lVar3 + 0xf8) + -4 + (longlong)*(int *)(lVar3 + 0xf0) * 4);
      cVar6 = FUN_001d4720(iVar7,uVar4);
      *(undefined4 *)(lVar5 + 0x4980) = 0xf;
      *(undefined1 *)(lVar5 + 0x4984) = 1;
      *(bool *)(lVar5 + 0x4b64) = *(char *)(lVar5 + 0x4b65) != '\0';
      *(undefined2 *)(lVar5 + 0x4ba8) = 0;
      if (cVar6 != '\0') {
        if (*(char *)(lVar5 + 0x4d30) == '\0') {
          FUN_001dcdc0();
          *(int *)(lVar5 + 0x4d4c) = iVar1;
          *(undefined4 *)(lVar5 + 0x4d50) = uVar2;
          *(undefined1 *)(lVar5 + 0x4d30) = 1;
          *(undefined4 *)(lVar5 + 0x4d34) = 0;
          *(int *)(lVar5 + 0x4d3c) = iVar7;
          if (iVar1 == *(int *)(lVar5 + 0x40a8)) {
            *(undefined1 *)(lVar5 + 0x40b6) = 1;
          }
        }
        *(undefined4 *)(lVar5 + 0x4d38) = *(undefined4 *)(lVar5 + 0x3fa0);
        *(undefined1 *)(lVar5 + 0x4d31) = 1;
        lVar3 = _DAT_007ea8c8;
        if ((*(int *)(lVar5 + 0x4da0) != 0) && ((*(uint *)(lVar5 + 0x4d94) & 0x1000) != 0)) {
          FUN_001d0520(0x66f428,0,0x20c0347);
          lVar3 = *(longlong *)(lVar3 + 0x4048);
          *(undefined1 *)(lVar3 + 0xbb) = 1;
          *(undefined1 *)(lVar3 + 0xbd) = 1;
          *(undefined1 *)(lVar3 + 0xd8) = 1;
          *(uint *)(lVar5 + 0x49c0) = *(uint *)(lVar5 + 0x49c0) & 0xfffffffe;
          return 1;
        }
        FUN_001d7b70(0);
        *(uint *)(lVar5 + 0x49c0) = *(uint *)(lVar5 + 0x49c0) & 0xfffffffe;
        return 1;
      }
    }
  }
  return 0;
}

