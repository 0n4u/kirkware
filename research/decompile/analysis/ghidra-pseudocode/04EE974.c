/* Ghidra decompilation of payload RVA 0x4EE974.
   Recorded boundary 167 bytes; Ghidra body 167 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004ee974(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar4 = 0;
    iVar5 = 0xe3;
    do {
      iVar2 = (iVar5 + iVar4) / 2;
      iVar3 = FUN_004e9ea0(param_1,*(undefined8 *)((longlong)iVar2 * 0x10 + 0x5fd220),0x55);
      if (iVar3 == 0) {
        iVar4 = *(int *)((longlong)iVar2 * 0x10 + 0x5fd228);
        if (iVar4 < 0) {
          return 0;
        }
        if (0xe3 < (ulonglong)(longlong)iVar4) {
          return 0;
        }
        return *(undefined4 *)((longlong)iVar4 * 0x10 + 0x5fb7d0);
      }
      iVar1 = iVar2 + -1;
      if (-1 < iVar3) {
        iVar1 = iVar5;
      }
      iVar5 = iVar1;
      if (-1 < iVar3) {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar5);
  }
  return 0;
}

