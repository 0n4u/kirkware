/* Ghidra decompilation of payload RVA 0x108E0.
   Recorded boundary 105 bytes; Ghidra body 105 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_000108e0(ulonglong param_1)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 < 0x1000) {
    do {
      uVar4 = FUN_004cb000(param_1);
      if (uVar4 != 0) {
        return uVar4;
      }
      iVar2 = FUN_004d85a0(param_1);
    } while (iVar2 != 0);
    if (param_1 == 0xffffffffffffffff) {
      FUN_00005b10();
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    FUN_0049cfe8();
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  if (param_1 + 0x27 <= param_1) {
    FUN_00005b10();
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  lVar3 = FUN_0049bee4(param_1 + 0x27);
  if (lVar3 == 0) {
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  uVar4 = lVar3 + 0x27U & 0xffffffffffffffe0;
  *(longlong *)(uVar4 - 8) = lVar3;
  return uVar4;
}

