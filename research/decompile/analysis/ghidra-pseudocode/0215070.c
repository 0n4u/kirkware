/* Ghidra decompilation of payload RVA 0x215070.
   Recorded boundary 112 bytes; Ghidra body 112 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00215070(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  lVar3 = _DAT_007ea8c8;
  if ((param_1 != 0) && (*(int *)(_DAT_007ea8c8 + 0x4ed0) == param_1)) {
    *(int *)(_DAT_007ea8c8 + 0x5d58) = *(int *)(_DAT_007ea8c8 + 0x4ed0);
    puVar1 = (undefined4 *)(lVar3 + 0x5d60);
    if ((*(uint *)(lVar3 + 0x5d50) & 0x4000) != 0) {
      iVar4 = *(int *)(lVar3 + 0x5d64);
      if (iVar4 < 0) {
        if (iVar4 == 0) {
          iVar4 = 8;
        }
        else {
          iVar4 = iVar4 / 2 + iVar4;
        }
        iVar2 = 0;
        if (0 < iVar4) {
          iVar2 = iVar4;
        }
        FUN_001df410(puVar1,iVar2);
      }
      *puVar1 = 0;
      return;
    }
    FUN_001df4a0(puVar1,*(int *)(lVar3 + 0x4ed8) + 1);
    FUN_0056b4d0(*(undefined8 *)(lVar3 + 0x5d68),*(undefined8 *)(lVar3 + 0x4ef8),
                 (longlong)(*(int *)(lVar3 + 0x4ed8) + 1));
  }
  return;
}

