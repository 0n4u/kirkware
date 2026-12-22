/* Ghidra decompilation of payload RVA 0x4E1EF0.
   Recorded boundary 73 bytes; Ghidra body 73 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004e1ef0(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  
  lVar3 = FUN_004cbfc0(2);
  if (param_1 == lVar3) {
    bVar4 = true;
  }
  else {
    lVar3 = FUN_004cbfc0(1);
    if (param_1 == lVar3) {
      uVar1 = FUN_004d3c04(param_1);
      iVar2 = FUN_004d4150(uVar1);
      bVar4 = iVar2 != 0;
    }
    else {
      bVar4 = false;
    }
  }
  return bVar4;
}

