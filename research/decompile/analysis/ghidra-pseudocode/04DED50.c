/* Ghidra decompilation of payload RVA 0x4DED50.
   Recorded boundary 129 bytes; Ghidra body 129 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004ded50(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (((param_1 == 0) || (uVar3 = FUN_004de230(param_1,0x55), 0x54 < uVar3)) ||
     (lVar4 = FUN_004e0740(uVar3 * 2 + 2), lVar4 == 0)) {
    lVar4 = 0;
  }
  else {
    iVar2 = FUN_004ebcf0(lVar4,uVar3 + 1,param_1,uVar3 + 1);
    if (iVar2 != 0) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      lVar4 = (*pcVar1)();
      return lVar4;
    }
  }
  return lVar4;
}

